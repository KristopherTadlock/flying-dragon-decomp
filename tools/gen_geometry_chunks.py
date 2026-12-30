#!/usr/bin/env python3
"""Extract geometry/texture chunks (wave 194 w3).

Inventory: the wave-186 asset-directory pair tables (20 extents)
name 612 entries inside ROM 0x63E0F0-0x86C680 -- the largest
remaining opaque bin-pool gap after wave 193 -- from six tables
(0x987C8, 0xA5A10, 0xA67A0, 0xA7830, 0xA7B6C, 0xA8650), naming
511 unique extents.  One entry (0xA7B6C[147],
0x796250-0x7966D0) is a composite of four 288 B chunks, three of
them also named individually ([138]/[141]/[144]); the fourth
(0x7965B0-0x7966D0) is unnamed.  Two further unnamed chunks sit
in the only other gaps the tables do not name
(0x7FF170-0x7FF5D0 and 0x848CD0-0x848D30; their boundaries occur
only as neighbouring extents' ends/starts).  Including those
three gap chunks, 481 unique extents convert, in three
LZ-compressed (wave-188 headerless LZ) classes:

  model_part (224 extents): {u32 unk0, u32 part_count} then
    part_count 12 B records {u32 verts_off, u32 tex_off,
    u32 tris_off} BE, zero pad to 8, then per part in order a
    texture section, a vertex section and a triangle section,
    tiling to the decompressed end.  Texture section:
    {u32 sub_count, u32 sub_offsets[sub_count]} (absolute
    offsets, an optional zero terminator word after them in
    476 of 1354 nonempty sections; sub_count 0 is 8 zero
    bytes), then subsections (palette/texture-like, untyped).
    Vertex section: {u32 count, u32 0, count x 16 B records}
    (s16 fields, field 3 always 0).  Triangle section:
    {u32 count, u32 0, count x 8 B records} (one chunk,
    0x795220, has 40 extra bytes after its records; it is also
    the only chunk with unk0 != 0, 0x27B8).
  index_position (49 extents): {u32 part_count}, then
    part_count 12 B records {u16 index_count, u16 pos_count,
    u32 index_off, u32 pos_off} BE; per part an index section
    of index_count 12 B records (u16[6]: 0, 0/1, then four
    indices < pos_count) and a position section of pos_count
    8 B records (s16[4], last always 0), tiling exactly.
  texture_archive (208 extents): {u32 count, u32 offsets[count]}
    (offsets[0] is the header size, 8 for count 1 else
    4*count+8, with a zero terminator word after the offsets
    when count > 1), then count sub-chunks each
    {u32 8, u32 palette_end, u32 palette_colors, u32 0} with
    palette_end == 16 + 2*palette_colors, a palette of
    palette_colors u16, then texture bytes to the sub-chunk end.

Not converted: the 32 unique extents named by the 0x987C8 table
(0x866970-0x86C680, 23,824 B) are not LZ streams (raw
record/command-like data, format unproven), the composite entry
above (its four sub-chunks are converted), and a 16 B sliver at
0x794B40-0x794B50.  Converted + raw + sliver tile
0x63E0F0-0x86C680 contiguously (asserted).

Converted source form is the LZ token list (wave 188: a greedy
encoder does not reproduce the original token choices) plus the
explicit extra token / trailing pad.  Trailing pad is at most
15 B and, in 14 chunks, contains one nonzero byte (stored
verbatim; every other chunk's pad is all zero).  The serializer
rebuilds each extent from the JSON alone; decompressed structure
is asserted on extraction and re-asserted from the token lists
on --verify.  No raw byte blobs: opaque payloads are LZ literal
bytes.

Usage:
  gen_geometry_chunks.py --rom <repo>/baserom.z64
      extract + emit + prove
  gen_geometry_chunks.py --rom <repo>/baserom.z64 --verify
      re-serialize generated JSON alone and re-prove
  gen_geometry_chunks.py --rom <repo>/baserom.z64 --emit-c generated
      emit only generated/geometry_chunks_data.c for the build
      (wave209 W4, stage/joint-anim pattern; no JSON/inc.c/proof
      writes, so a build never dirties the tree)
Generated files land in ../generated/ relative to this tool
(--out overrides, for scratch space limits).
"""
import argparse, collections, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
REGION = (0x63E0F0, 0x86C680)
GAP_CHUNKS = [(0x7965B0, 0x7966D0), (0x7FF170, 0x7FF5D0),
              (0x848CD0, 0x848D30)]
COMPOSITE = (0x796250, 0x7966D0)
RAW_TABLE = 0x987C8
SLIVER = (0x794B40, 0x794B50)
# Build-wired region (wave209): the 481 converted extents plus
# the sliver tile 0x63E0F0-0x866970 contiguously; the raw
# 0x987C8 extents after it are the effect-chunk region, already
# wired separately (wave206).  The 27,056 B before the region
# (0x637740-0x63E0F0, two wave189 tilemap chunks) stays raw bin
# in asset_pool_mid.
LINK_REGION = (0x63E0F0, 0x866970)
# Wave-186 asset-directory pair tables (start, bytes).
ASSET_TABLES_186 = [
    (0x92164, 80), (0x922A0, 320), (0x93730, 1296), (0x93C7C, 160),
    (0x94138, 48), (0x94B64, 176), (0x94F30, 808), (0x97B48, 72),
    (0x97CE4, 96), (0x987C8, 280), (0xA55A0, 1072), (0xA5A10, 2624),
    (0xA67A0, 3328), (0xA7830, 320), (0xA7B6C, 2736),
    (0xA8650, 1152), (0xA92F0, 1568), (0xE66E4, 320),
    (0xFC528, 64), (0xFC580, 80),
]

# --- prior-extent inventory, reused from gen_joint_anim_chunks.py
# (wave 193, itself reusing gen_model_chunks.py), plus the
# wave-193 joint-animation extents themselves ---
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
    ("tilemap 0x63A060 (wave 189)", 0x63A060, 0x63E0F0),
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
GLYPH_TABLES_190 = [
    (0xECBAC, 9, "stream"), (0xECC38, 81, "stream"),
    (0xECD7C, 9, "group"), (0xFBAA8, 2, "stream"),
    (0xFBCC4, 5, "stream"), (0xFC1A4, 19, "stream"),
    (0xFC508, 6, "stream"), (0xFCB50, 50, "stream"),
]
TEXT_DIRECTORY = (0x97CE4, 12)
MODEL_TABLES_192 = [(0x94F30, 21), (0x951A8, 21)]
JOINT_TABLE_193 = (0xA55A0, 134)
JOINT_GAP_193 = [(0x3B5FA0, 0x3B6010), (0x3B6010, 0x3B6050)]


def va2rom(va):
    for base, r, end in SEGMENTS:
        x = va - base + r
        if r <= x < end:
            return x
    raise ValueError(hex(va))


# --- LZ, reused from tools/gen_joint_anim_chunks.py (wave 193),
# with trailing pad stored verbatim (one nonzero pad byte occurs
# in 14 chunks here) ---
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
    re-serializes exactly; what remains after it is trailing pad
    (<= 15 B, at most one nonzero byte in this region)."""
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
    elif p < b and rom[p] == 0x80:
        tok, p = _lz_token(rom, p + 1, 1)
        extra.append(tok)
    assert p <= b, (hex(a), hex(p), hex(b))
    assert b - p < 16, (hex(a), b - p)
    assert sum(1 for x in rom[p:b] if x) <= 1, (hex(a), rom[p:b].hex())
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


# --- decompressed structure checks (see module docstring) ---
def check_model_part(out):
    unk0, n = struct.unpack_from(">2I", out, 0)
    assert 1 <= n <= 25, n
    body = (8 + 12 * n + 7) & ~7
    assert body < len(out)
    assert not any(out[8 + 12 * n:body]), "header pad nonzero"
    recs = [struct.unpack_from(">3I", out, 8 + 12 * i)
            for i in range(n)]
    assert recs[0][1] == body, (recs[0], body)
    verts = tris = tex_subs = tex_empty = tex_term = 0
    for i, (voff, toff, troff) in enumerate(recs):
        nxt = recs[i + 1][1] if i + 1 < n else len(out)
        assert toff < voff < troff < nxt, (i, recs[i], nxt)
        assert (voff - toff) % 8 == 0 and (troff - voff) % 8 == 0
        assert (nxt - troff) % 8 == 0
        # Texture section.
        sub = struct.unpack_from(">I", out, toff)[0]
        assert sub <= 64, (i, sub)
        if sub == 0:
            assert voff - toff == 8 and not any(out[toff:voff])
            tex_empty += 1
        else:
            offs = struct.unpack_from(">%dI" % sub, out, toff + 4)
            hdr_end = toff + 4 + 4 * sub
            if offs[0] == hdr_end + 4:
                assert struct.unpack_from(">I", out, hdr_end)[0] == 0
                tex_term += 1
            else:
                assert offs[0] == hdr_end, (i, offs, hdr_end)
            assert list(offs) == sorted(offs)
            assert all(toff < x < voff for x in offs)
            bounds = list(offs) + [voff]
            assert all((e - s) % 8 == 0
                       for s, e in zip(bounds, bounds[1:]))
            tex_subs += sub
        # Vertex section.
        vcnt, vzero = struct.unpack_from(">2I", out, voff)
        assert vzero == 0 and troff - voff == 8 + 16 * vcnt, (i, vcnt)
        for j in range(vcnt):
            assert struct.unpack_from(">h", out,
                                      voff + 8 + 16 * j + 6)[0] == 0
        verts += vcnt
        # Triangle section (40 extra bytes in the unk0 chunk).
        tcnt, tzero = struct.unpack_from(">2I", out, troff)
        assert tzero == 0, (i, tzero)
        extra = (nxt - troff) - (8 + 8 * tcnt)
        assert extra == (40 if unk0 else 0), (i, extra, unk0)
        tris += tcnt
    return dict(records=n, unk0=unk0, verts=verts, tris=tris,
                tex_subsections=tex_subs, tex_empty_parts=tex_empty,
                tex_terminator_parts=tex_term)


def check_index_position(out):
    n = struct.unpack_from(">I", out, 0)[0]
    assert 1 <= n <= 25, n
    recs = [struct.unpack_from(">2H2I", out, 4 + 12 * i)
            for i in range(n)]
    assert recs[0][2] == 4 + 12 * n, recs[0]
    index_recs = positions = 0
    for i, (icnt, pcnt, ioff, poff) in enumerate(recs):
        nxt = recs[i + 1][2] if i + 1 < n else len(out)
        assert icnt <= 32 and pcnt <= 32, recs[i]
        assert poff - ioff == 12 * icnt, recs[i]
        assert nxt - poff == 8 * pcnt, recs[i]
        for j in range(icnt):
            rec = struct.unpack_from(">6H", out, ioff + 12 * j)
            assert rec[0] == 0 and rec[1] in (0, 1), rec
            assert all(v < pcnt for v in rec[2:]), rec
        for j in range(pcnt):
            assert struct.unpack_from(">h", out,
                                      poff + 8 * j + 6)[0] == 0
        index_recs += icnt
        positions += pcnt
    return dict(records=n, index_records=index_recs,
                positions=positions)


def check_texture_archive(out):
    n = struct.unpack_from(">I", out, 0)[0]
    assert n in (1, 2, 4, 6), n
    offs = [struct.unpack_from(">I", out, 4 + 4 * i)[0]
            for i in range(n)] + [len(out)]
    assert offs[0] == (8 if n == 1 else 4 * n + 8), offs
    assert offs == sorted(offs), offs
    if n > 1:
        assert struct.unpack_from(">I", out, 4 + 4 * n)[0] == 0
    colors = tex_bytes = 0
    for s, e in zip(offs, offs[1:]):
        unk8, pend, pcolors, zero = struct.unpack_from(">4I", out, s)
        assert unk8 == 8 and zero == 0, (s, unk8, zero)
        assert pend == 16 + 2 * pcolors, (s, pend, pcolors)
        assert 16 < pend < e - s, (s, pend, e - s)
        colors += pcolors
        tex_bytes += (e - s) - pend
    return dict(records=n, palette_colors=colors,
                texture_bytes=tex_bytes)


def classify(out):
    """(class name, structure summary) or None if no class fits."""
    if len(out) >= 20:
        w0, w1 = struct.unpack_from(">2I", out, 0)
        if 1 <= w1 <= 25 and \
                struct.unpack_from(">I", out, 12)[0] == \
                ((8 + 12 * w1 + 7) & ~7):
            return "model_part", check_model_part(out)
    n = struct.unpack_from(">I", out, 0)[0]
    if 1 <= n <= 25 and 4 + 12 * n <= len(out):
        recs = [struct.unpack_from(">2H2I", out, 4 + 12 * i)
                for i in range(n)]
        if recs[0][2] == 4 + 12 * n and \
                all(r[0] <= 32 and r[1] <= 32 for r in recs):
            return "index_position", check_index_position(out)
    return "texture_archive", check_texture_archive(out)


def prior_extents(rom):
    """Every wave-186/188/189/190/191/192/193 converted extent in
    scope, recomputed."""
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
    for table, n in MODEL_TABLES_192 + [JOINT_TABLE_193]:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a or b:
                prior.add((a, b))
    prior.update(JOINT_GAP_193)
    return sorted(prior)


def inventory(rom):
    """Entries of the 20 wave-186 pair tables naming extents
    inside REGION: {extent: [(table, index), ...]}."""
    found = {}
    for table, size in ASSET_TABLES_186:
        for i in range(size // 8):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a and REGION[0] <= a and b <= REGION[1]:
                assert a < b, (hex(table), i)
                found.setdefault((a, b), []).append((table, i))
    return found


def extract(rom):
    found = inventory(rom)
    entries = sum(len(v) for v in found.values())
    assert entries == 612, entries
    assert len(found) == 511, len(found)
    assert {t for v in found.values() for t, _ in v} == \
        {0x987C8, 0xA5A10, 0xA67A0, 0xA7830, 0xA7B6C, 0xA8650}
    assert COMPOSITE in found
    raw = sorted(e for e, v in found.items()
                 if all(t == RAW_TABLE for t, _ in v))
    assert len(raw) == 32 and sum(b - a for a, b in raw) == 23824
    chunks = {}
    for (a, b), refs in sorted(found.items()):
        if (a, b) == COMPOSITE or (a, b) in raw:
            continue
        chunks[(a, b)] = refs
    for a, b in GAP_CHUNKS:
        assert (a, b) not in found
        chunks[(a, b)] = []
    chunk_list = []
    for (a, b), refs in sorted(chunks.items()):
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        klass, structure = classify(out)
        chunk_list.append(dict(
            rom=a, end=b, entries=[list(r) for r in refs],
            **{"class": klass}, declared_size=size, tokens=toks,
            extra_tokens=extra,
            trailing_bytes=list(rom[consumed:b]),
            structure=structure,
            decompressed_sha256=hashlib.sha256(out).hexdigest()))
    # Inventory invariants and region tiling.
    assert len(chunk_list) == 481, len(chunk_list)
    assert sum(c["end"] - c["rom"] for c in chunk_list) == 2263152
    by_class = collections.Counter(c["class"] for c in chunk_list)
    assert by_class == {"model_part": 224, "index_position": 49,
                        "texture_archive": 208}, by_class
    spans = sorted([(c["rom"], c["end"]) for c in chunk_list]
                   + raw + [SLIVER])
    assert spans[0][0] == REGION[0] and spans[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, ("region not tiled", hex(e), hex(s))
    prior = prior_extents(rom)
    for c in chunk_list:
        for ps, pe in prior:
            assert c["end"] <= ps or c["rom"] >= pe, \
                ("overlap with prior", hex(c["rom"]), hex(ps))
    return dict(chunks=chunk_list,
                raw_extents=[list(e) for e in raw],
                composite=list(COMPOSITE), sliver=list(SLIVER),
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
    spans = {(c["rom"], c["end"]) for c in data["chunks"]}
    assert len(spans) == len(data["chunks"]) == 481
    by_class = collections.Counter(c["class"] for c in data["chunks"])
    assert by_class == {"model_part": 224, "index_position": 49,
                        "texture_archive": 208}, by_class
    for c in data["chunks"]:
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        klass, structure = classify(out)
        assert klass == c["class"], hex(c["rom"])
        assert structure == c["structure"], hex(c["rom"])
        assert len(c["trailing_bytes"]) < 16
        assert sum(1 for x in c["trailing_bytes"] if x) <= 1
    tiling = sorted(spans | {tuple(e) for e in data["raw_extents"]}
                    | {tuple(data["sliver"])})
    assert tiling[0][0] == REGION[0] and tiling[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(tiling, tiling[1:]):
        assert e == s, ("region not tiled", hex(e), hex(s))
    for s, e in spans:
        for ps, pe in data["prior_extents"]:
            assert e <= ps or s >= pe, ("overlap with prior", hex(s))


def emit_c(data):
    lines = ["/* Generated by tools/gen_geometry_chunks.py -- do not edit.",
             " * Geometry/texture chunk LZ token lists.",
             " * See include/geometry_chunks.h. */",
             '#include "geometry_chunks.h"', ""]
    infos = []
    kind_id = {"model_part": 0, "index_position": 1,
               "texture_archive": 2}
    for c in data["chunks"]:
        name = f"fd_chunk_{c['rom']:06x}"
        s = c["structure"]
        infos.append(
            f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
            f"{c['declared_size']}, {len(c['tokens'])}, "
            f"{kind_id[c['class']]}, {s['records']}, "
            f"{len(c['trailing_bytes'])}}}")
        refs = (", ".join(f"0x{t:x}[{i}]" for t, i in c["entries"])
                or "gap (unreferenced)")
        lines.append(
            f"/* ROM 0x{c['rom']:x}-0x{c['end']:x}: {c['class']}, "
            f"{s['records']} records; table entries {refs} */")
        lines.append(f"const LzToken {name}_tokens"
                     f"[{len(c['tokens']) + len(c['extra_tokens'])}]"
                     f" = {{")
        cells = [f"{{0, 0, 0x{t[1]:02x}}}" if t[0] == 0
                 else f"{{{t[1]}, {t[2]}, 0}}"
                 for t in c["tokens"] + c["extra_tokens"]]
        for i in range(0, len(cells), 6):
            lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
        lines += ["};", ""]
    lines.append(f"const GeometryChunkInfo fd_geometry_chunks"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines.append("};")
    return "\n".join(lines) + "\n"


def emit_link_c(data, rom):
    """Build-integration source (wave209 W4, stage/joint-anim
    pattern): one non-const struct object whose members are the
    481 extents in ROM order plus the 16 B sliver at
    0x794B40-0x794B50 as an explicit named member in its ROM
    position, so IDO .data layout is exactly the region
    0x63E0F0-0x866970 (2,263,168 B).  Each extent member is a
    u32 word array of the extent's LZ stream bytes (big-endian
    words, so the stored bytes are the ROM bytes); every extent
    size is a multiple of 16 (re-asserted here), so no padding.
    The extent bytes come from serialize() -- lz_serialize over
    the parsed token list + extra token + trailing pad --
    asserted byte-identical to the ROM slice, never copied raw;
    the caller re-asserts decompressed structure via
    verify_structure() before emitting.  The sliver is the one
    exception: its contents are unproven (not an LZ stream, no
    table names it; it sits between texture_archive extents
    0x794720-0x794B40 and 0x794B50-0x794CC0), so its four words
    are emitted verbatim from the ROM slice and commented as
    such -- splitting the yaml segment around 16 B would add a
    segment for no proof gain.  No pointers anywhere in the
    format (the pair tables naming these extents hold ROM
    offsets and live in main data), so nothing needs linker
    rebasing -- the object is DMA-source bytes only."""
    blobs = serialize(data)
    chunks = data["chunks"]  # extract() sorts by ROM offset
    assert [c["rom"] for c in chunks] == sorted(
        start for start, _ in blobs.values())
    assert tuple(data["sliver"]) == SLIVER
    # Members in ROM order: (name, start, end, chunk-or-None).
    members = []
    for i, c in enumerate(chunks):
        members.append((f"extent{i}", c["rom"], c["end"], c))
    members.append(("sliver_794b40", SLIVER[0], SLIVER[1], None))
    members.sort(key=lambda m: m[1])
    assert members[0][1] == LINK_REGION[0]
    assert members[-1][2] == LINK_REGION[1]
    for (_, _, e, _), (_, s2, _, _) in zip(members, members[1:]):
        assert e == s2, ("link region not tiled", hex(e), hex(s2))
    lines = ["/* Generated by tools/gen_geometry_chunks.py "
             "--emit-c; do not edit.",
             " * Geometry region ROM 0x63E0F0-0x866970: 481 LZ "
             "extents",
             " * (2263152 B) plus the 16 B unproven sliver at "
             "0x794B40,",
             " * in ROM order.  Extent words are the token-list",
             " * serializer's output, asserted byte-identical "
             "to the ROM",
             " * slice in the generator; sliver words are "
             "verbatim",
             " * (contents unproven).  See "
             "docs/data-geometry-chunks.md. */",
             '#include "geometry_chunks.h"', "",
             "typedef struct GeometryChunksData {"]
    for name, a, b, c in members:
        size = b - a
        assert size % 16 == 0, (hex(a), size)
        what = c["class"] if c else "sliver, contents unproven"
        lines.append("    u32 %s[%d]; /* ROM 0x%X-0x%X %s */"
                     % (name, size // 4, a, b, what))
    lines.append("} GeometryChunksData;")
    lines.append("FD_STATIC_ASSERT("
                 "fd_assert_geometry_chunks_data_size,")
    lines.append("                 sizeof(GeometryChunksData) ==")
    lines.append("                 GEOMETRY_TOTAL_BYTES);")
    lines.append("")
    lines.append("GeometryChunksData geometry_chunks_data = {")
    for name, a, b, c in members:
        if c is None:
            blob = rom[a:b]
            lines.append("    { /* %s, ROM 0x%X-0x%X, 16 B "
                         "unproven sliver between texture_archive "
                         "extents; words verbatim from ROM, not "
                         "an LZ stream, no table names it */"
                         % (name, a, b))
        else:
            start, blob = blobs[f"chunk_{a:06x}"]
            assert start == a
            assert blob == rom[a:b], \
                ("serializer mismatch", hex(a))
            entries = (", ".join("0x%x[%d]" % (t, i)
                                 for t, i in c["entries"])
                       or "gap (unreferenced)")
            lines.append("    { /* %s, ROM 0x%X-0x%X, %s, "
                         "table entries %s; %d records; "
                         "decompressed %d B, %d tokens%s */"
                         % (name, a, b, c["class"], entries,
                            c["structure"]["records"],
                            c["declared_size"],
                            len(c["tokens"]),
                            ", +1 extra token"
                            if c["extra_tokens"] else ""))
        words = struct.unpack(">%dI" % (len(blob) // 4), blob)
        for j in range(0, len(words), 8):
            lines.append("        " + ", ".join(
                "0x%08X" % w for w in words[j:j + 8]) + ",")
        lines.append("    },")
    lines.append("};")
    lines.append("")
    return "\n".join(lines) + "\n"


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
    ap.add_argument("--out", default=None,
                    help="generated/ directory (default ../generated)")
    ap.add_argument("--emit-c", metavar="DIR",
                    help="emit only DIR/geometry_chunks_data.c for "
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
        (out_dir / "geometry_chunks_data.c").write_text(
            emit_link_c(data, rom))
        print("geometry_chunks_data.c: %d extents + 16 B sliver, "
              "%d bytes, serializer byte-identical"
              % (len(data["chunks"]),
                 LINK_REGION[1] - LINK_REGION[0]))
        return 0
    out_dir = Path(args.out) if args.out else \
        Path(__file__).resolve().parent.parent / "generated"
    out_dir.mkdir(parents=True, exist_ok=True)
    if args.verify:
        data = json.loads((out_dir / "geometry_chunks.json").read_text())
    else:
        data = extract(rom)
        (out_dir / "geometry_chunks.json").write_text(json.dumps(data))
        (out_dir / "geometry_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_raw_extents"] = data["raw_extents"]
    proof["_composite"] = data["composite"]
    proof["_sliver"] = data["sliver"]
    proof["_prior_extents"] = data["prior_extents"]
    (out_dir / "proof.json").write_text(json.dumps(proof, indent=1))
    total = sum(v["bytes"] for k, v in proof.items()
                if not k.startswith("_"))
    by_class = {}
    for c in data["chunks"]:
        n, b = by_class.get(c["class"], (0, 0))
        by_class[c["class"]] = (n + 1, b + c["end"] - c["rom"])
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{len(data['chunks'])} unique extents, "
          f"{total} bytes ({by_class})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
