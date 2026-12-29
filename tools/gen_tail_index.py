#!/usr/bin/env python3
"""Extract main-data tail index tables (wave 187 w3).

The tail segment ROM 0xA55A0-0xA9BE0 is wave-186 RomRange pair tables
interleaved with seven index-table extents (5,184 B) converted here:
s8 triple tables, {count, pad, triples} descriptor arrays, pointer
arrays, and the typed arrays at 0xA9930-0xA9B40.  Pair tables (12,800 B,
wave 186) + these extents tile the 17,984 B tail exactly; extraction
asserts that tiling against the wave-186 tail pair extents.

Source-form proof: extraction writes structured JSON plus a C
rendering; the serializer rebuilds every extent from the JSON alone
(descriptor pointers are triple-table indices, recomputed as
table_rom + 0x80095400; triple-table alignment padding is regenerated
as zeros) and compares byte-for-byte (sha256) against baserom.z64.
No raw byte blobs; the only opaque payloads are typed numeric arrays
(s8 triples/rows, u32 args).

Usage:
  gen_tail_index.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_tail_index.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                      alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
VRAM_OFF = 0x80095400           # main segment: VRAM = ROM + VRAM_OFF
TAIL = (0x0A55A0, 0x0A9BE0)
OUT = Path(__file__).resolve().parent.parent / "generated"

# Wave-186 tail RomRange pair tables (tools/gen_asset_directory.py);
# the extents converted here are exactly their complement in the tail.
PAIR_TABLES = [(0x0A55A0, 0x0A59D0), (0x0A5A10, 0x0A6450),
               (0x0A67A0, 0x0A74A0), (0x0A7830, 0x0A7970),
               (0x0A7B6C, 0x0A861C), (0x0A8650, 0x0A8AD0),
               (0x0A92F0, 0x0A9910)]

# Object layout per extent.  Kinds:
#   ("ptrs", n)    n kseg0 pointer/NULL words
#   ("triples", n) n TailIndexTriple + zero pad to 4-byte alignment
#   ("descs", n)   n TailIndexDesc
#   ("s8rows", n)  n TailS8Row
#   ("cmds", n)    n TailCmdPair (tag asserted constant per array)
#   ("u32s", n)    n u32
EXTENTS = [
    ("tail_0a59d0", 0x0A59D0, [("ptrs", 16)]),
    ("tail_0a6450", 0x0A6450, [("triples", 31), ("triples", 31),
                               ("descs", 82)]),
    ("tail_0a74a0", 0x0A74A0, [("triples", 11), ("triples", 11),
                               ("triples", 2), ("descs", 104)]),
    ("tail_0a7970", 0x0A7970, [("triples", 15), ("triples", 15),
                               ("triples", 15), ("triples", 15),
                               ("triples", 16), ("triples", 15),
                               ("triples", 15), ("triples", 15),
                               ("triples", 14), ("descs", 10)]),
    ("tail_0a861c", 0x0A861C, [("ptrs", 13)]),
    ("tail_0a8ad0", 0x0A8AD0, [("ptrs", 13),
                               ("triples", 21), ("triples", 22),
                               ("triples", 25), ("triples", 23),
                               ("triples", 18), ("triples", 24),
                               ("triples", 18), ("triples", 21),
                               ("triples", 20), ("triples", 20),
                               ("triples", 21), ("triples", 21),
                               ("triples", 20), ("triples", 22),
                               ("triples", 22), ("triples", 25),
                               ("triples", 24), ("triples", 22),
                               ("triples", 18), ("triples", 17),
                               ("triples", 1),
                               ("descs", 84), ("ptrs", 14)]),
    ("tail_0a9910", 0x0A9910, [("ptrs", 8), ("s8rows", 17),
                               ("cmds", 24), ("cmds", 16),
                               ("u32s", 18), ("ptrs", 40)]),
]


def obj_size(kind, n):
    return {"ptrs": 4 * n, "triples": (3 * n + 3) // 4 * 4,
            "descs": 8 * n, "s8rows": 8 * n, "cmds": 8 * n,
            "u32s": 4 * n}[kind]


def layout():
    """[(extent_name, start, end, [(kind, n, rom_start), ...]), ...]"""
    out = []
    for name, start, objs in EXTENTS:
        a, placed = start, []
        for kind, n in objs:
            placed.append((kind, n, a))
            a += obj_size(kind, n)
        out.append((name, start, a, placed))
    return out


def check_tiling():
    spans = sorted(PAIR_TABLES + [(s, e) for _, s, e, _ in layout()])
    assert spans[0][0] == TAIL[0] and spans[-1][1] == TAIL[1], spans
    for (_, e), (s, _) in zip(spans, spans[1:]):
        assert e == s, (hex(e), hex(s))


def w32(rom, a):
    return struct.unpack(">I", rom[a:a + 4])[0]


def s8(x):
    return x - 256 if x >= 128 else x


def extract(rom):
    check_tiling()
    # Triple-table registry first: descriptors reference tables by index.
    tables = []                 # (rom_start, length)
    for _, _, _, objs in layout():
        for kind, n, a in objs:
            if kind == "triples":
                tables.append((a, n))
    by_vram = {a + VRAM_OFF: i for i, (a, _) in enumerate(tables)}
    assert len(by_vram) == len(tables) == 35

    extents = []
    for name, start, end, objs in layout():
        objects = []
        for kind, n, a in objs:
            obj = {"kind": kind, "rom_start": a, "count": n}
            if kind == "ptrs":
                vals = [w32(rom, a + 4 * i) for i in range(n)]
                for v in vals:
                    assert v == 0 or 0x80000000 <= v < 0x80400000, \
                        (name, hex(a), hex(v))
                obj["values"] = vals
            elif kind == "triples":
                obj["values"] = [[s8(x) for x in rom[a + 3 * i:a + 3 * i + 3]]
                                 for i in range(n)]
                pad = rom[a + 3 * n:a + obj_size(kind, n)]
                assert pad == bytes(len(pad)), (name, hex(a), pad.hex())
            elif kind == "descs":
                vals = []
                for i in range(n):
                    cnt, pad = struct.unpack(">HH", rom[a + 8 * i:a + 8 * i + 4])
                    ptr = w32(rom, a + 8 * i + 4)
                    assert pad == 0, (name, i, pad)
                    if cnt == 0:
                        assert ptr == 0, (name, i, hex(ptr))
                        vals.append([0, None])
                    else:
                        assert ptr in by_vram, (name, i, hex(ptr))
                        ti = by_vram[ptr]
                        assert cnt <= tables[ti][1], (name, i, cnt, ti)
                        vals.append([cnt, ti])
                obj["values"] = vals
            elif kind == "s8rows":
                obj["values"] = [[s8(x) for x in rom[a + 8 * i:a + 8 * i + 8]]
                                 for i in range(n)]
            elif kind == "cmds":
                vals = [[w32(rom, a + 8 * i), w32(rom, a + 8 * i + 4)]
                        for i in range(n)]
                assert len({t for t, _ in vals}) == 1, (name, hex(a))
                obj["values"] = vals
            elif kind == "u32s":
                obj["values"] = [w32(rom, a + 4 * i) for i in range(n)]
            objects.append(obj)
        extents.append({"name": name, "rom_start": start, "rom_end": end,
                        "objects": objects})
    return {"triple_tables": [{"rom_start": a, "length": n}
                              for a, n in tables],
            "extents": extents}


def serialize(data):
    """JSON alone -> {name: (rom_start, bytes)}."""
    tables = data["triple_tables"]
    out = {}
    for ext in data["extents"]:
        blob = b""
        for obj in ext["objects"]:
            kind, vals = obj["kind"], obj["values"]
            assert len(vals) == obj["count"]
            if kind == "ptrs" or kind == "u32s":
                blob += b"".join(struct.pack(">I", v) for v in vals)
            elif kind == "triples":
                raw = bytes(x & 0xFF for t in vals for x in t)
                blob += raw + bytes((-len(raw)) % 4)
            elif kind == "descs":
                for cnt, ti in vals:
                    ptr = 0 if ti is None else tables[ti]["rom_start"] + VRAM_OFF
                    blob += struct.pack(">HHI", cnt, 0, ptr)
            elif kind == "s8rows":
                blob += bytes(x & 0xFF for r in vals for x in r)
            elif kind == "cmds":
                blob += b"".join(struct.pack(">II", t, a) for t, a in vals)
        assert len(blob) == ext["rom_end"] - ext["rom_start"], ext["name"]
        out[ext["name"]] = (ext["rom_start"], blob)
    return out


def emit_c(data):
    lines = ["/* Generated by tools/gen_tail_index.py -- do not edit. */",
             '#include "tail_index.h"', ""]
    # Triple tables first (descriptors reference them by name).
    table_names = {}
    for ext in data["extents"]:
        for obj in ext["objects"]:
            if obj["kind"] != "triples":
                continue
            nm = "fd_tail_triples_%06x" % obj["rom_start"]
            table_names[obj["rom_start"]] = nm
            lines.append("/* ROM 0x%06X: %d triples */"
                         % (obj["rom_start"], obj["count"]))
            lines.append("const TailIndexTriple %s[%d] = {"
                         % (nm, obj["count"]))
            for t in obj["values"]:
                lines.append("    { %d, %d, %d }," % tuple(t))
            lines.append("};\n")
    tables = data["triple_tables"]
    for ext in data["extents"]:
        lines.append("/* ROM 0x%06X-0x%06X */"
                     % (ext["rom_start"], ext["rom_end"]))
        for obj in ext["objects"]:
            kind, a, n = obj["kind"], obj["rom_start"], obj["count"]
            if kind == "triples":
                continue
            if kind == "ptrs":
                lines.append("const void *fd_tail_ptrs_%06x[%d] = {"
                             % (a, n))
                for v in obj["values"]:
                    lines.append("    %s,"
                                 % ("NULL" if v == 0
                                    else "(const void *)0x%08X" % v))
            elif kind == "descs":
                lines.append("const TailIndexDesc fd_tail_descs_%06x[%d] = {"
                             % (a, n))
                for cnt, ti in obj["values"]:
                    ref = ("NULL" if ti is None else
                           table_names[tables[ti]["rom_start"]])
                    lines.append("    { %d, 0, %s }," % (cnt, ref))
            elif kind == "s8rows":
                lines.append("const TailS8Row fd_tail_s8rows_%06x[%d] = {"
                             % (a, n))
                for r in obj["values"]:
                    lines.append("    { { %s } },"
                                 % ", ".join(str(x) for x in r))
            elif kind == "cmds":
                lines.append("const TailCmdPair fd_tail_cmds_%06x[%d] = {"
                             % (a, n))
                for t, arg in obj["values"]:
                    lines.append("    { 0x%08X, 0x%08X }," % (t, arg))
            elif kind == "u32s":
                lines.append("const u32 fd_tail_u32s_%06x[%d] = {" % (a, n))
                for v in obj["values"]:
                    lines.append("    %d," % v)
            lines.append("};\n")
    return "\n".join(lines) + "\n"


def prove(rom, data):
    proof, total = [], 0
    for name, (start, blob) in sorted(serialize(data).items(),
                                       key=lambda kv: kv[1][0]):
        rom_blob = rom[start:start + len(blob)]
        ok = blob == rom_blob
        proof.append({"name": name, "rom_start": hex(start),
                      "rom_end": hex(start + len(blob)), "size": len(blob),
                      "match": ok,
                      "sha256_generated": hashlib.sha256(blob).hexdigest(),
                      "sha256_rom": hashlib.sha256(rom_blob).hexdigest()})
        total += len(blob)
        print("%-16s 0x%06X-0x%06X %6d B  %s"
              % (name, start, start + len(blob), len(blob),
                 "OK" if ok else "MISMATCH"))
    print("total %d B in %d extents" % (total, len(proof)))
    return proof, all(p["match"] for p in proof)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rom", required=True)
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize generated JSON alone and re-prove")
    args = ap.parse_args()
    rom = Path(args.rom).read_bytes()
    assert hashlib.sha1(rom).hexdigest() == ROM_SHA1, "baserom SHA-1"
    OUT.mkdir(parents=True, exist_ok=True)
    if args.verify:
        data = json.loads((OUT / "tail_index.json").read_text())
    else:
        data = extract(rom)
        (OUT / "tail_index.json").write_text(json.dumps(data, indent=1))
        (OUT / "tail_index.inc.c").write_text(emit_c(data))
    proof, ok = prove(rom, data)
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    print("BYTE-IDENTICAL" if ok else "MISMATCH")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
