#!/usr/bin/env python3
"""Extract texture-only descriptor chunks + glyph pointer-table sets
(wave 190 w3).  Builds on wave 188 (docs/data-charset-font.md: LZ
format, glyph codes) and wave 189 (docs/data-tilemap-chunks.md:
caller/extent inventory, descriptor generalization).  The LZ parser
and the pair-table/immediate inventory are reused from
tools/gen_tilemap_chunks.py; every inventoried extent is
re-classified here so overlap with the wave-188/189 converted
extents can be asserted, but only new extents are converted:

  texture_desc  30 chunks, 437,568 B: TilemapDesc with
                w=h=tile_w=tile_h=0 and cells == unk4, installed via
                gameTilemapLayerInit (func_800ACBFC) as palette +
                texture sprite sheets.  29 have cells == unk4 ==
                palette (no pre-palette section); ROM 0x8A41E0 has
                an 0x2000 pre-palette section, proven below to be
                the +4 per-tile records (see check_texture_desc).
  glyph tables  pointer tables anchoring u16 glyph-code streams:
                ov1 D_80358DAC (9), ov1 9x9 stream table at ROM
                0xECC38 with group table D_80358F7C (9), ov0
                D_80372F18 (2), D_80373134 (5), D_80373614 (19),
                D_80373978 (5 + NULL), D_80373FC0 (49 + NULL).
  glyph streams the unique streams those tables point at.

Converted source form: LZ token list (+ explicit extra token +
zero trailing pad) for chunks; {palette, index} codes / named
controls + zero alignment pad for streams; VA entries (NULL = 0)
for pointer tables.  The serializer rebuilds every extent from
the JSON alone; structure is asserted on extraction and
re-asserted from the token lists on --verify.  No raw byte blobs.

Usage:
  gen_texture_chunks.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_texture_chunks.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                           alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"
FONT_CHUNK = (0x8B46A0, 0x8C7DC0)   # wave 188
GLYPH_TABLE_188 = (0x94790, 0x94790 + 460 * 2)  # wave 188

# --- inventory, reused from tools/gen_tilemap_chunks.py (wave 189) ---
TABLES = [
    ("D_80127564 func_8009FAA4/8009F9A8", 0x92164, 10),
    ("D_801276A0 func_800A056C", 0x922A0, 40),
    ("D_8012907C func_800A4EC8", 0x93C7C, 19),
    ("D_8012CF48 func_800C0720", 0x97B48, 8),
    ("ov1 D_803528E4 func_8031B340/8031B484/8031B510 views",
     0xE66E4, 40),
    ("ov0 D_80373998 func_80367E4C", 0xFC528, 8),
    ("ov0 D_803739F0 func_80368574", 0xFC580, 10),
]
IMMEDIATES = [
    ("func_800A0BC8", 0x91EE20, 0x925C40),
    ("func_80097248 (nonmatching)", 0x637740, 0x63A060),
    ("func_800A4F5C", 0x8C80A0, 0x8CB870),
    ("func_800973C4", 0x8CD050, 0x8D1210),
    ("func_800AE8FC font",) + FONT_CHUNK,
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
CELLMAP_SIZES = {0x258, 0x960}

# Segment VA -> ROM (wave 188): (vram_base, rom_base, rom_end)
SEGMENTS = [(0x80096450, 0x1050, 0xA9BE0),
            (0x80315DE0, 0xA9BE0, 0xEE580),
            (0x803659F0, 0xEE580, 0xFE810)]
# Wave-188 converted stream VAs (overlap accounting only).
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
CONTROLS = {0xFFF9: "space", 0xFFFA: "wide", 0xFFFB: "skip2",
            0xFFFC: "end", 0xFFFD: "nl", 0xFFFE: "cr"}
CONTROL_CODES = {v: k for k, v in CONTROLS.items()}

# Glyph pointer tables: (name, table ROM, entries incl. NULL if any,
# entry kind, consumer evidence).  Counts are anchored as noted in
# docs/data-texture-chunks.md (consumer index range, NULL terminator,
# or exact tiling against the following data).
GLYPH_TABLES = [
    ("ov1_D_80358DAC", 0xECBAC, 9, "stream",
     "func_80350910/80350C9C gameDrawGlyphStream(D_80358DAC[arg])"),
    ("ov1_stream_table_9x9", 0xECC38, 81, "stream",
     "9 groups of 9 via ov1_D_80358F7C; tiles to group table"),
    ("ov1_D_80358F7C_groups", 0xECD7C, 9, "group",
     "func_80350B28 (asm): D_80358F7C[a1][a0..a0+3] streams"),
    ("ov0_D_80372F18", 0xFBAA8, 2, "stream",
     "func_80366A30: index 0/1 only"),
    ("ov0_D_80373134", 0xFBCC4, 5, "stream",
     "func_80366B34; table ends where stream data begins"),
    ("ov0_D_80373614", 0xFC1A4, 19, "stream",
     "func_80366CF8; table ends where stream data begins"),
    ("ov0_D_80373978", 0xFC508, 6, "stream",
     "func_803671B4/80367734; NULL-terminated"),
    ("ov0_D_80373FC0", 0xFCB50, 50, "stream",
     "func_8036E150 (asm): linear search to NULL terminator"),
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


def parse_desc(out):
    cells, unk4, pal, tex = struct.unpack_from(">4I", out, 0)
    fmt, unk12 = struct.unpack_from(">2H", out, 0x10)
    w, h, tw, th = out[0x14:0x18]
    return dict(cells=cells, unk4=unk4, palette=pal, texture=tex,
                format=fmt, unk12=unk12, w=w, h=h, tile_w=tw,
                tile_h=th)


def check_texture_desc(out):
    """Texture-only descriptor structure, or None.

    Proven shape (all 30 chunks): one TilemapDesc at +0 with
    w=h=tile_w=tile_h=0, cells == unk4 == 0x18, then an optional
    pre-palette section, palette, texture to the decompressed end,
    no slack.  format = texture width in px (4bpp height exact),
    palette is a whole number of 16-color (32 B) palettes,
    unk12 in {0, 1}.

    The only pre-palette section is ROM 0x8A41E0's 0x2000 bytes.
    It is the +4 per-tile record array, not a cell map:
    func_80367E4C loads that chunk (ov0 table [6]), patches the
    descriptor w/h/tile_w/tile_h to 20/15/16/16, copies layer +
    descriptor 8 times and gives each copy a fresh 0x258-byte
    cells buffer decompressed from the ov0 cellmap table -- so
    cells/unk4 originally alias the record array and only unk4
    keeps pointing at it.  The records also fit TilemapTileRec
    exactly: 1024 records, tex_x/tex_y multiples of 8 inside the
    256x512 texture, palette_index a multiple of 16 within the
    palette, flip 0 throughout (asserted).  As u16 cells the same
    bytes would be 4096 cells with palette nibble 0 and tile
    indices <= 0xF0 in a pattern no cell map here has; the
    consumer evidence settles it regardless.
    """
    if len(out) < 0x18:
        return None
    d = parse_desc(out)
    if (d["w"], d["h"], d["tile_w"], d["tile_h"]) != (0, 0, 0, 0):
        return None
    if not (d["cells"] == d["unk4"] == 0x18
            <= d["palette"] < d["texture"] < len(out)):
        return None
    pre = d["palette"] - d["unk4"]
    pal_b = d["texture"] - d["palette"]
    tex_b = len(out) - d["texture"]
    if pal_b % 32 or d["format"] not in (0x80, 0x100, 0x300):
        return None
    if (tex_b * 2) % d["format"] or d["unk12"] not in (0, 1):
        return None
    tex_h = tex_b * 2 // d["format"]
    recs = None
    if pre:
        if pre % 8:
            return None
        recs = [struct.unpack_from(">4h", out, d["unk4"] + 8 * i)
                for i in range(pre // 8)]
        if not all(0 <= r[0] < d["format"] and r[0] % 8 == 0
                   and 0 <= r[1] < tex_h and r[1] % 8 == 0
                   and 0 <= r[2] < pal_b // 2 and r[2] % 16 == 0
                   and r[3] == 0 for r in recs):
            return None
    return dict(descriptor=d, pre_palette_bytes=pre,
                tile_records=(len(recs) if recs else 0),
                tile_records_nonzero=(
                    sum(r != (0, 0, 0, 0) for r in recs)
                    if recs else 0),
                palette_bytes=pal_b, palettes=pal_b // 32,
                texture_bytes=tex_b, texture_width=d["format"],
                texture_height=tex_h)


def is_tilemap_desc(out):
    """Wave-189 tilemap test, reduced to the overlap-accounting
    question: does layer 0 carry nonzero w/h/tile?"""
    if len(out) < 0x18:
        return False
    d = parse_desc(out)
    return bool(d["w"] and d["h"] and d["tile_w"] and d["tile_h"])


def inventory(rom):
    ext = {}
    for label, table, n in TABLES:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a == 0 and b == 0:
                continue
            assert 0x102610 <= a < b <= 0xC00000, (label, i, hex(a))
            ext.setdefault((a, b), []).append(f"{label}[{i}]")
    for label, a, b in IMMEDIATES:
        ext.setdefault((a, b), []).append(label)
    return ext


def parse_stream(rom, r):
    """(codes, end, pad): u16 codes to and incl. 0xFFFC, then
    zero pad to 4-byte alignment (0 or 2 bytes, asserted zero
    when the next data is 4-aligned stream/table data; pad is
    only claimed if the pad bytes are zero)."""
    codes, p = [], r
    while len(codes) < 1000:
        w = struct.unpack_from(">H", rom, p)[0]
        p += 2
        codes.append(w)
        if w == 0xFFFC:
            break
    assert codes[-1] == 0xFFFC, hex(r)
    pad = 0
    if p % 4 and rom[p:p + 2] == b"\0\0":
        pad = 2
    return codes, p, pad


def decode_text(codes):
    s = ""
    for v in codes:
        idx = v & 0xFFF
        if v in CONTROLS:
            s += {"space": " ", "wide": "  ", "end": "",
                  "nl": "\n", "cr": "\r", "skip2": "  "}[CONTROLS[v]]
        elif idx == 0x0A5 and v >> 12 == 0:
            s += ","
        elif 0xE2 <= idx <= 0x13F and v >> 12 == 0:
            s += chr(idx - 0xC1)
        else:
            s += f"<{v:x}>"
    return s


def extract(rom):
    chunks, prior = [], []  # prior: wave188/189 converted extents
    classified = []
    for (a, b), prov in sorted(inventory(rom).items()):
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        trailing = list(rom[consumed:b])
        assert len(trailing) < 16, (hex(a), len(trailing))
        if (a, b) == FONT_CHUNK:
            cls = "font_wave188"
        elif check_texture_desc(out) is not None:
            cls = "texture_desc"
        elif is_tilemap_desc(out):
            cls = "tilemap_desc_wave189"
        elif size in CELLMAP_SIZES:
            cls = "cellmap_wave189"
        else:
            cls = "unclassified"
        classified.append(dict(rom=a, end=b, **{"class": cls},
                               provenance=prov))
        if cls == "texture_desc":
            chunks.append(dict(
                rom=a, end=b, provenance=prov, declared_size=size,
                tokens=toks, extra_tokens=extra,
                trailing_bytes=trailing,
                texture_desc=check_texture_desc(out),
                decompressed_sha256=hashlib.sha256(out).hexdigest()))
        elif cls != "unclassified":
            prior.append((a, b))
    assert not [c for c in classified
                if c["class"] == "unclassified"], classified
    assert len(chunks) == 30, len(chunks)
    assert sum(c["end"] - c["rom"] for c in chunks) == 437568
    # Wave-188 non-chunk extents: glyph table + anchored streams.
    prior.append(GLYPH_TABLE_188)
    for va in STREAM_VAS_188:
        r = va2rom(va)
        _, e, pad = parse_stream(rom, r)
        prior.append((r, e + pad))

    # Glyph pointer tables + unique streams.
    tables, streams = [], {}
    for name, t, n, kind, evidence in GLYPH_TABLES:
        entries = []
        for i in range(n):
            va = struct.unpack_from(">I", rom, t + 4 * i)[0]
            entries.append(va if va else None)
            if va == 0:
                assert i == n - 1, (name, i)  # NULL only last
                continue
            r = va2rom(va)
            if kind == "group":
                # Group g must point at the 9-entry sub-table
                # inside the ov1 9x9 stream table.
                assert r == 0xECC38 + 36 * i, (name, i, hex(r))
                continue
            codes, e, pad = parse_stream(rom, r)
            key = (r, e + pad)
            if key not in streams:
                streams[key] = dict(
                    rom=r, end=e + pad, pad_bytes=pad,
                    codes=[CONTROLS[c] if c in CONTROLS
                           else [c >> 12, c & 0xFFF] for c in codes],
                    text=decode_text(codes), provenance=[])
            streams[key]["provenance"].append(f"{name}[{i}]")
        tables.append(dict(name=name, rom=t, end=t + 4 * n,
                           kind=kind, evidence=evidence,
                           entries=entries))
    stream_list = [streams[k] for k in sorted(streams)]

    # No converted extent overlaps another, or any prior extent.
    new = ([(c["rom"], c["end"]) for c in chunks]
           + [(t["rom"], t["end"]) for t in tables]
           + [(s["rom"], s["end"]) for s in stream_list])
    spans = sorted(new)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e <= s, ("overlap among new", hex(e), hex(s))
    for s, e in spans:
        for ps, pe in prior:
            assert e <= ps or s >= pe, ("overlap with prior",
                                        hex(s), hex(ps))
    return dict(chunks=chunks, glyph_tables=tables,
                glyph_streams=stream_list, classified=classified,
                prior_extents=[list(p) for p in sorted(prior)])


def serialize(data):
    """{extent_name: (rom_start, bytes)} from structured data alone."""
    ext = {}
    for c in data["chunks"]:
        blob = lz_serialize(c["declared_size"],
                            c["tokens"] + c["extra_tokens"],
                            c["trailing_bytes"])
        assert len(blob) == c["end"] - c["rom"], hex(c["rom"])
        ext[f"texture_{c['rom']:06x}"] = (c["rom"], blob)
    for t in data["glyph_tables"]:
        blob = b"".join(struct.pack(">I", va or 0)
                        for va in t["entries"])
        assert len(blob) == t["end"] - t["rom"], t["name"]
        ext[f"table_{t['name']}"] = (t["rom"], blob)
    for s in data["glyph_streams"]:
        blob = b"".join(
            struct.pack(">H", CONTROL_CODES[c] if isinstance(c, str)
                        else (c[0] << 12) | c[1]) for c in s["codes"])
        blob += b"\0" * s["pad_bytes"]
        assert len(blob) == s["end"] - s["rom"], hex(s["rom"])
        ext[f"stream_{s['rom']:06x}"] = (s["rom"], blob)
    return ext


def verify_structure(data):
    for c in data["chunks"]:
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        assert check_texture_desc(out) == c["texture_desc"], \
            hex(c["rom"])
    for s in data["glyph_streams"]:
        assert s["codes"][-1] == "end", hex(s["rom"])
        assert s["pad_bytes"] in (0, 2), hex(s["rom"])


def emit_c(data):
    lines = ["/* Generated by tools/gen_texture_chunks.py -- do not edit.",
             " * Texture-only descriptor chunk LZ token lists and",
             " * glyph pointer-table stream sets.",
             " * See include/texture_chunks.h. */",
             '#include "texture_chunks.h"', ""]
    infos = []
    for c in data["chunks"]:
        t = c["texture_desc"]
        name = f"fd_texture_{c['rom']:06x}"
        infos.append(
            f"{{0x{c['rom']:x}, 0x{c['end']:x}, {c['declared_size']}, "
            f"{len(c['tokens'])}, {t['descriptor']['unk12']}, "
            f"0x{t['texture_width']:x}, {t['texture_height']}, "
            f"{t['palette_bytes']}, {t['tile_records']}, "
            f"{len(c['trailing_bytes'])}}}")
        lines.append(
            f"/* ROM 0x{c['rom']:x}-0x{c['end']:x}: texture "
            f"{t['texture_width']}x{t['texture_height']}, palette "
            f"{t['palette_bytes']} B"
            + (f", {t['tile_records']} tile records"
               if t["tile_records"] else "")
            + f"; {'; '.join(c['provenance'])} */")
        lines.append(f"const LzToken {name}_tokens"
                     f"[{len(c['tokens']) + len(c['extra_tokens'])}]"
                     f" = {{")
        cells = [f"{{0, 0, 0x{t2[1]:02x}}}" if t2[0] == 0
                 else f"{{{t2[1]}, {t2[2]}, 0}}"
                 for t2 in c["tokens"] + c["extra_tokens"]]
        for i in range(0, len(cells), 6):
            lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
        lines += ["};", ""]
    lines.append(f"const TextureChunkInfo fd_texture_chunks"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines += ["};", ""]
    for s in data["glyph_streams"]:
        name = f"fd_glyph_stream_{s['rom']:06x}"
        text = s["text"].replace("\\", "\\\\").replace("*/", "* /")
        lines.append(f"/* ROM 0x{s['rom']:x}-0x{s['end']:x}: "
                     f"{'; '.join(s['provenance'])}: {text} */")
        vals = []
        for c in s["codes"]:
            if isinstance(c, str):
                vals.append({"space": "FD_GLYPH_SPACE",
                             "wide": "FD_GLYPH_WIDE",
                             "skip2": "0xFFFB",
                             "end": "FD_GLYPH_END",
                             "nl": "FD_GLYPH_NL",
                             "cr": "FD_GLYPH_CR"}[c])
            else:
                vals.append(f"FD_GLYPH_CODE({c[0]}, 0x{c[1]:x})")
        vals += ["0"] * (s["pad_bytes"] // 2)
        lines.append(f"const u16 {name}[{len(vals)}] = {{")
        for i in range(0, len(vals), 6):
            lines.append("    " + ", ".join(vals[i:i + 6]) + ",")
        lines += ["};", ""]
    for t in data["glyph_tables"]:
        lines.append(f"/* ROM 0x{t['rom']:x}-0x{t['end']:x} "
                     f"{t['name']} ({t['kind']}): {t['evidence']} */")
        lines.append(f"const u32 fd_glyph_table_{t['name']}"
                     f"[{len(t['entries'])}] = {{")
        vals = [f"0x{va:08x}" if va else "0" for va in t["entries"]]
        for i in range(0, len(vals), 4):
            lines.append("    " + ", ".join(vals[i:i + 4]) + ",")
        lines += ["};", ""]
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
        data = json.loads((OUT / "texture_chunks.json").read_text())
    else:
        data = extract(rom)
        (OUT / "texture_chunks.json").write_text(json.dumps(data))
        (OUT / "texture_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_classified"] = data["classified"]
    proof["_prior_extents"] = data["prior_extents"]
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    by = {}
    for name, v in proof.items():
        if name.startswith("_"):
            continue
        k = name.split("_")[0]
        n, b = by.get(k, (0, 0))
        by[k] = (n + 1, b + v["bytes"])
    total = sum(b for _, b in by.values())
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{sum(n for n, _ in by.values())} extents, {total} bytes "
          f"({by})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
