#!/usr/bin/env python3
"""Extract model/animation chunks (wave 192 w3).

Inventory: gameLoadModelChunks (func_800B28A0) loads, per character
index, one chunk from gameModelChunkTableA (D_8012A330, ROM 0x94F30,
21 entries) into player +0x180 (model_chunk) and, for index < 21,
one from gameModelChunkTableB (D_8012A5A8, ROM 0x951A8, 21 entries)
into player +0x108 (model_archive).  Both tables were already
converted in wave 186 (docs/data-asset-directory.md) and are not
re-converted here.  The 42 entries name 38 unique ROM extents
(entries 7 == 8 and 9 == 15 in both tables), 812,736 unique
compressed bytes (897,792 counting duplicate entries; the wave
189-191 shorthand "42 extents, 897,024 B" was an arithmetic error).

Neither class contains model geometry/vertices: consumers prove
both are per-character animation data (see docs/data-model-chunks.md).

  anim_root    Table A chunk: 370-entry table of {offset, packed}
               (func_800B06C0), 6 zero bytes, then 8-byte s16 frame
               records (func_800B085C) tiling to the end.
  anim_script  Table B chunk: u32 offset table indexed by
               animation id + 1 (func_800B103C; word 0 points at a
               trailing byte-index section), then u32 command
               streams (func_800B1184) tiling to that section.

Converted source form is the LZ token list (wave 188: a greedy
encoder does not reproduce the original token choices) plus the
explicit extra token / zero trailing pad.  The serializer rebuilds
each extent from the JSON alone; decompressed structure is asserted
on extraction and re-asserted from the token lists on --verify.
No raw byte blobs: opaque payloads are LZ literal bytes.

Usage:
  gen_model_chunks.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_model_chunks.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                         alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, collections, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"
TABLES = [("A", "gameModelChunkTableA", 0x94F30, 21),
          ("B", "gameModelChunkTableB", 0x951A8, 21)]
ANIM_ENTRIES = 370          # Table A entry table length (all chunks)
ANIM_DATA = 0xB96           # Table A frame-data start (all chunks)

# --- prior-extent inventory, reused from gen_text_archives.py (wave
# 191, itself reusing gen_texture_chunks.py), plus the wave-191 text
# archives and the wave-186 asset-directory pair tables ---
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
# Wave-186 asset-directory pair tables (start, bytes), incl. the
# 0x94F30 extent that contains both model tables.
ASSET_TABLES_186 = [
    (0x92164, 80), (0x922A0, 320), (0x93730, 1296), (0x93C7C, 160),
    (0x94138, 48), (0x94B64, 176), (0x94F30, 808), (0x97B48, 72),
    (0x97CE4, 96), (0x987C8, 280), (0xA55A0, 1072), (0xA5A10, 2624),
    (0xA67A0, 3328), (0xA7830, 320), (0xA7B6C, 2736),
    (0xA8650, 1152), (0xA92F0, 1568), (0xE66E4, 320),
    (0xFC528, 64), (0xFC580, 80),
]


def va2rom(va):
    for base, r, end in SEGMENTS:
        x = va - base + r
        if r <= x < end:
            return x
    raise ValueError(hex(va))


# --- LZ, reused from tools/gen_tilemap_chunks.py (wave 189) ---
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
    """(declared_size, tokens, extra_tokens, consumed_end, decompressed).
    Tokens: [0, byte] literal, [1, offset, length] reference.  The
    encoder sometimes writes ONE extra token after the declared
    output size is reached; the decompressor never reads it.  It is
    parsed as extra_tokens so the extent re-serializes exactly; what
    remains after it is zero padding to the extent end."""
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


# --- Table A structure: animation entry table + frame records ---
def check_anim_root(out):
    """Assert and summarize an anim_root chunk.

    Layout (all 21 entries): 370 entries of {u32 offset, u32 packed}
    BE, 6 zero bytes, then frame data from 0xB96.  A zero entry is
    an absent animation (func_800B06C0 defaults packed to
    0x80000000).  For a present entry: offset is even, in the frame
    section, and offset + 8*frame_count <= len; packed bit 30 is 0,
    bits 16..29 are the frame count (obj+0x18C), the low s16 is
    0x8000|next_animation (next < 370, itself present) or 0xFFFF
    (obj+0x188; func_800B085C chains to next & 0x3FFF at the end
    unless the low s16 is -1).  Bit 31 is a flag func_800B06C0
    maps to obj+0x104 bit 0x80000 (inverted); bit 14 of the low
    s16 occurs only in the 0xFFFF form.  The union of
    [offset, offset+8*frames) over present entries covers the frame
    section with no gaps (aliases share or overlap by the final
    s16: many animation bodies are 8*frames-2 bytes before the
    next body starts); at most 2 zero bytes follow the last body.
    Frame records are 4 s16 BE (func_800B085C reads frame f at
    body+8f, fields /10.0 with signs +,-,-,-)."""
    assert len(out) > ANIM_DATA
    assert not any(out[8 * ANIM_ENTRIES:ANIM_DATA]), "gap not zero"
    ents = [struct.unpack_from(">2I", out, 8 * i)
            for i in range(ANIM_ENTRIES)]
    assert ents[-1][0] != 0, "entry 369 absent"
    present = [(i, o, p) for i, (o, p) in enumerate(ents) if o]
    for i, o, p in present:
        frames = (p >> 16) & 0x3FFF
        assert o % 2 == 0 and ANIM_DATA <= o < len(out), (i, hex(o))
        assert frames > 0 and o + 8 * frames <= len(out), (i, frames)
        assert not p & 0x40000000, (i, hex(p))
        low = p & 0xFFFF
        assert low == 0xFFFF or (low & 0xC000) == 0x8000, (i, hex(p))
        if low != 0xFFFF:
            assert (low & 0x3FFF) < ANIM_ENTRIES, (i, hex(p))
            assert ents[low & 0x3FFF][0] != 0, (i, hex(p))
    for i, (o, p) in enumerate(ents):
        assert o != 0 or p == 0, (i, hex(p))
    pos = ANIM_DATA
    for s, e in sorted((o, o + 8 * ((p >> 16) & 0x3FFF))
                       for _, o, p in present):
        assert s <= pos, ("frame-section gap", hex(pos), hex(s))
        pos = max(pos, e)
    tail = out[pos:]
    assert len(tail) <= 2 and not any(tail), tail.hex()
    return dict(entries=ANIM_ENTRIES, present=len(present),
                absent=ANIM_ENTRIES - len(present),
                frames_total=sum((p >> 16) & 0x3FFF
                                 for _, _, p in present),
                unique_bodies=len({o for _, o, _ in present}),
                flag31=sum(bool(p & 0x80000000) for _, _, p in present),
                next_none=sum((p & 0xFFFF) == 0xFFFF
                              for _, _, p in present),
                frame_bytes=len(out) - ANIM_DATA,
                tail_zero_bytes=len(tail))


# --- Table B structure: offset table + command streams + byte list ---
def cmd_len(v):
    """(words, kind) for one func_800B1184 command word.

    Dispatch on the top bits, from the interpreter asm; lengths are
    the words the interpreter advances past the command (it may
    stop earlier, frame-gated, and resume at obj+0x10C).  Kinds:
      end       0xFFFFFFFF terminator
      off110a   01xx: +1 word offset into the trailing section
                (obj+0x110), frame gate v & 0x7FFF; stops
      off110b   00xx: +1 word offset (obj+0x110), +1 word /10
                (obj+0x120), frame gate v & 0x7FFF; stops
      div10     1001: fields (v>>16 & 0xFFF)/10, (v & 0xFFFF)/10
                to obj+0x158/+0x15C
      flag104   10xx, low bit15 set, (v>>16 & 0x3FFF) == 0x3FFF:
                sets obj+0x104 bit 0x100000
      c6fcc     10xx, low bit15 set, other: func_800C6FCC with
                a1 = (s16)(v>>16), a2 = following 4 words
      ac384     10xx, low bit15 clear: func_800AC384((v>>16) &
                0xFFF) unless >= 0xFF0 (0xFF0 toggles obj+0x2AC),
                frame gate v & 0xFFFF
      fields124 1100: six bit fields to obj+0x124..+0x12E
      fields130 1101: fields to obj+0x130/+0x132, +0x150/+0x152 or
                +0x154/+0x156 by bits 15..14
      off138    1110: +1 word offset (obj+0x138), fields to
                obj+0x134/+0x136, only if obj+0x13C < 2
      off14c    11110: +1 word offset (obj+0x14C), fields to
                obj+0x148/+0x14A
      b162c     11111: func_800B162C, subtype (v>>24) & 7;
                subtypes 2 and 3 are 1 word, the rest 3 words
                (data-proven: every stream then ends exactly on
                a stream boundary; subtype semantics unproven)
    """
    if v == 0xFFFFFFFF:
        return 1, "end"
    if not v & 0x80000000:
        return (2, "off110a") if v & 0x40000000 else (3, "off110b")
    if not v & 0x40000000:
        if v & 0xF0000000 == 0x90000000:
            return 1, "div10"
        if v & 0x8000:
            return ((1, "flag104") if ((v >> 16) & 0x3FFF) == 0x3FFF
                    else (5, "c6fcc"))
        return 1, "ac384"
    if v & 0x20000000:
        if v & 0x10000000:
            if v & 0x08000000:
                return (1, "b162c") if ((v >> 24) & 7) in (2, 3) \
                    else (3, "b162c")
            return 2, "off14c"
        return 2, "off138"
    return (1, "fields130") if v & 0x10000000 else (1, "fields124")


def check_anim_script(out):
    """Assert and summarize an anim_script chunk.

    Layout: u32 BE offset table, command streams, trailing
    byte-index section.  Word 0 is the trailing section's offset
    (func_800B103C indexes the table by animation id + 1, so word 0
    is the id -1 slot); words 1.. are stream offsets or 0 (absent,
    only for animations absent in Table A -- cross-checked in
    extract()).  Table length is 375/480 words for the small/large
    character classes, plus one zero pad word in most chunks
    (375/376 and 480/481 observed); entries past animation 369 all
    hold one common stream offset (or the final zero pad), so an
    animation-id range past 369 is not proven by this table alone.
    Unique streams tile [table_bytes, word0) with no gaps (a few
    entries alias the terminator word of another stream), each
    parses by cmd_len to its 0xFFFFFFFF terminator exactly on a
    stream boundary, and every off110/off138/off14c extra word is
    an offset into the trailing section.  Trailing bytes are small
    indices (<= 17), first 16 always 1..13,0,0,0."""
    assert len(out) % 4 == 0
    words = [struct.unpack_from(">I", out, 4 * i)[0]
             for i in range(len(out) // 4)]
    trail = words[0]
    assert 0 < trail < len(out) and trail % 4 == 0
    data_start = min(w for w in words[1:ANIM_ENTRIES + 1] if w)
    assert data_start % 4 == 0
    table_words = data_start // 4
    assert table_words in (375, 376, 480, 481), table_words
    table = words[:table_words]
    for i, w in enumerate(table[1:], 1):
        assert w == 0 or data_start <= w < trail, (i, hex(w))
    assert all(w == 0 for w in table[1:]) is False
    beyond = table[ANIM_ENTRIES + 1:]
    common = collections.Counter(beyond).most_common(1)[0][0] \
        if beyond else 0
    assert all(w in (common, 0) for w in beyond), beyond[:8]
    offs = sorted({w for w in table[1:] if w})
    kinds = collections.Counter()
    subtypes = collections.Counter()
    pos = data_start
    for off in offs:
        assert off <= pos, ("stream gap", hex(pos), hex(off))
        p = off // 4
        while True:
            v = words[p]
            n, kind = cmd_len(v)
            kinds[kind] += 1
            if kind == "b162c":
                subtypes[(v >> 24) & 7] += 1
            if kind.startswith("off"):
                assert trail <= words[p + 1] < len(out), \
                    (hex(off), kind, hex(words[p + 1]))
            p += n
            if kind == "end":
                break
            assert p * 4 < trail, (hex(off), kind)
        end = p * 4
        assert end in offs or end == trail, (hex(off), hex(end))
        pos = max(pos, end)
    assert pos == trail, (hex(pos), hex(trail))
    tail = out[trail:]
    assert list(tail[:16]) == list(range(1, 14)) + [0, 0, 0]
    assert max(tail) <= 17, max(tail)
    return dict(table_words=table_words, data_start=data_start,
                absent=sum(w == 0 for w in table[1:ANIM_ENTRIES + 1]),
                unique_streams=len(offs),
                commands=dict(sorted(kinds.items())),
                b162c_subtypes={str(k): v for k, v in
                                sorted(subtypes.items())},
                trail_offset=trail, trail_bytes=len(tail),
                trail_max=max(tail))


def prior_extents(rom):
    """Every wave-186/188/189/190/191 converted extent in scope,
    recomputed (asset tables, font/tilemap/cellmap/texture chunks,
    glyph tables/streams, text-archive directory + archives)."""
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
    return sorted(prior)


def extract(rom):
    entries = []          # all 42 table entries, in order
    chunks = {}           # (rom, end) -> chunk dict (38 unique)
    for cls, name, table, n in TABLES:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            assert 0 < a < b <= len(rom), (name, i, hex(a), hex(b))
            entries.append(dict(table=cls, index=i, rom=a, end=b))
            prov = f"{name}[{i}]"
            if (a, b) in chunks:
                assert chunks[(a, b)]["class"] == \
                    ("anim_root" if cls == "A" else "anim_script")
                chunks[(a, b)]["provenance"].append(prov)
                continue
            size, toks, extra, consumed, out = lz_parse(rom, a, b)
            trailing = list(rom[consumed:b])
            assert len(trailing) < 16 and not any(trailing)
            if cls == "A":
                structure = check_anim_root(out)
                klass = "anim_root"
            else:
                structure = check_anim_script(out)
                klass = "anim_script"
            chunks[(a, b)] = dict(
                rom=a, end=b, provenance=[prov], **{"class": klass},
                declared_size=size, tokens=toks, extra_tokens=extra,
                trailing_bytes=trailing, structure=structure,
                decompressed_sha256=hashlib.sha256(out).hexdigest())
    chunk_list = [chunks[k] for k in sorted(chunks)]
    assert len(entries) == 42 and len(chunk_list) == 38
    assert sum(e["end"] - e["rom"] for e in entries) == 897792
    assert sum(c["end"] - c["rom"] for c in chunk_list) == 812736
    # Cross-check: a Table B absent entry is absent in Table A too
    # (same character, same animation id).
    by_prov = {}
    for c in chunk_list:
        for p in c["provenance"]:
            by_prov[p] = c
    for i in range(21):
        a_out = lz_decompress(
            by_prov[f"gameModelChunkTableA[{i}]"]["declared_size"],
            by_prov[f"gameModelChunkTableA[{i}]"]["tokens"])
        b_out = lz_decompress(
            by_prov[f"gameModelChunkTableB[{i}]"]["declared_size"],
            by_prov[f"gameModelChunkTableB[{i}]"]["tokens"])
        a_absent = {j for j in range(ANIM_ENTRIES)
                    if struct.unpack_from(">I", a_out, 8 * j)[0] == 0}
        b_words = [struct.unpack_from(">I", b_out, 4 * j)[0]
                   for j in range(ANIM_ENTRIES + 1)]
        b_absent = {j - 1 for j, w in enumerate(b_words)
                    if j and w == 0}
        assert b_absent <= a_absent, (i, sorted(b_absent - a_absent))
    # No converted extent overlaps another or any prior extent.
    spans = sorted((c["rom"], c["end"]) for c in chunk_list)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e <= s, "overlapping converted extents"
    prior = prior_extents(rom)
    for s, e in spans:
        for ps, pe in prior:
            assert e <= ps or s >= pe, ("overlap with prior",
                                        hex(s), hex(ps))
    return dict(entries=entries, chunks=chunk_list,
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
    assert len(data["entries"]) == 42
    spans = {(c["rom"], c["end"]) for c in data["chunks"]}
    assert len(spans) == len(data["chunks"]) == 38
    for e in data["entries"]:
        assert (e["rom"], e["end"]) in spans, e
    for c in data["chunks"]:
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        check = check_anim_root if c["class"] == "anim_root" \
            else check_anim_script
        assert check(out) == c["structure"], hex(c["rom"])
        assert not any(c["trailing_bytes"])
    spans = sorted(spans)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e <= s, "overlapping converted extents"
    for s, e in spans:
        for ps, pe in data["prior_extents"]:
            assert e <= ps or s >= pe, ("overlap with prior", hex(s))


def emit_c(data):
    lines = ["/* Generated by tools/gen_model_chunks.py -- do not edit.",
             " * Animation root/script chunk LZ token lists.",
             " * See include/model_chunks.h. */",
             '#include "model_chunks.h"', ""]
    infos = []
    for c in data["chunks"]:
        name = f"fd_chunk_{c['rom']:06x}"
        s = c["structure"]
        if c["class"] == "anim_root":
            info = (f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
                    f"{c['declared_size']}, {len(c['tokens'])}, 0, "
                    f"{s['present']}, {s['frames_total']}, 0, 0, "
                    f"{len(c['trailing_bytes'])}}}")
            desc = (f"anim_root {s['present']}/370 animations, "
                    f"{s['frames_total']} frames")
        else:
            info = (f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
                    f"{c['declared_size']}, {len(c['tokens'])}, 1, "
                    f"{s['unique_streams']}, {s['table_words']}, "
                    f"0x{s['trail_offset']:x}, {s['trail_bytes']}, "
                    f"{len(c['trailing_bytes'])}}}")
            desc = (f"anim_script table {s['table_words']} words, "
                    f"{s['unique_streams']} streams, trailing "
                    f"{s['trail_bytes']} B")
        infos.append(info)
        lines.append(f"/* ROM 0x{c['rom']:x}-0x{c['end']:x}: {desc}; "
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
    lines.append(f"const ModelChunkInfo fd_model_chunks"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines.append("};")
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
    args = ap.parse_args()
    rom = Path(args.rom).read_bytes()
    assert hashlib.sha1(rom).hexdigest() == ROM_SHA1, "baserom SHA-1"
    OUT.mkdir(exist_ok=True)
    if args.verify:
        data = json.loads((OUT / "model_chunks.json").read_text())
    else:
        data = extract(rom)
        (OUT / "model_chunks.json").write_text(json.dumps(data))
        (OUT / "model_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_entries"] = data["entries"]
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
          f"({len(data['entries'])} table entries), {total} bytes "
          f"({by_class})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
