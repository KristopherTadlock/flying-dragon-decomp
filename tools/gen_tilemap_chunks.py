#!/usr/bin/env python3
"""Extract tilemap chunks (wave 189 w3): generalize wave 188's font chunk.

Inventory: every func_800967CC (headerless LZ) / func_800ACBFC
(descriptor install) caller in src/matched + src/nonmatching, and the
ROM extents each can reach (pair tables in main/ov1/ov0 data plus
code immediates).  Each unique extent is classified by decompressing
it and checking structure:

  tilemap_desc  1-3 TilemapDesc layers (w/h/tile nonzero), cell maps,
                +4 per-tile records, palette, texture, exact tiling
                (see include/tilemap_chunks.h).  CONVERTED.
  cellmap       decompresses to exactly one u16 cell map
                (0x258 = 20x15, 0x960 = 40x30), loaded straight into
                a layer's cells buffer.  CONVERTED.
  texture_desc  descriptor with w=h=tile_w=tile_h=0, cells == unk4:
                palette+texture sprite sheet, no cell map.
                Inventoried, not converted.
  font_wave188  ROM 0x8B46A0-0x8C7DC0, already converted wave 188.
                Inventoried for overlap accounting, not re-converted.
  model         func_800B28A0 tables (no descriptor install).
  nested_text   func_800C21BC archives: outer extent DMA'd raw, inner
                {offset, size} pairs name LZ glyph streams.

Converted source form is the LZ token list (wave 188: a greedy
encoder does not reproduce the original token choices) plus the
explicit trailing bytes between stream end and the 16-aligned
code/table extent end (0-15 B, mostly zero, never read by the
decompressor).  The serializer rebuilds each extent from the JSON
alone; descriptor/section structure is asserted on extraction and
re-asserted from the token list on --verify.  No raw byte blobs:
opaque payloads are LZ literal bytes and the <=15 trailing bytes.

Usage:
  gen_tilemap_chunks.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_tilemap_chunks.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                           alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"
FONT_CHUNK = (0x8B46A0, 0x8C7DC0)  # wave 188, overlap accounting only

# Pair tables reachable from LZ callers: (label, table ROM, entries).
# Entry counts are the maximal valid-pair runs (docs/data-asset-
# directory.md) trimmed to the consumer's table: empty terminator
# entries are included in the count where the run has one.
TABLES = [
    ("D_80127564 func_8009FAA4/8009F9A8", 0x92164, 10),
    ("D_801276A0 func_800A056C", 0x922A0, 40),      # [39] empty
    ("D_8012907C func_800A4EC8", 0x93C7C, 19),
    ("D_8012CF48 func_800C0720", 0x97B48, 8),
    ("ov1 D_803528E4 func_8031B340/8031B484/8031B510 views",
     0xE66E4, 40),
    ("ov0 D_80373998 func_80367E4C", 0xFC528, 8),
    ("ov0 D_803739F0 func_80368574", 0xFC580, 10),  # [0] empty
]
# Code-immediate extents (duplicates of table entries merge by extent).
IMMEDIATES = [
    ("func_800A0BC8", 0x91EE20, 0x925C40),
    ("func_80097248 (nonmatching)", 0x637740, 0x63A060),
    ("func_800A4F5C", 0x8C80A0, 0x8CB870),
    ("func_800973C4", 0x8CD050, 0x8D1210),
    ("func_800AE8FC font",) + FONT_CHUNK,
    ("func_800A5D14", 0x4D0370, 0x4F0420),
    ("func_800A5D14", 0x89DEE0, 0x8A41E0),
    # Cellmap overlays decompressed into a cells buffer:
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
# Non-descriptor LZ consumers, inventoried in summary form.
MODEL_TABLES = [("func_800B28A0 D_8012A330", 0x94F30, 21),
                ("func_800B28A0 D_8012A5A8", 0x951A8, 21)]
NESTED_TABLE = ("func_800C21BC D_8012D0E4", 0x97CE4, 12)
CELLMAP_SIZES = {0x258: (20, 15), 0x960: (40, 30)}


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
    Tokens: [0, byte] literal, [1, offset, length] reference.
    Same format as tools/gen_charset_font.py (wave 188), plus: the
    encoder sometimes writes ONE extra token after the declared
    output size is reached (its flag bit is the next bit of the
    final flag byte, or a fresh flag byte when the token count is a
    multiple of 8).  The decompressor never reads it.  It is parsed
    here as extra_tokens so the extent re-serializes exactly; what
    remains after it is zero padding to the extent end.  A literal
    extra token with flag bit 0 would be indistinguishable from
    padding and is left in the padding (bytes still reproduce)."""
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
        # Remaining bits of the final flag byte past the last token.
        rest = flags & ((1 << (next_bit + 1)) - 1)
        assert rest in (0, 1 << next_bit), (hex(a), hex(flags), next_bit)
        if rest:
            tok, p = _lz_token(rom, p, 1)
            extra.append(tok)
    elif p < b and any(rom[p:b]):
        # Token count was a multiple of 8: a fresh flag byte.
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


def parse_descs(out, layers):
    descs = []
    for d in range(layers):
        base = d * 0x18
        cells, unk4, pal, tex = struct.unpack_from(">4I", out, base)
        fmt, unk12 = struct.unpack_from(">2H", out, base + 0x10)
        w, h, tw, th = out[base + 0x14:base + 0x18]
        descs.append(dict(cells=base + cells, unk4=base + unk4,
                          palette=base + pal, texture=base + tex,
                          format=fmt, unk12=unk12, w=w, h=h,
                          tile_w=tw, tile_h=th))
    return descs


def check_tilemap(out):
    """Return structure summary if out is a tilemap chunk, else None.
    Exactly one layer count in 1..4 may validate."""
    hits = []
    for layers in range(1, 5):
        if len(out) < layers * 0x18:
            continue
        ds = parse_descs(out, layers)
        d0 = ds[0]
        if not all(d["w"] and d["h"] and d["tile_w"] and d["tile_h"]
                   for d in ds):
            continue
        if d0["cells"] != layers * 0x18:
            continue
        pos, ok = d0["cells"], True
        for d in ds:  # cell maps sequential, shared other sections
            if d["cells"] != pos:
                ok = False
            pos += d["w"] * d["h"] * 2
            if (d["unk4"], d["palette"], d["texture"], d["format"],
                    d["tile_w"], d["tile_h"]) != \
               (d0["unk4"], d0["palette"], d0["texture"], d0["format"],
                    d0["tile_w"], d0["tile_h"]):
                ok = False
        if not ok or d0["unk4"] != pos:
            continue
        if not (d0["unk4"] < d0["palette"] < d0["texture"] < len(out)):
            continue
        unk4_b = d0["palette"] - d0["unk4"]
        pal_b = d0["texture"] - d0["palette"]
        tex_b = len(out) - d0["texture"]
        if unk4_b % 8 or pal_b % 2 or not d0["format"]:
            continue
        if (tex_b * 2) % d0["format"]:
            continue
        tex_h = tex_b * 2 // d0["format"]  # 4bpp, format = width px
        recs = [struct.unpack_from(">4h", out, d0["unk4"] + 8 * i)
                for i in range(unk4_b // 8)]
        # Records for unused tiles may sit on/past the texture edge
        # (ROM 0x8D1E20 record 1629: tex_y == texture height, not
        # referenced by any cell); referenced records are strict.
        if not all(0 <= r[0] < d0["format"] and 0 <= r[1] <= tex_h
                   and r[3] in (0, 1, 2, 3) for r in recs):
            continue
        max_tile, used = 0, set()
        for d in ds:
            cells = struct.unpack_from(
                f">{d['w'] * d['h']}H", out, d["cells"])
            used |= {c & 0xFFF for c in cells if c not in (0, 0xFFFF)}
            max_tile = max([max_tile] + list(used))
        if max_tile >= len(recs):
            continue
        if not all(recs[i][1] < tex_h for i in used):
            continue
        hits.append(dict(
            layers=layers, descriptors=ds,
            cell_bytes=[d["w"] * d["h"] * 2 for d in ds],
            unk4_bytes=unk4_b, tile_records=len(recs),
            palette_bytes=pal_b, texture_bytes=tex_b,
            texture_width=d0["format"], texture_height=tex_h,
            max_cell_tile=max_tile))
    assert len(hits) <= 1, "ambiguous layer count"
    return hits[0] if hits else None


def check_texture_desc(out):
    """Descriptor with no cell map: w=h=tile=0, cells == unk4."""
    if len(out) < 0x18:
        return None
    d = parse_descs(out, 1)[0]
    if (d["w"], d["h"], d["tile_w"], d["tile_h"]) != (0, 0, 0, 0):
        return None
    if not (d["cells"] == d["unk4"] == 0x18
            <= d["palette"] < d["texture"] < len(out)):
        return None
    if not d["format"] or ((len(out) - d["texture"]) * 2) % d["format"]:
        return None
    return dict(descriptor=d,
                pre_palette_bytes=d["palette"] - d["unk4"],
                palette_bytes=d["texture"] - d["palette"],
                texture_bytes=len(out) - d["texture"],
                texture_width=d["format"],
                texture_height=(len(out) - d["texture"]) * 2
                // d["format"])


def inventory(rom):
    """Unique extents from tables + immediates, with provenance."""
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


def extract(rom):
    chunks, classified = [], []
    for (a, b), prov in sorted(inventory(rom).items()):
        size, toks, extra, consumed, out = lz_parse(rom, a, b)
        trailing = list(rom[consumed:b])
        assert len(trailing) < 16, (hex(a), len(trailing))
        entry = dict(rom=a, end=b, provenance=prov,
                     declared_size=size, tokens=len(toks),
                     extra_tokens=extra, trailing_bytes=trailing)
        if (a, b) == FONT_CHUNK:
            entry["class"] = "font_wave188"
            entry["tilemap"] = check_tilemap(out)
            assert entry["tilemap"]
        elif size in CELLMAP_SIZES and check_tilemap(out) is None \
                and check_texture_desc(out) is None:
            entry["class"] = "cellmap"
            w, h = CELLMAP_SIZES[size]
            cells = struct.unpack_from(f">{w * h}H", out, 0)
            entry["cellmap"] = dict(w=w, h=h,
                                    nonzero=sum(c != 0 for c in cells),
                                    max_tile=max(c & 0xFFF for c in cells))
            chunks.append(dict(entry, tokens=toks))
        elif check_tilemap(out) is not None:
            entry["class"] = "tilemap_desc"
            entry["tilemap"] = check_tilemap(out)
            chunks.append(dict(entry, tokens=toks))
        elif check_texture_desc(out) is not None:
            entry["class"] = "texture_desc"
            entry["texture_desc"] = check_texture_desc(out)
        else:
            entry["class"] = "unclassified"
        classified.append(entry)
    # Converted extents: disjoint, and disjoint from the font chunk.
    spans = sorted((c["rom"], c["end"]) for c in chunks)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e <= s, "overlapping converted extents"
    assert all(e <= FONT_CHUNK[0] or s >= FONT_CHUNK[1]
               for s, e in spans)
    # Model tables: declared sizes only (structure not typed).
    model = []
    for label, table, n in MODEL_TABLES:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            model.append(dict(provenance=f"{label}[{i}]", rom=a, end=b,
                              declared_size=struct.unpack_from(
                                  "<I", rom, a)[0]))
    # Nested text archives: inner {offset,size} pairs tile the outer
    # extent (first offset = inner table size in bytes).
    label, table, n = NESTED_TABLE
    nested = []
    for i in range(n):
        a, b = struct.unpack_from(">2I", rom, table + 8 * i)
        off0 = struct.unpack_from(">I", rom, a)[0]
        pairs = [struct.unpack_from(">2I", rom, a + 8 * j)
                 for j in range(off0 // 8)]
        assert all(pairs[j][0] + pairs[j][1] == pairs[j + 1][0]
                   for j in range(len(pairs) - 1))
        assert pairs[-1][0] + pairs[-1][1] <= b - a
        nested.append(dict(provenance=f"{label}[{i}]", rom=a, end=b,
                           inner_streams=len(pairs),
                           inner_bytes=pairs[-1][0] + pairs[-1][1]
                           - off0))
    for c in chunks:
        c["decompressed_sha256"] = hashlib.sha256(
            lz_decompress(c["declared_size"], c["tokens"])).hexdigest()
    return dict(chunks=chunks, classified=classified,
                model=model, nested_text=nested)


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
    """Re-assert descriptor/cellmap structure from the token lists."""
    for c in data["chunks"]:
        out = lz_decompress(c["declared_size"], c["tokens"])
        assert hashlib.sha256(out).hexdigest() == \
            c["decompressed_sha256"], hex(c["rom"])
        if c["class"] == "tilemap_desc":
            assert check_tilemap(out) == c["tilemap"], hex(c["rom"])
        else:
            w, h = CELLMAP_SIZES[c["declared_size"]]
            cells = struct.unpack_from(f">{w * h}H", out, 0)
            assert c["cellmap"] == dict(
                w=w, h=h, nonzero=sum(x != 0 for x in cells),
                max_tile=max(x & 0xFFF for x in cells)), hex(c["rom"])


def emit_c(data):
    lines = ["/* Generated by tools/gen_tilemap_chunks.py -- do not edit.",
             " * Tilemap descriptor + cellmap chunk LZ token lists.",
             " * See include/tilemap_chunks.h. */",
             '#include "tilemap_chunks.h"', ""]
    infos = []
    for c in data["chunks"]:
        name = f"fd_chunk_{c['rom']:06x}"
        if c["class"] == "tilemap_desc":
            t = c["tilemap"]; d = t["descriptors"][0]
            info = (f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
                    f"{c['declared_size']}, {len(c['tokens'])}, 0, "
                    f"{t['layers']}, 0x{d['format']:x}, {d['w']}, "
                    f"{d['h']}, {d['tile_w']}, {d['tile_h']}, "
                    f"{len(c['trailing_bytes'])}}}")
            desc = (f"{t['layers']} layer(s) {d['w']}x{d['h']} "
                    f"tile {d['tile_w']}x{d['tile_h']}, "
                    f"{t['tile_records']} tile records, palette "
                    f"{t['palette_bytes']} B, texture "
                    f"{t['texture_width']}x{t['texture_height']}")
        else:
            m = c["cellmap"]
            info = (f"{{0x{c['rom']:x}, 0x{c['end']:x}, "
                    f"{c['declared_size']}, {len(c['tokens'])}, 1, "
                    f"0, 0, {m['w']}, {m['h']}, 0, 0, "
                    f"{len(c['trailing_bytes'])}}}")
            desc = f"cellmap {m['w']}x{m['h']}"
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
    lines.append(f"const TilemapChunkInfo fd_tilemap_chunks"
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
        data = json.loads((OUT / "tilemap_chunks.json").read_text())
    else:
        data = extract(rom)
        (OUT / "tilemap_chunks.json").write_text(json.dumps(data))
        (OUT / "tilemap_chunks.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_classified"] = [
        {k: v for k, v in e.items() if k != "tokens"}
        for e in data["classified"]]
    proof["_model"] = data["model"]
    proof["_nested_text"] = data["nested_text"]
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    total = sum(v["bytes"] for k, v in proof.items()
                if not k.startswith("_"))
    by_class = {}
    for c in data["chunks"]:
        n, b = by_class.get(c["class"], (0, 0))
        by_class[c["class"]] = (n + 1, b + c["end"] - c["rom"])
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{len(data['chunks'])} extents, {total} bytes "
          f"({by_class})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
