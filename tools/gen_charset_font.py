#!/usr/bin/env python3
"""Extract charset table, anchored glyph streams, font chunk (wave 188 w3).

Located (see include/charset_font.h for the full format write-up):
  * glyph table D_80129B90, ROM 0x94790-0x94B28 (460 x {kind, tile}),
    consumed by func_800AEA3C; ASCII code = c + 0xC1 with specials
    ' '->0xFFF9, ','->0x00A5, '.'->0x011C (func_800A6ADC).
  * 43 glyph streams anchored by func_800AEA3C call sites in src/
    (main + overlay1 + overlay0 data), decoded to text where the
    ASCII mapping applies; other codes stay numeric {palette, index}.
  * font/tilemap chunk ROM 0x8B46A0-0x8C7DC0, loaded by
    func_800AE8FC through the headerless LZ decompressor
    func_800967CC (u32 LE size; flag bits MSB first; literal /
    short ref len2 off<=128 / long ref len1-8 off<=4096).
    Decompressed: two TilemapDesc layers (40x30 cells, 8x8 tiles),
    cell maps, an unproven 0x8000 section, 0x2000 palette,
    0x20000 texture (4096 tiles x 32 B).

Source-form proof: extraction writes structured JSON plus a C
rendering; the serializer rebuilds every extent from the JSON alone
(glyph entries from {kind, tile}, stream codes from {palette, index}
or named controls, the compressed chunk from its LZ token list --
literal bytes and {offset, length} references, flag bytes and the
short/long reference encoding recomputed, zero pad regenerated) and
compares byte-for-byte (sha256) against baserom.z64.  No raw byte
blobs; the only opaque payloads are literal bytes inside LZ tokens
and numeric glyph indices.  Decompressed-chunk structure (descriptor
offsets, section tiling, cell/palette/texture sizes) is asserted on
extraction and recorded in proof.json, but the decompressed bytes
themselves are not stored.

Usage:
  gen_charset_font.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_charset_font.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                         alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"

GLYPH_TABLE = (0x94790, 460)            # D_80129B90, VRAM = ROM + 0x80095400
FONT_CHUNK = (0x8B46A0, 0x8C7DC0)       # func_800AE8FC
# Other tilemap chunks through the same loader, checked for the LZ
# format + descriptor shape only (not converted): (rom, end, layers)
OTHER_CHUNKS = [(0x8C80A0, 0x8CB870, 2), (0x8CD050, 0x8D1210, 2),
                (0x637740, 0x63A060, 1), (0x91EE20, 0x925C40, 3)]

# Segment VA -> ROM: (vram_base, rom_base, rom_end)
SEGMENTS = [(0x80096450, 0x1050, 0xA9BE0),      # main
            (0x80315DE0, 0xA9BE0, 0xEE580),     # overlay1
            (0x803659F0, 0xEE580, 0xFE810)]     # overlay0

# Stream VAs passed to func_800AEA3C in src/ (grep of call sites;
# D_80208290/A8 contexts and BSS buffers excluded).
STREAM_VAS = [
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


def rom_offset(va):
    for base, rom, end in SEGMENTS:
        r = va - base + rom
        if rom <= r < end:
            return r
    raise ValueError(hex(va))


def decode_text(codes):
    """Best-effort text: ASCII range via c + 0xC1, controls named,
    everything else <hex>.  Documentation only; codes are the data."""
    s = ""
    for v in codes:
        idx = v & 0xFFF
        if v in CONTROLS:
            s += {"space": " ", "wide": "  ", "end": "",
                  "nl": "\n", "cr": "\r", "skip2": "  "}[CONTROLS[v]]
        elif idx == 0x0A5:
            s += ","
        elif 0xE2 <= idx <= 0x13F and v >> 12 == 0:
            s += chr(idx - 0xC1)
        else:
            s += f"<{v:x}>"
    return s


def lz_parse(rom, a, b):
    """Return (declared_size, tokens, consumed_end, decompressed).
    Tokens: [0, byte] literal, [1, offset, length] reference."""
    size = struct.unpack_from("<I", rom, a)[0]
    p, out, toks = a + 4, bytearray(), []
    while len(out) < size:
        flags = rom[p]; p += 1
        for bit in range(7, -1, -1):
            if len(out) >= size:
                break
            if not (flags >> bit) & 1:
                toks.append([0, rom[p]]); out.append(rom[p]); p += 1
            else:
                b0 = rom[p]; p += 1
                if b0 < 0x80:
                    off, length = b0 + 1, 2
                else:
                    b1 = rom[p]; p += 1
                    off = (((b0 << 8) | b1) & 0xFFF) + 1
                    length = ((b0 & 0x7F) >> 4) + 1
                assert 1 <= off <= len(out), (hex(a), len(out), off)
                toks.append([1, off, length])
                for _ in range(min(length, size - len(out))):
                    out.append(out[-off])
    assert p <= b, (hex(a), hex(p), hex(b))
    return size, toks, p, bytes(out)


def lz_serialize(size, toks, total):
    out = bytearray(struct.pack("<I", size))
    for i in range(0, len(toks), 8):
        group = toks[i:i + 8]
        flags = 0
        body = bytearray()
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
    assert len(out) <= total
    out += b"\0" * (total - len(out))
    return bytes(out)


def check_tilemap(out, layers):
    """Assert descriptor/section tiling; return section summary."""
    descs = []
    for d in range(layers):
        base = d * 0x18
        cells, unk4, pal, tex = struct.unpack_from(">4I", out, base)
        fmt, unk12 = struct.unpack_from(">2H", out, base + 0x10)
        w, h, tw, th = out[base + 0x14:base + 0x18]
        # stored offsets are relative to the descriptor itself
        descs.append(dict(cells=base + cells, unk4=base + unk4,
                          palette=base + pal, texture=base + tex,
                          format=fmt, unk12=unk12, w=w, h=h,
                          tile_w=tw, tile_h=th))
    d0 = descs[0]
    cell_bytes = d0["w"] * d0["h"] * 2
    assert d0["cells"] == layers * 0x18
    for i, d in enumerate(descs):
        assert d["cells"] == d0["cells"] + i * cell_bytes
        assert (d["unk4"], d["palette"], d["texture"]) == \
               (d0["unk4"], d0["palette"], d0["texture"])
        assert (d["w"], d["h"], d["tile_w"], d["tile_h"]) == \
               (d0["w"], d0["h"], d0["tile_w"], d0["tile_h"])
    assert d0["unk4"] == d0["cells"] + layers * cell_bytes
    assert d0["cells"] < d0["unk4"] < d0["palette"] < d0["texture"] \
        < len(out)
    return dict(descriptors=descs, cell_bytes=cell_bytes,
                unk4_bytes=d0["palette"] - d0["unk4"],
                palette_bytes=d0["texture"] - d0["palette"],
                texture_bytes=len(out) - d0["texture"])


def extract(rom):
    a, n = GLYPH_TABLE
    entries = struct.unpack_from(f">{n}H", rom, a)
    glyphs = [[e >> 12, e & 0xFFF] for e in entries]
    assert all(k in (0, 1, 2) for k, _ in glyphs)   # no kind 3
    assert glyphs[0] == [0, 0] and glyphs[-1] == [0, 0]

    streams = []
    for va in STREAM_VAS:
        r, codes = rom_offset(va), []
        while True:
            w = struct.unpack_from(">H", rom, r + 2 * len(codes))[0]
            codes.append(w)
            if w == 0xFFFC:
                break
            assert len(codes) < 512, hex(va)
        toks = []
        for v in codes:
            if v in CONTROLS:
                toks.append(CONTROLS[v])
            else:
                assert (v & 0xFFF) < n, (hex(va), hex(v))
                toks.append([v >> 12, v & 0xFFF])
        streams.append(dict(va=va, rom=r, tokens=toks,
                            text=decode_text(codes)))
    spans = sorted((s["rom"], s["rom"] + 2 * len(s["tokens"]))
                   for s in streams)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e <= s, "overlapping streams"

    a, b = FONT_CHUNK
    size, toks, consumed, out = lz_parse(rom, a, b)
    font = dict(rom=a, end=b, declared_size=size, tokens=toks,
                pad=b - consumed,
                decompressed_sha256=hashlib.sha256(out).hexdigest(),
                tilemap=check_tilemap(out, 2))
    assert font["tilemap"]["texture_bytes"] == 4096 * 32
    assert font["tilemap"]["palette_bytes"] == 256 * 16 * 2

    others = []
    for a, b, layers in OTHER_CHUNKS:
        size, toks, consumed, out = lz_parse(rom, a, b)
        others.append(dict(rom=a, end=b, declared_size=size,
                           tokens=len(toks), pad=b - consumed,
                           pad_hex=rom[consumed:b].hex(),
                           tilemap=check_tilemap(out, layers)))
    return dict(glyphs=glyphs, streams=streams, font=font,
                other_chunks=others)


def serialize(data):
    """{extent_name: (rom_start, bytes)} from structured data alone."""
    ext = {}
    a, _ = GLYPH_TABLE
    ext["glyph_table"] = (a, b"".join(
        struct.pack(">H", (k << 12) | t) for k, t in data["glyphs"]))
    for s in data["streams"]:
        codes = [CONTROL_CODES[t] if isinstance(t, str)
                 else (t[0] << 12) | t[1] for t in s["tokens"]]
        ext[f"stream_{s['va']:08x}"] = (
            s["rom"], b"".join(struct.pack(">H", c) for c in codes))
    f = data["font"]
    ext["font_chunk"] = (f["rom"], lz_serialize(
        f["declared_size"], f["tokens"], f["end"] - f["rom"]))
    return ext


def emit_c(data):
    lines = ["/* Generated by tools/gen_charset_font.py -- do not edit.",
             " * Glyph table D_80129B90 (ROM 0x94790), anchored glyph",
             " * streams, and the font chunk LZ token list (ROM",
             " * 0x8B46A0-0x8C7DC0).  See include/charset_font.h. */",
             '#include "charset_font.h"', ""]
    lines.append("const u16 fd_glyph_table[460] = {")
    for i in range(0, 460, 6):
        row = ", ".join(f"FD_GLYPH_ENTRY({k}, 0x{t:03x})"
                        for k, t in data["glyphs"][i:i + 6])
        lines.append(f"    {row},")
    lines += ["};", ""]
    for s in data["streams"]:
        text = s["text"].replace("\n", "\\n").replace("*/", "* /")
        lines.append(f"/* {text} */")
        lines.append(f"const u16 fd_stream_{s['va']:08x}"
                     f"[{len(s['tokens'])}] = {{")
        cells = []
        for t in s["tokens"]:
            if isinstance(t, str):
                cells.append({"space": "FD_GLYPH_SPACE",
                              "wide": "FD_GLYPH_WIDE",
                              "skip2": "0xFFFB", "end": "FD_GLYPH_END",
                              "nl": "FD_GLYPH_NL",
                              "cr": "FD_GLYPH_CR"}[t])
            else:
                cells.append(f"FD_GLYPH_CODE({t[0]}, 0x{t[1]:03x})")
        for i in range(0, len(cells), 6):
            lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
        lines += ["};", ""]
    toks = data["font"]["tokens"]
    lines.append(f"/* Font chunk: {len(toks)} LZ tokens, declared "
                 f"decompressed size {data['font']['declared_size']}, "
                 f"{data['font']['pad']} pad bytes. */")
    lines.append(f"const LzToken fd_font_tokens[{len(toks)}] = {{")
    cells = [f"{{0, 0, 0x{t[1]:02x}}}" if t[0] == 0
             else f"{{{t[1]}, {t[2]}, 0}}" for t in toks]
    for i in range(0, len(cells), 6):
        lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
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
        data = json.loads((OUT / "charset_font.json").read_text())
    else:
        data = extract(rom)
        (OUT / "charset_font.json").write_text(json.dumps(data))
        (OUT / "charset_font.inc.c").write_text(emit_c(data))
    proof, ok = prove(rom, data)
    proof["_font_decompressed"] = dict(
        declared_size=data["font"]["declared_size"],
        sha256=data["font"]["decompressed_sha256"],
        tilemap=data["font"]["tilemap"])
    proof["_other_chunks_checked"] = data["other_chunks"]
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    total = sum(v["bytes"] for k, v in proof.items()
                if not k.startswith("_"))
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{len(proof) - 2} extents, {total} bytes")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
