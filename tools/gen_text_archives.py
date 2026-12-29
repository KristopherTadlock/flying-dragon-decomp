#!/usr/bin/env python3
"""Extract nested text archives (wave 191 w3).

Builds on wave 188 (docs/data-charset-font.md: LZ format, glyph
codes), wave 189 (docs/data-tilemap-chunks.md: caller/extent
inventory; nested archives inventoried there) and wave 190
(docs/data-texture-chunks.md: glyph pointer-table sets).  The LZ
parser and the pair-table/immediate inventory are reused from
tools/gen_tilemap_chunks.py / gen_texture_chunks.py so overlap with
every wave-188/189/190 converted extent can be asserted.

Format (consumer gameLoadTextArchiveStream, func_800C21BC):
the directory D_8012D0E4 (ROM 0x97CE4, 12 entries) holds
{rom_start, rom_end} pairs.  An outer archive is NOT itself
compressed: it is DMA'd raw, starts with an inner pair table of
{offset, size} u32 BE pairs (first offset = table size in bytes,
inner streams tile consecutively), and each inner extent is one
headerless-LZ stream (gameLzDecompress) decompressing to a u16 BE
glyph-code stream.  After the last inner stream there are 6-14
zero slack bytes to the directory-given extent end.  The 12
archives tile ROM 0x4A3830-0x4CEA70 contiguously (directory order
is not ROM order: archive 7 sits between 9 and 10).

Inner code layer (interpreter func_800C2360, jump tables
jtbl_801359DC for 0xFF41-0xFF80 and jtbl_801359A0 for
0xFFF0-0xFFFE; drawer controls per wave 188): glyph codes are
{palette, index} with palette 0 and index <= 0x1C3 in all 1,818
streams; controls space/wide/wait/end/nl (0xFFF9/FFFA/FFFB/FFFC/
FFFD; no 0xFFFE occurs); escapes 0xFF61/62 palette 8/9,
0xFF63 palette restore, 0xFF70/0xFFF0 item-name substitution
(archive 5), 0xFFF3 second item name, 0xFF71 player name,
0xFF73 numeric substitution with one following parameter code,
0xFFF2 with two following parameter codes (semantics unproven).
Every stream ends with exactly one 0xFFFC, at the end.

Converted source form: per inner stream, the LZ token list
(+ explicit extra token + zero trailing bytes) AND the decoded
code list ({palette, index} / named controls / named escapes with
parameters).  Both are needed: the exact LZ encoder is still
unrecovered (wave 188), so codes alone cannot re-encode
byte-identically, and tokens alone are not the editable text.
The serializer rebuilds the directory and every archive from the
JSON alone (inner offsets/sizes recomputed from the serialized
inner streams, slack regenerated as zeros); --verify additionally
re-derives the code list from the token list and asserts equality.
No raw byte blobs: opaque payloads are LZ literal bytes and the
0xFFF2 parameter codes.

Usage:
  gen_text_archives.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_text_archives.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                          alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
OUT = Path(__file__).resolve().parent.parent / "generated"
DIRECTORY = (0x97CE4, 12)          # D_8012D0E4 {rom_start, rom_end}
GLYPH_TABLE_188 = (0x94790, 0x94790 + 460 * 2)

CONTROLS = {0xFFF9: "space", 0xFFFA: "wide", 0xFFFB: "wait",
            0xFFFC: "end", 0xFFFD: "nl", 0xFFFE: "cr"}
# Escapes with no parameter code, as proven from func_800C2360.
ESCAPES = {0xFF61: "palette8", 0xFF62: "palette9",
           0xFF63: "palette_restore", 0xFF70: "item_name",
           0xFF71: "player_name", 0xFFF0: "item_name",
           0xFFF3: "item_name2"}
# Escapes followed by parameter codes (consumed by the handler):
# 0xFF73 numeric substitution, 1 param; 0xFFF2, 2 params.
PARAM_ESCAPES = {0xFF73: ("number", 1), 0xFFF2: ("esc_fff2", 2)}
NAME_CODES = {v: k for k, v in CONTROLS.items()}
# item_name is both 0xFF70 and 0xFFF0; keep the exact code in JSON
# for that one (["item_name", 0xFF70]) so serialization is exact.

# --- prior-extent inventory, reused from gen_texture_chunks.py ---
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
GLYPH_TABLES_190 = [  # (table ROM, entries incl. NULL, kind)
    (0xECBAC, 9, "stream"), (0xECC38, 81, "stream"),
    (0xECD7C, 9, "group"), (0xFBAA8, 2, "stream"),
    (0xFBCC4, 5, "stream"), (0xFC1A4, 19, "stream"),
    (0xFC508, 6, "stream"), (0xFCB50, 50, "stream"),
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


# --- inner code layer ---
def parse_codes(out):
    """Decompressed bytes -> structured code list (asserted shape).

    Entries: [palette, index] glyph, "space"/"wide"/"wait"/"end"/
    "nl"/"cr" control, "palette8"/... escape, ["item_name", code]
    (0xFF70 vs 0xFFF0), ["number", param], ["esc_fff2", p0, p1].
    """
    assert len(out) % 2 == 0 and len(out) >= 2
    raw = struct.unpack(f">{len(out) // 2}H", out)
    assert raw[-1] == 0xFFFC and 0xFFFC not in raw[:-1]
    codes, i = [], 0
    while i < len(raw):
        c = raw[i]; i += 1
        if c in CONTROLS:
            codes.append(CONTROLS[c])
        elif c in PARAM_ESCAPES:
            name, n = PARAM_ESCAPES[c]
            assert i + n <= len(raw) - 1, (hex(c), i)
            codes.append([name] + list(raw[i:i + n])); i += n
        elif c in ESCAPES:
            if ESCAPES[c] == "item_name":
                codes.append(["item_name", c])
            else:
                codes.append(ESCAPES[c])
        else:
            assert c >> 12 == 0 and (c & 0xFFF) <= 0x1C3, hex(c)
            codes.append([0, c & 0xFFF])
    assert codes[-1] == "end"
    return codes


def codes_to_bytes(codes):
    raw = []
    for c in codes:
        if isinstance(c, str):
            raw.append(NAME_CODES.get(c) or
                       {v: k for k, v in ESCAPES.items()
                        if v != "item_name"}[c])
        elif isinstance(c[0], str):
            if c[0] == "item_name":
                raw.append(c[1])
            elif c[0] == "number":
                raw += [0xFF73, c[1]]
            else:
                assert c[0] == "esc_fff2"
                raw += [0xFFF2, c[1], c[2]]
        else:
            raw.append((c[0] << 12) | c[1])
    return b"".join(struct.pack(">H", v) for v in raw)


def decode_text(codes):
    """Best-effort text for documentation; codes are the data."""
    s = ""
    for c in codes:
        if isinstance(c, str):
            s += {"space": " ", "wide": "  ", "end": "", "nl": "\n",
                  "cr": "\r", "wait": "[wait]",
                  "palette8": "[palette8]", "palette9": "[palette9]",
                  "palette_restore": "[palette]",
                  "player_name": "[player]",
                  "item_name2": "[item2]"}[c]
        elif isinstance(c[0], str):
            if c[0] == "item_name":
                s += "[item]"
            elif c[0] == "number":
                s += f"[num:{c[1]}]"
            else:
                s += f"[fff2:{c[1]},{c[2]}]"
        else:
            idx = c[1]
            if idx == 0x0A5:
                s += ","
            elif 0xE2 <= idx <= 0x13F:
                s += chr(idx - 0xC1)
            else:
                s += f"<{idx:x}>"
    return s


def prior_extents(rom):
    """Every wave-188/189/190 converted extent, recomputed."""
    prior = set()
    for label, table, n in TABLES:
        for i in range(n):
            a, b = struct.unpack_from(">2I", rom, table + 8 * i)
            if a or b:
                prior.add((a, b))
    for label, a, b in IMMEDIATES:
        prior.add((a, b))       # font/tilemap/cellmap/texture chunks
    prior.add(GLYPH_TABLE_188)
    streams = [va2rom(va) for va in STREAM_VAS_188]
    for t, n, kind in GLYPH_TABLES_190:
        prior.add((t, t + 4 * n))
        if kind == "stream":
            for i in range(n):
                va = struct.unpack_from(">I", rom, t + 4 * i)[0]
                if va:
                    streams.append(va2rom(va))
    for r in streams:           # u16 codes to 0xFFFC + zero pad
        p = r
        while struct.unpack_from(">H", rom, p)[0] != 0xFFFC:
            p += 2
        p += 2
        if p % 4 and rom[p:p + 2] == b"\0\0":
            p += 2
        prior.add((r, p))
    return sorted(prior)


def extract(rom):
    drom, dn = DIRECTORY
    entries = [list(struct.unpack_from(">2I", rom, drom + 8 * i))
               for i in range(dn)]
    archives = []
    for ai, (a, b) in enumerate(entries):
        assert a < b
        off0 = struct.unpack_from(">I", rom, a)[0]
        assert off0 % 8 == 0 and off0 >= 8
        pairs = [struct.unpack_from(">2I", rom, a + 8 * j)
                 for j in range(off0 // 8)]
        assert pairs[0][0] == off0
        streams = []
        for si, (off, sz) in enumerate(pairs):
            assert off == (off0 if si == 0 else
                           pairs[si - 1][0] + pairs[si - 1][1]), (ai, si)
            assert sz % 2 == 0 and sz >= 8, (ai, si, sz)
            size, toks, extra, consumed, out = \
                lz_parse(rom, a + off, a + off + sz)
            codes = parse_codes(out)
            assert codes_to_bytes(codes) == out, (ai, si)
            streams.append(dict(
                index=si, offset=off, size=sz, declared_size=size,
                tokens=toks, extra_tokens=extra,
                trailing_bytes=list(rom[consumed:a + off + sz]),
                codes=codes, text=decode_text(codes),
                decompressed_sha256=hashlib.sha256(out).hexdigest()))
        last = pairs[-1][0] + pairs[-1][1]
        slack = (b - a) - last
        assert 0 <= slack < 16 and not any(rom[a + last:b]), (ai, slack)
        archives.append(dict(index=ai, rom=a, end=b,
                             slack_bytes=slack, streams=streams))
    assert len(archives) == 12
    assert sum(len(x["streams"]) for x in archives) == 1818
    assert sum(x["end"] - x["rom"] for x in archives) == 176704
    # Archives tile one contiguous ROM region (directory order is
    # not ROM order).
    spans = sorted((x["rom"], x["end"]) for x in archives)
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, (hex(e), hex(s))
    prior = prior_extents(rom)
    new = [(drom, drom + 8 * dn)] + spans
    for s, e in new:
        for ps, pe in prior:
            assert e <= ps or s >= pe, ("overlap with prior",
                                        hex(s), hex(ps))
    return dict(directory=dict(rom=drom, end=drom + 8 * dn,
                               entries=entries),
                archives=archives,
                prior_extents=[list(p) for p in prior])


def serialize(data):
    """{extent_name: (rom_start, bytes)} from structured data alone."""
    ext = {}
    d = data["directory"]
    blob = b"".join(struct.pack(">2I", a, b) for a, b in d["entries"])
    assert len(blob) == d["end"] - d["rom"]
    ext["directory"] = (d["rom"], blob)
    for arc in data["archives"]:
        assert d["entries"][arc["index"]] == [arc["rom"], arc["end"]]
        inners = []
        for s in arc["streams"]:
            blob = lz_serialize(s["declared_size"],
                                s["tokens"] + s["extra_tokens"],
                                s["trailing_bytes"])
            assert len(blob) == s["size"], (arc["index"], s["index"])
            inners.append(blob)
        off = 8 * len(inners)
        table = bytearray()
        for s, blob in zip(arc["streams"], inners):
            assert s["offset"] == off, (arc["index"], s["index"])
            table += struct.pack(">2I", off, len(blob))
            off += len(blob)
        blob = bytes(table) + b"".join(inners) \
            + b"\0" * arc["slack_bytes"]
        assert len(blob) == arc["end"] - arc["rom"], arc["index"]
        ext[f"archive_{arc['index']:02d}"] = (arc["rom"], blob)
    return ext


def verify_structure(data):
    """Re-derive codes from token lists; assert tiling/overlap."""
    for arc in data["archives"]:
        off = 8 * len(arc["streams"])
        for s in arc["streams"]:
            assert s["offset"] == off
            off += s["size"]
            out = lz_decompress(s["declared_size"], s["tokens"])
            assert hashlib.sha256(out).hexdigest() == \
                s["decompressed_sha256"], (arc["index"], s["index"])
            assert parse_codes(out) == s["codes"], \
                (arc["index"], s["index"])
            assert codes_to_bytes(s["codes"]) == out
            assert decode_text(s["codes"]) == s["text"]
            assert not any(s["trailing_bytes"])
        assert off + arc["slack_bytes"] == arc["end"] - arc["rom"]
    spans = sorted((x["rom"], x["end"]) for x in data["archives"])
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s
    d = data["directory"]
    for s, e in [(d["rom"], d["end"])] + spans:
        for ps, pe in data["prior_extents"]:
            assert e <= ps or s >= pe, ("overlap with prior", hex(s))


def emit_c(data):
    lines = ["/* Generated by tools/gen_text_archives.py -- do not edit.",
             " * Nested text archive directory, per-stream LZ token",
             " * lists and decoded glyph-code lists.",
             " * See include/text_archives.h. */",
             '#include "text_archives.h"', ""]
    d = data["directory"]
    lines.append(f"/* Directory D_8012D0E4, ROM 0x{d['rom']:x}"
                 f"-0x{d['end']:x} */")
    lines.append(f"const TextArchiveEntry fd_text_directory"
                 f"[{len(d['entries'])}] = {{")
    lines += [f"    {{0x{a:x}, 0x{b:x}}}," for a, b in d["entries"]]
    lines += ["};", ""]
    infos, stream_infos = [], []
    for arc in data["archives"]:
        infos.append(f"{{0x{arc['rom']:x}, 0x{arc['end']:x}, "
                     f"{len(arc['streams'])}, {arc['slack_bytes']}}}")
        for s in arc["streams"]:
            name = f"fd_text_a{arc['index']:02d}_s{s['index']:03d}"
            stream_infos.append(
                f"{{{arc['index']}, {s['index']}, {s['offset']}, "
                f"{s['size']}, {s['declared_size']}, "
                f"{len(s['tokens'])}, {len(s['codes'])}}}")
            text = s["text"].replace("\\", "\\\\") \
                            .replace("\n", "\\n").replace("*/", "* /")
            lines.append(f"/* archive {arc['index']} stream "
                         f"{s['index']}: {text} */")
            lines.append(f"const LzToken {name}_tokens"
                         f"[{len(s['tokens']) + len(s['extra_tokens'])}]"
                         f" = {{")
            cells = [f"{{0, 0, 0x{t[1]:02x}}}" if t[0] == 0
                     else f"{{{t[1]}, {t[2]}, 0}}"
                     for t in s["tokens"] + s["extra_tokens"]]
            for i in range(0, len(cells), 6):
                lines.append("    " + ", ".join(cells[i:i + 6]) + ",")
            lines.append("};")
            vals = []
            for c in s["codes"]:
                if isinstance(c, str):
                    vals.append({
                        "space": "FD_GLYPH_SPACE", "wide": "FD_GLYPH_WIDE",
                        "wait": "FD_TEXT_WAIT", "end": "FD_GLYPH_END",
                        "nl": "FD_GLYPH_NL", "cr": "FD_GLYPH_CR",
                        "palette8": "FD_TEXT_PALETTE8",
                        "palette9": "FD_TEXT_PALETTE9",
                        "palette_restore": "FD_TEXT_PALETTE_RESTORE",
                        "player_name": "FD_TEXT_PLAYER_NAME",
                        "item_name2": "FD_TEXT_ITEM_NAME2"}[c])
                elif isinstance(c[0], str):
                    if c[0] == "item_name":
                        vals.append("FD_TEXT_ITEM_NAME" if c[1] == 0xFF70
                                    else "FD_TEXT_ITEM_NAME_ALT")
                    elif c[0] == "number":
                        vals += ["FD_TEXT_NUMBER", str(c[1])]
                    else:
                        vals += ["FD_TEXT_ESC_FFF2", str(c[1]), str(c[2])]
                else:
                    vals.append(f"FD_GLYPH_CODE({c[0]}, 0x{c[1]:x})")
            lines.append(f"const u16 {name}_codes[{len(vals)}] = {{")
            for i in range(0, len(vals), 6):
                lines.append("    " + ", ".join(vals[i:i + 6]) + ",")
            lines += ["};", ""]
    lines.append(f"const TextArchiveInfo fd_text_archives"
                 f"[{len(infos)}] = {{")
    lines += [f"    {i}," for i in infos]
    lines += ["};", ""]
    lines.append(f"const TextStreamInfo fd_text_streams"
                 f"[{len(stream_infos)}] = {{")
    lines += [f"    {i}," for i in stream_infos]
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
        data = json.loads((OUT / "text_archives.json").read_text())
    else:
        data = extract(rom)
        (OUT / "text_archives.json").write_text(json.dumps(data))
        (OUT / "text_archives.inc.c").write_text(emit_c(data))
    try:
        verify_structure(data)
    except AssertionError as e:
        print(f"MISMATCH: structure check failed: {e}")
        return 1
    proof, ok = prove(rom, data)
    proof["_prior_extents"] = data["prior_extents"]
    proof["_archives"] = [
        dict(index=x["index"], rom=x["rom"], end=x["end"],
             streams=len(x["streams"]), slack_bytes=x["slack_bytes"],
             inner_table_bytes=8 * len(x["streams"]),
             decompressed_bytes=sum(s["declared_size"]
                                    for s in x["streams"]))
        for x in data["archives"]]
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    total = sum(v["bytes"] for k, v in proof.items()
                if not k.startswith("_"))
    print(f"{'BYTE-IDENTICAL' if ok else 'MISMATCH'}: "
          f"{len(proof) - 2} extents, {total} bytes "
          f"(12 archives 176704 + directory 96; "
          f"{sum(len(x['streams']) for x in data['archives'])} "
          f"inner streams)")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
