#!/usr/bin/env python3
"""Extract joint-animation chunks (wave 193 w3).

Inventory: the wave-186 asset-directory pair table at ROM 0xA55A0
(134 entries, 1,072 B, already converted in
docs/data-asset-directory.md and not re-converted here) names 90
nonempty entries / 51 unique extents in ROM 0x102610-0x3B6190
-- the largest remaining opaque bin-pool region.  Two further
chunks of the same format (0x3B5FA0-0x3B6010 and
0x3B6010-0x3B6050, 176 B) sit in the one gap the table does not
name; including them, 53 unique extents tile the region
contiguously.  No ROM word references the 0x3B6010 boundary, so
the pair is unreferenced by any pair table (dead or reached by
a computed address).
Entries 0..20 are the per-character chunks (entry 8 empty,
15 == 9, 20 present, mirroring the wave-192 animation tables);
the other entries repeat subsets and name 32 small chunks.
All 51 unique extents are one format, an LZ-compressed (wave-188
headerless LZ) joint-animation archive:

  header   {u16 record_count, u16 max_joints} BE
  records  record_count x 16 B {u16 last_frame, u16 joint_count,
           u32 skeleton_off, u32 joint_list_off, u32 body_off} BE;
           an absent record is all zero
  skeleton area: 20 B joint records {s16 parent, s16 first_child,
           s16 next_sibling, s16 unk[6], s16 pad=0} BE, grouped in
           skeleton variants (a record's skeleton is joint_count
           consecutive records at skeleton_off; unreferenced
           variants are present too)
  joint-list area: u16 BE index lists (a record's list is
           joint_count rounded down to even entries at
           joint_list_off; values <= 28,
           exact role unproven; unreferenced lists present too)
  bodies   one per present record, tiling to the decompressed
           end with no aliases; each body starts with joint_count
           u32 BE stream offsets (first = 4*joint_count, strictly
           increasing), then one even-sized stream per joint
           (stream encoding unproven)

For the 19 unique character chunks (370 records) the present set
and last_frame == frame_count - 1 cross-check exactly against
the wave-192 anim_root chunk of the same character index, with
two documented exceptions: character 8's entry here is empty
(anim_root 7 == 8), and character 18 has five extra present
records (71, 76, 83, 237, 358) whose anim_root entries are
absent.  No consumer of the 0xA55A0 table is identified yet
(wave 187: no code references the tail segment); the character /
animation keying rests on the cross-check above.

Converted source form is the LZ token list (wave 188: a greedy
encoder does not reproduce the original token choices) plus the
explicit extra token / zero trailing pad.  The serializer
rebuilds each extent from the JSON alone; decompressed structure
is asserted on extraction and re-asserted from the token lists
on --verify.  No raw byte blobs: opaque payloads are LZ literal
bytes.

Usage:
  gen_joint_anim_chunks.py --rom <repo>/baserom.z64
      extract + emit + prove
  gen_joint_anim_chunks.py --rom <repo>/baserom.z64 --verify
      re-serialize generated JSON alone and re-prove
  gen_joint_anim_chunks.py --rom <repo>/baserom.z64 --emit-c generated
      build integration (wave208 W4): emit only
      generated/joint_anim_chunks_data.c for the build (no JSON /
      inc.c / proof writes, so a build never dirties the tree).
      The token list remains the source form here; the emitted
      C is the compressed storage form (per-extent u32 word
      arrays from the token serializer, asserted byte-identical
      to the ROM slice), following the wave207 stage pattern.
Generated files land in ../generated/ relative to this tool.
"""
import argparse, collections, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"
TABLE = (0xA55A0, 134)       # wave-186 pair table (rom, entries)
REGION = (0x102610, 0x3B6190)
ANIM_TABLE_A = (0x94F30, 21)  # wave-192 gameModelChunkTableA
CHAR_RECORDS = 370
CHAR18_EXTRA = [71, 76, 83, 237, 358]
GAP_CHUNKS = [(0x3B5FA0, 0x3B6010), (0x3B6010, 0x3B6050)]

# --- prior-extent inventory, reused from gen_model_chunks.py
# (wave 192, itself reusing gen_text_archives.py), plus the
# wave-192 model/animation extents themselves ---
PRIOR_TABLES = [
    ("D_80127564 func_8009FAA4/8009F9A8", 0x92164, 10),
    ("D_801276A0 func_800A056C", 0x922A0, 40),
    ("D_8012907C func_800A4EC8", 0x93C7C, 19),
    ("D_8012CF48 func_800C0720", 0x97B48, 8),
    ("ov1 D_803528E4 func_8031B340/8031B484/8031B510 views",
     0xE66E4, 40),
    ("ov0 D_80373998 func_80367E4C", 0xFC528, 8),
    ("ov0 D_803739F0 func_80368574", 0xFC580, 10),
]
PRIOR_IMMEDIATES = [
    ("func_800A0BC8", 0x91EE20, 0x925C40),
    ("func_80097248 (nonmatching)", 0x637740, 0x63A060),
    ("func_800A4F5C", 0x8C80A0, 0x8CB870),
    ("func_800973C4", 0x8CD050, 0x8D1210),
    ("func_800AE8FC font", 0x8B46A0, 0x8C7DC0),
    ("func_800A5D14", 0x4D0370, 0x4F0420),
    ("func_800A5D14", 0x89DEE0, 0x8A41E0),
    ("func_800973C4 cells", 0x8D1BD0, 0x8D1E20),
    ("func_8031C764 cells", 0x8CC880, 0x8CCB10),
    ("func_8034F7D4 cells", 0x8DB060, 0x8DB3A0),
    ("func_80350910 cells", 0x8DB3A0, 0x8DB6F0),
    ("func_80350C9C cells", 0x8DB6F0, 0x8DBA30),
    ("ov1 cells func_8033BF7C", 0x8D73E0, 0x8D76E0),
    ("ov1 cells func_8032AA50/ABAC/3287F4", 0x8D7A00, 0x8D7D10),
    ("ov1 cells func_803287F4", 0x8DA420, 0x8DA770),
    ("ov1 cells func_8032B5B8/32EA9C", 0x8D6B10, 0x8D6E00),
]
SEGMENTS = [(0x80096450, 0x1050, 0xA9BE0),
            (0x80315DE0, 0xA9BE0, 0xEE580),
            (0x803659F0, 0xEE580, 0xFE810)]
STREAM_VAS_188 = [
    0x8012AAE4, 0x8012AE5C, 0x8012AE7C, 0x8012AE9C, 0x8012AEC4,
    0x8012AFC4, 0x8012AFD4, 0x8012AFE4, 0x8012B004, 0x8012B028,
    0x8012C2D4, 0x8012C304, 0x8012C30C, 0x8012C314, 0x8012C36C,
    0x8012C378, 0x8012C384, 0x8012C390,
    0x80356A18, 0x80356A2C, 0x80356A40, 0x80356A54, 0x80356A68,
    0x80356A7C, 0x80356A90, 0x80358DD0, 0x80358DE0, 0x80358DF0,
    0x80358DF4, 0x80358DF8, 0x80358DFC, 0x80358E10, 0x80358FD0,
    0x80358FE4, 0x80359010,
    0x803736E4, 0x803736F4, 0x80373B44, 0x803755F0, 0x803755F8,
    0x80375960, 0x80375984, 0x803759B0,
]
GLYPH_TABLE_188 = (0x94790, 0x94790 + 460 * 2)
GLYPH_TABLES_190 = [  # (table ROM, entries incl. NULL, kind)
    (0xECBAC, 9, "stream"), (0xECC38, 81, "stream"),
    (0xECD7C, 9, "group"), (0xFBAA8, 2, "stream"),
    (0xFBCC4, 5, "stream"), (0xFC1A4, 19, "stream"),
    (0xFC508, 6, "stream"), (0xFCB50, 50, "stream"),
]
TEXT_DIRECTORY = (0x97CE4, 12)     # wave 191
ASSET_TABLES_186 = [               # wave 186 (start, bytes)
    (0x92164, 80), (0x922A0, 320), (0x93730, 1296), (0x93C7C, 160),
    (0x94138, 48), (0x94B64, 176), (0x94F30, 808), (0x97B48, 72),
    (0x97CE4, 96), (0x987C8, 280), (0xA55A0, 1072), (0xA5A10, 2624),
    (0xA67A0, 3328), (0xA7830, 320), (0xA7B6C, 2736),
    (0xA8650, 1152), (0xA92F0, 1568), (0xE66E4, 320),
    (0xFC528, 64), (0xFC580, 80),
]
MODEL_TABLES_192 = [(0x94F30, 21), (0x951A8, 21)]  # wave 192


def va2rom(va):
    for base, r, end in SEGMENTS:
        x = va - base + r
        if r <= x < end:
            return x
    raise ValueError(hex(va))


# --- LZ, reused from tools/gen_model_chunks.py (wave 192) ---
def _lz_token(rom, p, flag_bit):
    if not flag_bit:
        return [0, rom[p]], p + 1
    b0 = rom[p]; p += 1
    if b0 < 0x80:
        return [1, b0 + 1, 2], p
    b1 = rom[p]
    return [1, (((b0 << 8) | b1) & 0xFFF) + 1,
            ((b0 & 0x7F) >> 4) + 1], p + 1


def lz_parse(rom, a, b):
    """(declared_size, tokens, extra_tokens, consumed_end,
    decompressed).  Tokens: [0, byte] literal, [1, offset, length]
    reference.  The encoder sometimes writes ONE extra token after
    the declared output size is reached; the decompressor never
    reads it.  It is parsed as extra_tokens so the extent
    re-serializes exactly; what remains after it is zero padding
    to the extent end."""
    size = struct.unpack_from("<I", rom, a)[0]
    p, out, toks = a + 4, bytearray(), []
    flags, next_bit = 0, -1
    while len(out) < size:
        flags = rom[p]; p += 1
        for bit in range(7, -1, -1):
            if len(out) >= size:
                next_bit = bit
                break
            tok, p = _lz_token(rom, p, (flags >> bit) & 1)
            toks.append(tok)
            if tok[0] == 0:
                out.append(tok[1])
            else:
                assert 1 <= tok[1] <= len(out), (hex(a), len(out), tok)
                for _ in range(min(tok[2], size - len(out))):
                    out.append(out[-tok[1]])
        else:
            next_bit = -1
    extra = []
    if next_bit >= 0:
        rest = flags & ((1 << (next_bit + 1)) - 1)
        assert rest in (0, 1 << next_bit), (hex(a), hex(flags), next_bit)
        if rest:
            tok, p = _lz_token(rom, p, 1)
            extra.append(tok)
    elif p < b and any(rom[p:b]):
        assert rom[p] == 0x80, (hex(a), hex(rom[p]))
        tok, p = _lz_token(rom, p + 1, 1)
        extra.append(tok)
    assert p <= b, (hex(a), hex(p), hex(b))
    assert not any(rom[p:b]), (hex(a), rom[p:b].hex())
    return size, toks, extra, p, bytes(out)


def lz_decompress(size, toks):
    out = bytearray()
    for t in toks:
        if t[0] == 0:
            out.append(t[1])
        else:
            _, off, length = t
            assert 1 <= off <= len(out)
            for _ in range(min(length, size - len(out))):
                out.append(out[-off])
    assert len(out) == size
    return bytes(out)


def lz_serialize(size, toks, trailing):
    out = bytearray(struct.pack("<I", size))
    for i in range(0, len(toks), 8):
        group = toks[i:i + 8]
        flags, body = 0, bytearray()
        for j, t in enumerate(group):
            if t[0] == 1:
                flags |= 1 << (7 - j)
                _, off, length = t
                if length == 2 and off <= 128:
                    body.append(off - 1)
                else:
                    assert 1 <= length <= 8 and 1 <= off <= 4096
                    body.append(0x80 | ((length - 1) << 4)
                                | ((off - 1) >> 8))
                    body.append((off - 1) & 0xFF)
            else:
                body.append(t[1])
        out.append(flags); out += body
    out += bytes(trailing)
    return bytes(out)


# --- joint-animation archive structure ---
def check_joint_anim(out):
    """Assert and summarize one decompressed archive (see the
    module docstring for the layout)."""
    count, max_joints = struct.unpack_from(">2H", out, 0)
    assert count >= 1 and max_joints >= 2, (count, max_joints)
    table_end = 4 + 16 * count
    assert table_end < len(out)
    recs = [struct.unpack_from(">2H3I", out, 4 + 16 * j)
            for j in range(count)]
    present = [(j, r) for j, r in enumerate(recs) if r[1]]
    assert present, "no present records"
    for j, r in enumerate(recs):
        if not r[1]:
            assert r == (0, 0, 0, 0, 0), (j, r)  # absent = zero
    assert max(r[1] for _, r in present) == max_joints
    assert all(2 <= r[1] <= max_joints for _, r in present)
    skel_min = min(r[2] for _, r in present)
    list_min = min(r[3] for _, r in present)
    body_min = min(r[4] for _, r in present)
    assert skel_min == table_end, (skel_min, table_end)
    assert table_end < list_min < body_min < len(out)
    # Skeleton area: whole 20 B joint records, tree links in
    # range, trailing s16 zero.
    assert (list_min - table_end) % 20 == 0
    joints = [struct.unpack_from(">10h", out, table_end + 20 * k)
              for k in range((list_min - table_end) // 20)]
    for jt in joints:
        assert all(-1 <= jt[t] < 32 for t in range(3)), jt
        assert jt[9] == 0, jt
    roots = sum(jt[0] == -1 for jt in joints)
    assert roots >= 1
    # Joint-list area: u16 indices, small.
    assert (body_min - list_min) % 2 == 0
    list_vals = struct.unpack_from(
        ">%dH" % ((body_min - list_min) // 2), out, list_min)
    assert list_vals and max(list_vals) <= 28, max(list_vals)
    # Referenced skeleton / list spans stay inside their areas.
    for _, r in present:
        assert table_end <= r[2] and r[2] + 20 * r[1] <= list_min, r
        # List length is joint_count rounded down to even
        # (15/17-joint variants space 28/32 B, not 30/34).
        assert list_min <= r[3] and \
            r[3] + 2 * (r[1] & ~1) <= body_min, r
        assert body_min <= r[4] < len(out), r
    # Bodies: one per present record (no aliases), tiling the
    # tail exactly, each with a valid per-joint stream table.
    bodies = sorted(r[4] for _, r in present)
    assert len(set(bodies)) == len(bodies), "aliased body"
    assert bodies[0] == body_min
    nxt = {x: y for x, y in zip(bodies, bodies[1:])}
    nxt[bodies[-1]] = len(out)
    streams = 0
    for _, r in present:
        size = nxt[r[4]] - r[4]
        assert size % 4 == 0 and size > 4 * r[1], (r, size)
        offs = struct.unpack_from(">%dI" % r[1], out, r[4])
        assert offs[0] == 4 * r[1], (r, offs[:2])
        assert all(x < y for x, y in zip(offs, offs[1:])), r
        assert offs[-1] < size, r
        ends = list(offs[1:]) + [size]
        assert all((e - o) % 2 == 0 and e - o >= 6
                   for o, e in zip(offs, ends)), r
        streams += r[1]
    return dict(records=count, max_joints=max_joints,
                present=len(present),
                joint_counts=dict(sorted(collections.Counter(
                    r[1] for _, r in present).items())),
                last_frame_max=max(r[0] for _, r in present),
                skeleton_joints=len(joints), skeleton_roots=roots,
                skeleton_variants=len({r[2] for _, r in present}),
                list_entries=len(list_vals),
                list_max=max(list_vals),
                list_variants=len({r[3] for _, r in present}),
                bodies=len(bodies), streams=streams,
                body_bytes=len(out) - body_min)


def prior_extents(rom):
    """Every wave-186/188/189/190/191/192 converted extent in
    scope, recomputed (asset tables, font/tilemap/cellmap/
    texture chunks, glyph tables/streams, text-archive
    directory + archives, model/animation chunks)."""
    prior = set()
    for label, table, n in PRIOR_TABLES:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a or b:
                prior.add((a, b))
    for label, a, b in PRIOR_IMMEDIATES:
        prior.add((a, b))
    prior.add(GLYPH_TABLE_188)
    streams = [va2rom(va) for va in STREAM_VAS_188]
    for t, n, kind in GLYPH_TABLES_190:
        prior.add((t, t + 4 * n))
        if kind == "stream":
            for i in range(n):
                va = struct.unpack_from(">I", rom, t + 4 * i)[0]
                if va:
                    streams.append(va2rom(va))
    for r in streams:
        p = r
        while struct.unpack_from(">H", rom, p)[0] != 0xFFFC:
            p += 2
        p += 2
        if p % 4 and rom[p:p + 2] == b"\0\0":
            p += 2
        prior.add((r, p))
    drom, dn = TEXT_DIRECTORY
    prior.add((drom, drom + 8 * dn))
    for i in range(dn):
        a, b = struct.unpack_from(">2I", rom, drom + 8 * i)
        prior.add((a, b))
    for a, n in ASSET_TABLES_186:
        prior.add((a, a + n))
    for table, n in MODEL_TABLES_192:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a or b:
                prior.add((a, b))
    return sorted(prior)


def cross_check_anim(rom, entries, chunks):
    """Character chunks (table entries 0..20) against the
    wave-192 anim_root chunk of the same index: present sets
    equal and last_frame == frame_count - 1, except entry 8
    empty here and character 18's five extra records."""
    table, n = ANIM_TABLE_A
    by_extent = {(c["rom"], c["end"]): c for c in chunks}
    report = []
    for i in range(21):
        geo = entries[i]
        a, b = struct.unpack_from(">2I", rom, table + 8 * i)
        _, _, _, _, aout = lz_parse(rom, a, b)
        aent = [struct.unpack_from(">2I", aout, 8 * j)
                for j in range(CHAR_RECORDS)]
        apresent = {j for j, e in enumerate(aent) if e != (0, 0)}
        if geo == (0, 0):
            assert i == 8, (i, geo)
            report.append(dict(character=i, joint_anim=None,
                               anim_present=len(apresent),
                               note="entry empty; anim_root 7 == 8"))
            continue
        c = by_extent[geo]
        out = lz_decompress(c["declared_size"], c["tokens"])
        recs = [struct.unpack_from(">2H3I", out, 4 + 16 * j)
                for j in range(CHAR_RECORDS)]
        present = {j for j, r in enumerate(recs) if r[1]}
        extra = sorted(present - apresent)
        missing = sorted(apresent - present)
        assert not missing, (i, missing)
        assert extra == (CHAR18_EXTRA if i == 18 else []), (i, extra)
        for j in present & apresent:
            frames = (aent[j][1] >> 16) & 0x3FFF
            assert recs[j][0] == frames - 1, (i, j, recs[j][0], frames)
        report.append(dict(character=i, joint_anim=list(geo),
                           present=len(present),
                           anim_present=len(apresent), extra=extra))
    return report


def extract(rom):
    table, n = TABLE
    entries = [struct.unpack_from(">2I", rom, table + 8 * i)
               for i in range(n)]
    chunks = {}
    for i, (a, b) in enumerate(entries):
        if (a, b) == (0, 0):
            continue
        assert 0 < a < b <= len(rom), (i, hex(a), hex(b))
        if (a, b) in chunks:
            chunks[(a, b)]["entries"].append(i)
            continue
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        trailing = list(rom[consumed:b])
        assert len(trailing) < 16 and not any(trailing)
        structure = check_joint_anim(out)
        klass = ("character" if structure["records"] == CHAR_RECORDS
                 else "small")
        chunks[(a, b)] = dict(
            rom=a, end=b, entries=[i], **{"class": klass},
            declared_size=size, tokens=toks, extra_tokens=extra,
            trailing_bytes=trailing, structure=structure,
            decompressed_sha256=hashlib.sha256(out).hexdigest())
    for a, b in GAP_CHUNKS:
        assert (a, b) not in chunks
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        trailing = list(rom[consumed:b])
        assert len(trailing) < 16 and not any(trailing)
        chunks[(a, b)] = dict(
            rom=a, end=b, entries=[], **{"class": "small"},
            declared_size=size, tokens=toks, extra_tokens=extra,
            trailing_bytes=trailing,
            structure=check_joint_anim(out),
            decompressed_sha256=hashlib.sha256(out).hexdigest())
    chunk_list = [chunks[k] for k in sorted(chunks)]
    # Inventory invariants: 134 entries, 90 nonempty, 51 table
    # extents + 2 gap chunks = 53 unique extents tiling the
    # region contiguously.
    assert len(entries) == 134
    assert sum(e != (0, 0) for e in entries) == 90
    assert len(chunk_list) == 53
    assert sum(c["end"] - c["rom"] for c in chunk_list) == 2833280
    spans = sorted((c["rom"], c["end"]) for c in chunk_list)
    assert spans[0][0] == REGION[0] and spans[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, ("region not tiled", hex(e), hex(s))
    by_class = collections.Counter(c["class"] for c in chunk_list)
    assert by_class == {"character": 19, "small": 34}, by_class
    # No converted extent overlaps any prior converted extent.
    prior = prior_extents(rom)
    for s, e in spans:
        for ps, pe in prior:
            assert e <= ps or s >= pe, ("overlap with prior",
                                        hex(s), hex(ps))
    cross = cross_check_anim(rom, entries, chunk_list)
    return dict(table=dict(rom=table, entries=[list(e) for e in entries]),
                chunks=chunk_list, cross_check=cross,
                prior_extents=[list(p) for p in prior])


def serialize(data):
    """{extent_name: (rom_start, bytes)} from structured data alone."""
    ext = {}
    for c in data["chunks"]:
        blob = lz_serialize(c["declared_size"],
                            c["tokens"] + c["extra_tokens"],
                            c["trailing_bytes"])
        assert len(blob) == c["end"] - c["rom"], hex(c["rom"])
        ext[f"chunk_{c['rom']:06x}"] = (c["rom"], blob)
    return ext


def verify_structure(data):
    """Re-assert structure from the token lists; check inventory."""
    entries = [tuple(e) for e in data["table"]["entries"]]
    assert len(entries) == 134
    assert sum(e != (0, 0) for e in entries) == 90
    spans = {(c["rom"], c["end"]) for c in data["chunks"]}
    assert len(spans) == len(data["chunks"]) == 53
    assert {e for e in entries if e != (0, 0)} | set(GAP_CHUNKS) == spans
    for c in data["chunks"]:
        assert [i for i, e in enumerate(entries)
                if e == (c["rom"], c["end"])] == c["entries"]
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        # joint_counts keys are strings after the JSON round trip.
        want = dict(c["structure"])
        want["joint_counts"] = {int(k): v for k, v in
                                want["joint_counts"].items()}
        assert check_joint_anim(out) == want, hex(c["rom"])
        assert not any(c["trailing_bytes"])
    spans = sorted(spans)
    assert spans[0][0] == REGION[0] and spans[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, ("region not tiled", hex(e), hex(s))
    for s, e in spans:
        for ps, pe in data["prior_extents"]:
            assert e <= ps or s >= pe, ("overlap with prior", hex(s))


def emit_c(data):
    lines = ["/* Generated by tools/gen_joint_anim_chunks.py -- do not edit.",
             " * Joint-animation chunk LZ token lists.",
             " * See include/joint_anim_chunks.h. */",
             '#include "joint_anim_chunks.h"', ""]
    infos = []
    for c in data["chunks"]:
        name = f"fd_chunk_{c['rom']:06x}"
        s = c["structure"]
        kind = 0 if c["class"] == "character" else 1
        infos.append(
            f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
            f"{c['declared_size']}, {len(c['tokens'])}, {kind}, "
            f"{s['records']}, {s['present']}, {s['max_joints']}, "
            f"{len(c['trailing_bytes'])}}}")
        lines.append(
            f"/* ROM 0x{c['rom']:x}-0x{c['end']:x}: {c['class']}, "
            f"{s['present']}/{s['records']} records present, "
            f"max {s['max_joints']} joints, {s['bodies']} bodies, "
            f"{s['streams']} joint streams; table entries "
            f"{c['entries'] if c['entries'] else 'gap (unreferenced)'} */")
        lines.append(f"const LzToken {name}_tokens"
                     f"[{len(c['tokens']) + len(c['extra_tokens'])}]"
                     f" = {{")
        cells = [f"{{0, 0, 0x{t[1]:02x}}}" if t[0] == 0
                 else f"{{{t[1]}, {t[2]}, 0}}"
                 for t in c["tokens"] + c["extra_tokens"]]
        for i in range(0, len(cells), 6):
            lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
        lines += ["};", ""]
    lines.append(f"const JointAnimChunkInfo fd_joint_anim_chunks"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines.append("};")
    return "\n".join(lines) + "\n"


def emit_link_c(data, rom):
    """Build-integration source (wave208 W4, stage pattern):
    one non-const struct object whose members are the 53
    extents in ROM order, so IDO .data layout is exactly the
    region 0x102610-0x3B6190.  Each member is a u32 word array
    of the extent's LZ stream bytes (big-endian words, so the
    stored bytes are the ROM bytes); every extent size is a
    multiple of 16 (re-asserted here), so no padding.  The
    bytes come from serialize() -- lz_serialize over the
    parsed token list + extra token + trailing pad -- asserted
    byte-identical to the ROM slice, never copied raw; the
    caller re-asserts decompressed structure via
    verify_structure() before emitting.  No pointers anywhere
    in the format (the pair table naming these extents holds
    ROM offsets and lives in main data), so nothing needs
    linker rebasing -- the object is DMA-source bytes only."""
    blobs = serialize(data)
    chunks = data["chunks"]  # extract() sorts by ROM offset
    assert [c["rom"] for c in chunks] == sorted(
        start for start, _ in blobs.values())
    lines = ["/* Generated by tools/gen_joint_anim_chunks.py "
             "--emit-c; do not edit.",
             " * Joint-anim region ROM 0x102610-0x3B6190: 53 LZ "
             "extents,",
             " * 2833280 B, in ROM order.  Words are the "
             "token-list",
             " * serializer's output, asserted byte-identical "
             "to the ROM",
             " * slice in the generator.  See "
             "docs/data-joint-anim-chunks.md. */",
             '#include "joint_anim_chunks.h"', "",
             "typedef struct JointAnimChunksData {"]
    for i, c in enumerate(chunks):
        size = c["end"] - c["rom"]
        assert size % 16 == 0, (hex(c["rom"]), size)
        lines.append("    u32 extent%d[%d]; /* ROM 0x%X-0x%X %s */"
                     % (i, size // 4, c["rom"], c["end"],
                        c["class"]))
    lines.append("} JointAnimChunksData;")
    lines.append("FD_STATIC_ASSERT("
                 "fd_assert_joint_anim_chunks_data_size,")
    lines.append("                 sizeof(JointAnimChunksData) ==")
    lines.append("                 JOINT_ANIM_TOTAL_BYTES);")
    lines.append("")
    lines.append("JointAnimChunksData joint_anim_chunks_data = {")
    for i, c in enumerate(chunks):
        start, blob = blobs[f"chunk_{c['rom']:06x}"]
        assert start == c["rom"]
        assert blob == rom[c["rom"]:c["end"]], \
            ("serializer mismatch", hex(c["rom"]))
        words = struct.unpack(">%dI" % (len(blob) // 4), blob)
        s = c["structure"]
        entries = (f"table entries {c['entries']}"
                   if c["entries"] else "gap (unreferenced)")
        lines.append("    { /* extent %d, ROM 0x%X-0x%X, %s, "
                     "%s; %d/%d records present, max %d joints; "
                     "decompressed %d B, %d tokens%s */"
                     % (i, c["rom"], c["end"], c["class"],
                        entries, s["present"], s["records"],
                        s["max_joints"], c["declared_size"],
                        len(c["tokens"]),
                        ", +1 extra token"
                        if c["extra_tokens"] else ""))
        for j in range(0, len(words), 8):
            lines.append("        " + ", ".join(
                "0x%08X" % w for w in words[j:j + 8]) + ",")
        lines.append("    },")
    lines.append("};")
    lines.append("")
    return "\n".join(lines)


def prove(rom, data):
    ext = serialize(data)
    proof, ok = {}, True
    for name, (a, blob) in sorted(ext.items()):
        want = rom[a:a + len(blob)]
        proof[name] = dict(rom=a, bytes=len(blob),
                           sha256=hashlib.sha256(blob).hexdigest(),
                           rom_sha256=hashlib.sha256(want).hexdigest(),
                           identical=blob == want)
        ok &= blob == want
    return proof, ok


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rom", required=True)
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize generated JSON alone and re-prove")
    ap.add_argument("--emit-c", metavar="DIR",
                    help="emit only DIR/joint_anim_chunks_data.c for "
                         "the build (no JSON/inc.c/proof writes, "
                         "so a build never dirties the tree)")
    args = ap.parse_args()
    rom = Path(args.rom).read_bytes()
    assert hashlib.sha1(rom).hexdigest() == ROM_SHA1, "baserom SHA-1"
    if args.emit_c:
        data = extract(rom)
        verify_structure(data)
        out_dir = Path(args.emit_c)
        out_dir.mkdir(parents=True, exist_ok=True)
        (out_dir / "joint_anim_chunks_data.c").write_text(
            emit_link_c(data, rom))
        print("joint_anim_chunks_data.c: %d extents, %d bytes, "
              "serializer byte-identical"
              % (len(data["chunks"]),
                 sum(c["end"] - c["rom"] for c in data["chunks"])))
        return 0
    OUT.mkdir(exist_ok=True)
    if args.verify:
        data = json.loads((OUT / "joint_anim_chunks.json").read_text())
    else:
        data = extract(rom)
        (OUT / "joint_anim_chunks.json").write_text(json.dumps(data))
        (OUT / "joint_anim_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_table_entries"] = data["table"]["entries"]
    proof["_cross_check"] = data["cross_check"]
    proof["_prior_extents"] = data["prior_extents"]
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    total = sum(v["bytes"] for k, v in proof.items()
                if not k.startswith("_"))
    by_class = {}
    for c in data["chunks"]:
        n, b = by_class.get(c["class"], (0, 0))
        by_class[c["class"]] = (n + 1, b + c["end"] - c["rom"])
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{len(data['chunks'])} unique extents "
          f"(90 nonempty table entries + 2 gap chunks), "
          f"{total} bytes ({by_class})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
