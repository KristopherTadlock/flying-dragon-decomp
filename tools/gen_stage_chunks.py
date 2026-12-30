#!/usr/bin/env python3
"""Extract stage chunks (wave 195 w3, recovery redo).

Inventory: the whole ROM gap 0x4F0420-0x637740 (1,340,192 B), the
largest remaining opaque bin-pool gap after wave 194.  Three sources
name every byte of it, with no slack:

  * Pair table ROM 0xA7B6C (wave 186 asset directory), entries
    216-333 step 3: 40 triplet slots, of which 33 are nonempty
    (empty slots 240, 273, 288, 294, 297, 303, 324; the two
    intervening entries of every triplet in this range are zero)
    naming 32 unique extents (entry 261 repeats entry 252,
    0x507390-0x509BD0).
  * One unnamed gap chunk 0x516F80-0x517540 (1,472 B) between the
    entries 276 and 279 extents; its boundaries occur only as the
    neighbouring extents' end/start, as with wave 193/194 gap
    chunks.
  * Stage descriptor array D_80128018 (ROM 0x92C18, 19 entries of
    148 B): the {rom_start, rom_end} pair at +0x14 of each entry
    names 17 extents (entries 8 and 15 have a zero pair).  The
    descriptor array itself is main-segment data and is not
    re-converted here; only the extents it names are.

Consumer: func_800A1870 selects D_80128018[a1 * 148] (a1 from
D_80128B14[...], or the D_801288C4 fallback with a1 = 15) and calls
func_80096B24(desc, a1, &D_8020FE80); func_80096B24 loads the
descriptor's +0x14/+0x18 pair through gameLzDecompress and passes
the result to gameTilemapLayerInit.  That proves the descriptor
extents are tilemap chunks.  No consumer of the pair-table extents
is identified here; their class name rests on decompressed
structure (the wave-194 model_part layout, below).

Two LZ-compressed classes (wave-188 headerless LZ), tiling the gap
contiguously in ROM order -- model_part first
(0x4F0420-0x5AADE0), then stage_tilemap (0x5AADE0-0x637740):

  model_part (33 extents, 764,352 B): {u32 trailing_off,
    u32 part_count} with part_count == 1 in every chunk, one 12 B
    record {u32 verts_off, u32 tex_off, u32 tris_off} BE, a zero
    pad word to 0x18, then texture, vertex and triangle sections
    in that order (wave-194 model_part section layouts), ending
    at trailing_off.  Header word 0 is trailing_off, not the
    wave-194 header's unk0: in 32 chunks it is exactly the end of
    the triangle section and a trailing section follows there,
    {u32 count, u32 0, u16[count]} (count a multiple of 16,
    16..1024) running to the decompressed end; in the gap chunk
    word 0 is 0, there is no trailing section, and the triangle
    section ends at the decompressed end.  Texture section:
    {u32 sub_count, u32 sub_offsets[sub_count]} (absolute
    offsets; an optional zero terminator word follows them in 29
    of 32 nonempty sections; sub_count 0 is 8 zero bytes, the gap
    chunk), then palette/texture-like subsections (untyped).
    Vertex section: {u32 count, u32 0, count x 16 B records}
    (s16 fields, field 3 always 0).  Triangle section:
    {u32 count, u32 0, count x 8 B records} (u16 fields).
  stage_tilemap (17 extents, 575,840 B): a single TilemapDesc
    layer (wave-189 layout): cells u16[w*h] at 0x18 (w 40/48/64,
    h 15, tile 32x32, every cell's palette nibble 0), per-tile
    8 B records, palette, then 4bpp texture to the decompressed
    end; tex_width 256 or 512, unk12 0.  Records a cell references
    have tex_x < tex_width and tex_y < texture height; some
    unreferenced records carry stale coordinates outside the
    texture (e.g. descriptors 12/14/17), so the bounds are
    asserted for referenced records only.

Converted source form is the LZ token list (wave 188: a greedy
encoder does not reproduce the original token choices) plus the
explicit extra token / trailing pad.  Trailing pad is at most
15 B and all zero in this region.  The serializer rebuilds each
extent from the JSON alone; decompressed structure is asserted on
extraction and re-asserted from the token lists on --verify.
No raw byte blobs: opaque payloads are LZ literal bytes.

Usage:
  gen_stage_chunks.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_stage_chunks.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                         alone and re-prove
  gen_stage_chunks.py --rom <repo>/baserom.z64 --emit-c generated
      build integration (wave207 W4): emit only
      generated/stage_chunks_data.c for the build (no JSON /
      inc.c / proof writes, so a build never dirties the tree).
      The token list remains the source form here; the emitted
      C is the compressed storage form (per-extent u32 word
      arrays in ROM order) produced by lz_serialize over the
      parsed tokens and asserted byte-identical to the ROM
      slice, with decompressed structure re-asserted.  See
      include/stage_chunks.h and docs/data-stage-chunks.md.
Generated files land in ../generated/ relative to this tool
(--out overrides, for scratch space limits).
"""
import argparse, collections, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
REGION = (0x4F0420, 0x637740)
PAIR_TABLE = 0xA7B6C
PAIR_FIRST, PAIR_LAST, PAIR_STEP = 216, 333, 3
GAP_CHUNK = (0x516F80, 0x517540)
STAGE_DESCS = 0x92C18       # D_80128018
STAGE_DESC_COUNT = 19
STAGE_DESC_SIZE = 148
STAGE_PAIR_OFF = 0x14
# Wave-186 asset-directory pair tables (start, bytes).
ASSET_TABLES_186 = [
    (0x92164, 80), (0x922A0, 320), (0x93730, 1296), (0x93C7C, 160),
    (0x94138, 48), (0x94B64, 176), (0x94F30, 808), (0x97B48, 72),
    (0x97CE4, 96), (0x987C8, 280), (0xA55A0, 1072), (0xA5A10, 2624),
    (0xA67A0, 3328), (0xA7830, 320), (0xA7B6C, 2736),
    (0xA8650, 1152), (0xA92F0, 1568), (0xE66E4, 320),
    (0xFC528, 64), (0xFC580, 80),
]
GEOMETRY_REGION = (0x63E0F0, 0x86C680)   # wave 194
GEOMETRY_GAP_CHUNKS = [(0x7965B0, 0x7966D0), (0x7FF170, 0x7FF5D0),
                       (0x848CD0, 0x848D30)]

# --- prior-extent inventory, reused from gen_geometry_chunks.py
# (wave 194, itself reusing gen_joint_anim_chunks.py), plus the
# wave-194 geometry-region extents themselves ---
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


# --- LZ, reused from tools/gen_geometry_chunks.py (wave 194) ---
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
    to the extent end (<= 15 B in this region)."""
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
    assert b - p < 16, (hex(a), b - p)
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


# --- decompressed structure checks (see module docstring) ---
def check_model_part(out):
    trailing_off, n = struct.unpack_from(">2I", out, 0)
    assert n == 1, n
    body = (8 + 12 * n + 7) & ~7
    assert body == 0x18 and body < len(out)
    assert not any(out[8 + 12 * n:body]), "header pad nonzero"
    voff, toff, troff = struct.unpack_from(">3I", out, 8)
    assert toff == body, (toff, body)
    end = trailing_off if trailing_off else len(out)
    assert toff < voff < troff < end <= len(out)
    assert (voff - toff) % 8 == 0 and (troff - voff) % 8 == 0
    assert (end - troff) % 8 == 0
    # Texture section.
    sub = struct.unpack_from(">I", out, toff)[0]
    tex_term = 0
    if sub == 0:
        assert voff - toff == 8 and not any(out[toff:voff])
    else:
        offs = struct.unpack_from(">%dI" % sub, out, toff + 4)
        hdr_end = toff + 4 + 4 * sub
        if offs[0] == hdr_end + 4:
            assert struct.unpack_from(">I", out, hdr_end)[0] == 0
            tex_term = 1
        else:
            assert offs[0] == hdr_end, (offs[0], hdr_end)
        assert list(offs) == sorted(offs)
        assert all(toff < x < voff for x in offs)
        bounds = list(offs) + [voff]
        assert all((e - s) % 8 == 0
                   for s, e in zip(bounds, bounds[1:]))
    # Vertex section.
    vcnt, vzero = struct.unpack_from(">2I", out, voff)
    assert vzero == 0 and troff - voff == 8 + 16 * vcnt, vcnt
    for j in range(vcnt):
        assert struct.unpack_from(">h", out,
                                  voff + 8 + 16 * j + 6)[0] == 0
    # Triangle section, then the trailing section word 0 names.
    tcnt, tzero = struct.unpack_from(">2I", out, troff)
    assert tzero == 0, tzero
    assert troff + 8 + 8 * tcnt == end, (troff, tcnt, end)
    trail_count = 0
    if trailing_off:
        trail_count, trail_zero = struct.unpack_from(
            ">2I", out, trailing_off)
        assert trail_zero == 0
        assert trail_count % 16 == 0 and 16 <= trail_count <= 1024
        assert len(out) - trailing_off == 8 + 2 * trail_count
    return dict(records=n, trailing_off=trailing_off,
                trailing_count=trail_count,
                trailing_bytes=len(out) - trailing_off
                if trailing_off else 0,
                verts=vcnt, tris=tcnt, tex_subsections=sub,
                tex_terminator=tex_term)


def check_stage_tilemap(out):
    """Single TilemapDesc layer, wave-189 layout.  Descriptor
    pointer fields are byte offsets from the descriptor's own
    address (here the chunk start)."""
    assert len(out) > 0x18
    cells_off, recs_off, pal_off, tex_off = struct.unpack_from(
        ">4I", out, 0)
    tex_width, unk12 = struct.unpack_from(">2H", out, 0x10)
    w, h, tile_w, tile_h = out[0x14:0x18]
    assert (h, tile_w, tile_h) == (15, 32, 32), (w, h, tile_w, tile_h)
    assert w in (40, 48, 64), w
    assert tex_width in (256, 512) and unk12 == 0
    assert cells_off == 0x18
    assert recs_off == cells_off + 2 * w * h
    assert recs_off < pal_off < tex_off < len(out)
    recs_bytes = pal_off - recs_off
    pal_bytes = tex_off - pal_off
    tex_bytes = len(out) - tex_off
    assert recs_bytes % 8 == 0 and pal_bytes % 2 == 0
    assert (tex_bytes * 2) % tex_width == 0
    tex_height = tex_bytes * 2 // tex_width   # 4bpp
    recs = [struct.unpack_from(">4h", out, recs_off + 8 * i)
            for i in range(recs_bytes // 8)]
    assert all(r[0] % 16 == 0 and r[1] % 16 == 0 for r in recs)
    assert all(r[3] in (0, 1, 2, 3) for r in recs)
    cells = struct.unpack_from(">%dH" % (w * h), out, cells_off)
    assert all(c < 0x1000 for c in cells), "cell palette nibble"
    used = {c & 0xFFF for c in cells if c not in (0, 0xFFFF)}
    assert used and max(used) < len(recs)
    # Bounds for referenced records only: unreferenced records may
    # carry stale coordinates outside the texture.
    assert all(0 <= recs[i][0] < tex_width
               and 0 <= recs[i][1] < tex_height for i in used)
    return dict(records=len(recs), layers=1, w=w, h=h,
                tile_w=tile_w, tile_h=tile_h, tex_width=tex_width,
                tex_height=tex_height, cell_bytes=2 * w * h,
                palette_bytes=pal_bytes, texture_bytes=tex_bytes,
                used_tiles=len(used), max_cell_tile=max(used))


def prior_extents(rom):
    """Every wave-186/188/189/190/191/192/193/194 converted extent
    in scope, recomputed (wave-194 inventory plus the wave-194
    geometry-region extents: every pair-table entry inside that
    region, its gap chunks, and its raw extents / sliver are all
    inside the named entries / gap chunks)."""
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
    for table, size in ASSET_TABLES_186:
        for i in range(size // 8):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a and GEOMETRY_REGION[0] <= a and b <= GEOMETRY_REGION[1]:
                prior.add((a, b))
    prior.update(GEOMETRY_GAP_CHUNKS)
    return sorted(prior)


def inventory(rom):
    """{extent: (class, [provenance, ...])} plus slot accounting.

    Provenance strings: "0xa7b6c[216]" pair-table entries,
    "gap" for the unnamed chunk, "D_80128018[0]" stage
    descriptors."""
    found = {}
    slots = list(range(PAIR_FIRST, PAIR_LAST + 1, PAIR_STEP))
    assert len(slots) == 40
    # The two intervening entries of every triplet here are zero.
    for i in range(PAIR_FIRST, PAIR_LAST + 1):
        if i not in slots:
            a, b = struct.unpack_from(">2I", rom, PAIR_TABLE + 8 * i)
            assert (a, b) == (0, 0), (i, hex(a), hex(b))
    empty_slots = []
    for i in slots:
        a, b = struct.unpack_from(">2I", rom, PAIR_TABLE + 8 * i)
        if (a, b) == (0, 0):
            empty_slots.append(i)
            continue
        assert REGION[0] <= a < b <= REGION[1], (i, hex(a), hex(b))
        found.setdefault((a, b), ("model_part", []))[1].append(
            f"0x{PAIR_TABLE:x}[{i}]")
    assert empty_slots == [240, 273, 288, 294, 297, 303, 324]
    assert GAP_CHUNK not in found
    found[GAP_CHUNK] = ("model_part", ["gap (unreferenced)"])
    empty_descs = []
    for i in range(STAGE_DESC_COUNT):
        base = STAGE_DESCS + i * STAGE_DESC_SIZE + STAGE_PAIR_OFF
        a, b = struct.unpack_from(">2I", rom, base)
        if (a, b) == (0, 0):
            empty_descs.append(i)
            continue
        assert REGION[0] <= a < b <= REGION[1], (i, hex(a), hex(b))
        assert (a, b) not in found, (i, hex(a))
        found[(a, b)] = ("stage_tilemap", [f"D_80128018[{i}]"])
    assert empty_descs == [8, 15]
    return found, empty_slots, empty_descs


def extract(rom):
    found, empty_slots, empty_descs = inventory(rom)
    chunk_list = []
    for (a, b), (klass, prov) in sorted(found.items()):
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        check = check_model_part if klass == "model_part" \
            else check_stage_tilemap
        chunk_list.append(dict(
            rom=a, end=b, provenance=prov, **{"class": klass},
            declared_size=size, tokens=toks, extra_tokens=extra,
            trailing_bytes=list(rom[consumed:b]),
            structure=check(out),
            decompressed_sha256=hashlib.sha256(out).hexdigest()))
    # Inventory invariants and whole-gap tiling.
    assert len(chunk_list) == 50, len(chunk_list)
    assert sum(c["end"] - c["rom"] for c in chunk_list) == 1340192
    by_class = collections.Counter(c["class"] for c in chunk_list)
    assert by_class == {"model_part": 33, "stage_tilemap": 17}, by_class
    bytes_by_class = {}
    for c in chunk_list:
        bytes_by_class[c["class"]] = bytes_by_class.get(
            c["class"], 0) + c["end"] - c["rom"]
    assert bytes_by_class == {"model_part": 764352,
                              "stage_tilemap": 575840}, bytes_by_class
    spans = sorted((c["rom"], c["end"]) for c in chunk_list)
    assert spans[0][0] == REGION[0] and spans[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, ("gap not tiled", hex(e), hex(s))
    prior = prior_extents(rom)
    for c in chunk_list:
        for ps, pe in prior:
            assert c["end"] <= ps or c["rom"] >= pe, \
                ("overlap with prior", hex(c["rom"]), hex(ps))
    return dict(chunks=chunk_list, empty_pair_slots=empty_slots,
                empty_stage_descriptors=empty_descs,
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
    assert len(spans) == len(data["chunks"]) == 50
    by_class = collections.Counter(c["class"] for c in data["chunks"])
    assert by_class == {"model_part": 33, "stage_tilemap": 17}, by_class
    bytes_by_class = {}
    for c in data["chunks"]:
        bytes_by_class[c["class"]] = bytes_by_class.get(
            c["class"], 0) + c["end"] - c["rom"]
    assert bytes_by_class == {"model_part": 764352,
                              "stage_tilemap": 575840}, bytes_by_class
    assert data["empty_pair_slots"] == [240, 273, 288, 294, 297,
                                        303, 324]
    assert data["empty_stage_descriptors"] == [8, 15]
    for c in data["chunks"]:
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        check = check_model_part if c["class"] == "model_part" \
            else check_stage_tilemap
        assert check(out) == c["structure"], hex(c["rom"])
        assert len(c["trailing_bytes"]) < 16
        assert not any(c["trailing_bytes"])
    tiling = sorted(spans)
    assert tiling[0][0] == REGION[0] and tiling[-1][1] == REGION[1]
    for (_, e), (s, _) in zip(tiling, tiling[1:]):
        assert e == s, ("gap not tiled", hex(e), hex(s))
    for s, e in spans:
        for ps, pe in data["prior_extents"]:
            assert e <= ps or s >= pe, ("overlap with prior", hex(s))


def emit_c(data):
    lines = ["/* Generated by tools/gen_stage_chunks.py -- do not edit.",
             " * Stage model_part / stage_tilemap chunk LZ token lists.",
             " * See include/stage_chunks.h. */",
             '#include "stage_chunks.h"', ""]
    infos = []
    kind_id = {"model_part": 0, "stage_tilemap": 1}
    for c in data["chunks"]:
        name = f"fd_chunk_{c['rom']:06x}"
        s = c["structure"]
        if c["class"] == "model_part":
            records, aux, trail_off = s["verts"], s["tris"], \
                s["trailing_off"]
            desc = (f"model_part 1 part, {s['verts']} verts, "
                    f"{s['tris']} tris, trailing "
                    f"{s['trailing_count']} u16")
        else:
            records, aux, trail_off = s["records"], s["tex_width"], 0
            desc = (f"stage_tilemap {s['w']}x{s['h']} tile "
                    f"{s['tile_w']}x{s['tile_h']}, "
                    f"{s['records']} tile records, texture "
                    f"{s['tex_width']}x{s['tex_height']}")
        infos.append(
            f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
            f"{c['declared_size']}, {len(c['tokens'])}, "
            f"{kind_id[c['class']]}, {records}, {aux}, "
            f"0x{trail_off:x}, {len(c['trailing_bytes'])}}}")
        lines.append(
            f"/* ROM 0x{c['rom']:x}-0x{c['end']:x}: {desc}; "
            f"{'; '.join(c['provenance'])} */")
        lines.append(f"const LzToken {name}_tokens"
                     f"[{len(c['tokens']) + len(c['extra_tokens'])}]"
                     f" = {{")
        cells = [f"{{0, 0, 0x{t[1]:02x}}}" if t[0] == 0
                 else f"{{{t[1]}, {t[2]}, 0}}"
                 for t in c["tokens"] + c["extra_tokens"]]
        for i in range(0, len(cells), 6):
            lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
        lines += ["};", ""]
    lines.append(f"const StageChunkInfo fd_stage_chunks"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines.append("};")
    return "\n".join(lines) + "\n"


def emit_link_c(data, rom):
    """Build-integration source (wave207 W4, effect pattern):
    one non-const struct object whose members are the 50
    extents in ROM order, so IDO .data layout is exactly the
    region 0x4F0420-0x637740.  Each member is a u32 word array
    of the extent's LZ stream bytes (big-endian words, so the
    stored bytes are the ROM bytes); every extent size is a
    multiple of 16 (asserted in extract()'s tiling, re-asserted
    here), so no padding.  The bytes come from serialize() --
    lz_serialize over the parsed token list + extra token +
    trailing pad -- asserted byte-identical to the ROM slice,
    never copied raw; the caller re-asserts decompressed
    structure via verify_structure() before emitting.  No
    pointers anywhere in the format (the pair table /
    descriptors that name these extents hold ROM offsets and
    live in main data), so nothing needs linker rebasing --
    the object is DMA-source bytes only."""
    blobs = serialize(data)
    chunks = data["chunks"]  # extract() sorts by ROM offset
    assert [c["rom"] for c in chunks] == sorted(
        start for start, _ in blobs.values())
    lines = ["/* Generated by tools/gen_stage_chunks.py "
             "--emit-c; do not edit.",
             " * Stage region ROM 0x4F0420-0x637740: 50 LZ "
             "extents,",
             " * 1340192 B, in ROM order.  Words are the "
             "token-list",
             " * serializer's output, asserted byte-identical "
             "to the ROM",
             " * slice in the generator.  See "
             "docs/data-stage-chunks.md. */",
             '#include "stage_chunks.h"', "",
             "typedef struct StageChunksData {"]
    for i, c in enumerate(chunks):
        size = c["end"] - c["rom"]
        assert size % 16 == 0, (hex(c["rom"]), size)
        lines.append("    u32 extent%d[%d]; /* ROM 0x%X-0x%X %s */"
                     % (i, size // 4, c["rom"], c["end"],
                        c["class"]))
    lines.append("} StageChunksData;")
    lines.append("FD_STATIC_ASSERT(fd_assert_stage_chunks_data_size,")
    lines.append("                 sizeof(StageChunksData) ==")
    lines.append("                 STAGE_TOTAL_BYTES);")
    lines.append("")
    lines.append("StageChunksData stage_chunks_data = {")
    for i, c in enumerate(chunks):
        start, blob = blobs[f"chunk_{c['rom']:06x}"]
        assert start == c["rom"]
        assert blob == rom[c["rom"]:c["end"]], \
            ("serializer mismatch", hex(c["rom"]))
        words = struct.unpack(">%dI" % (len(blob) // 4), blob)
        lines.append("    { /* extent %d, ROM 0x%X-0x%X, %s, "
                     "%s; decompressed %d B, %d tokens%s */"
                     % (i, c["rom"], c["end"], c["class"],
                        "; ".join(c["provenance"]),
                        c["declared_size"], len(c["tokens"]),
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
    ap.add_argument("--out", default=None,
                    help="generated/ directory (default ../generated)")
    ap.add_argument("--emit-c", metavar="DIR",
                    help="emit only DIR/stage_chunks_data.c for "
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
        (out_dir / "stage_chunks_data.c").write_text(
            emit_link_c(data, rom))
        print("stage_chunks_data.c: %d extents, %d bytes, "
              "serializer byte-identical"
              % (len(data["chunks"]),
                 sum(c["end"] - c["rom"] for c in data["chunks"])))
        return 0
    out_dir = Path(args.out) if args.out else \
        Path(__file__).resolve().parent.parent / "generated"
    out_dir.mkdir(parents=True, exist_ok=True)
    if args.verify:
        data = json.loads((out_dir / "stage_chunks.json").read_text())
    else:
        data = extract(rom)
        (out_dir / "stage_chunks.json").write_text(json.dumps(data))
        (out_dir / "stage_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_empty_pair_slots"] = data["empty_pair_slots"]
    proof["_empty_stage_descriptors"] = \
        data["empty_stage_descriptors"]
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
