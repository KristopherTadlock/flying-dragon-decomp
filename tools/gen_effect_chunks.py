#!/usr/bin/env python3
"""Extract raw effect-script chunks named by pair table ROM 0x987C8
(wave 196 w3).

Choice of target: of the three remaining classes, the ADPCM pools
inside 0x925C40-0xB93EF0 are binary audio (hundreds of KB), the
tail bin 0xBC1FB0-0xC00000 is 254,032 B with no proven consumer,
and these raw extents are 23,824 B with a proven consumer and a
fully parseable u16 stream grammar.  They are the most tractable.

Inventory: pair table at ROM 0x987C8 (VRAM 0x8012DBC8, main data),
35 {u32 rom_start, u32 rom_end} BE pairs.  Entries 0 and 34 are
empty, entry 10 repeats entry 22, leaving 32 unique extents,
23,824 B, tiling 0x866970-0x86C680 contiguously in ROM order
(table order swaps the last two).  Every extent size is a
multiple of 16.  These are the "raw 0x987C8 extents" wave 194
left opaque.

Consumer (proven): func_800C6ABC (unmatched asm) takes an index,
selects D_8012DBD0[index] (the table + 8, i.e. pair index+1),
mallocs end-start and DMA-loads the extent raw (gameRomDmaRead;
not LZ).  func_800C683C (matched) drives it: index 0 if the
registry is empty, index character_id+1, index 0x1F if a3, index
D_8012DCD8[character_id] with a3=2 for the "extra" extents of
characters 9-19, and index 0x20 for a null object.

Format (all u16 BE):
  u16 header_len        in u16 units; == 2 + 3*k
  k directory triples {u16 key, u16 body_off, u16 type}
  u16 0xFFFF            directory terminator
  body                  u16 stream pool, body_off counts u16s
                        from the first body word
  zero pad              to a 16 B extent size (usually)

func_800C6ABC registers each triple in the 16 B-entry registry
D_8020A7D4..D_8020A7D8 (capacity 0xAA, set up by func_800C683C):
  - key & 0x8000: alias.  Only 0x8016 occurs (19 triples); it
    copies the stream/base of registry key 0x16 into a new entry
    whose key is the triple's body_off field (170 or 171).
  - key & 0x6000: side/variant bits; the loader's a1 selects
    which of 0x2000/0x4000 registers.  The registry key is
    key & 0x7FFF.
  - a new key creates an entry {key, type|0x8000, stream =
    body+body_off, base = 0, handle = 0}; re-registering an
    existing key only sets its base to the current body.  So the
    first extent to name a key supplies its spawner stream and a
    later extent supplies the base its offsets resolve against.
  - type adjustments: loader a2 == 0 clears type bit 0x1000;
    (type & 0x300) != a3<<8 (and key != 9) clears bit 0x8000.
  func_800C6C9C then loads a resource for entries with type bit
  0x8000 set: group = (type & 0x300) >> 8, index = type & 0xFF,
  bit 0x1000 selects the loader variant; the handle lands in
  registry +0xC.  The exact resource kind is not proven here.

Body streams (0xFFFF-separated segments, in spawner / frame /
motion section order; streams may share suffixes, so a segment
can contain concatenated sub-streams and a final command's
parameters can run into the following 0xFFFF/next segment):
  spawner (directory-referenced segments): 3-u16 records
    {cmd, frame_off, motion_off} to a 0xFFFF terminator.
    Interpreter func_800C76C8 / setup func_800C7280: cmd & 0x7FF
    delay, cmd & 0x1000 flag, cmd & 0xE000 mode; frame_off and
    motion_off are u16 offsets into the registry base body,
    handed to the spawned object as its frame/motion streams
    (func_800C79DC).  Offsets therefore need not land in the
    extent that holds the spawner record.
  frame (func_800C80A8): cmd < 0x8000 is {frame = cmd>>8,
    delay = cmd & 0xFF}; 0x900N loops back N u16s; 0xA3xx is a
    colour command with 2 parameter u16s; 0xB3xx sets a byte
    field; other 0x8xxx sub-ops are no-ops in the interpreter;
    0xFFFF ends the stream.
  motion (matched func_800C8270): 0x0000 and 0xFFFF end the
    stream; cmd & 0x8000 jumps back cmd & 0xFFF u16s; otherwise
    delay = cmd & 0xFFF and parameter groups follow in flag
    order 0x1000: 3 s16, 0x2000: 4 s16, 0x4000: 3 s16.

Extra extents (9, directory key 0x416-0x41E, type 0x0E00-0x0E09,
body_off 0; one has two side-keyed triples): body is a 384-entry
u16 offset table, a zero separator, then looping frame
sub-streams each ending 0x900N with N its length, then zero pad.
Every table value is a sub-stream start.  func_800C6E98 (matched)
hands the body to a spawned object; what indexes the 384 entries
is not proven.

Serializer proof: the JSON source form holds only directory
triples and typed stream commands (no raw byte/u16 blobs);
header length, terminators and pad are recomputed.  --verify
re-serializes the JSON alone and compares byte-for-byte with the
ROM.  Flipping any structured value makes --verify report
MISMATCH and exit 1 (negative control, see SUMMARY).

Usage:
  gen_effect_chunks.py --rom baserom.z64 [--out DIR]
  gen_effect_chunks.py --rom baserom.z64 --verify [--out DIR]
  gen_effect_chunks.py --rom baserom.z64 --emit-c generated
      (build integration, wave206 W4: emit only
      generated/effect_chunks_data.c, the linkable struct form;
      see docs/data-effect-chunks.md)
"""
import argparse
import hashlib
import json
import os
import struct
import sys

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
TABLE_ROM = 0x987C8
TABLE_ENTRIES = 35
REGION = (0x866970, 0x86C680)
TOTAL_BYTES = 23824
EXTRA_TABLE_LEN = 384


def u32(rom, off):
    return struct.unpack_from(">I", rom, off)[0]


def words(rom, start, end):
    return list(struct.unpack(">%dH" % ((end - start) // 2),
                              rom[start:end]))


# ---- stream command parse / serialize ---------------------------

def parse_frame(seg):
    cmds = []
    i = 0
    while i < len(seg):
        cmd = seg[i]
        i += 1
        if cmd < 0x8000:
            cmds.append(["frame", cmd >> 8, cmd & 0xFF])
        elif (cmd & 0x7000) == 0x1000:
            cmds.append(["loop", cmd & 0xFF, cmd >> 8])
        elif (cmd & 0x7000) == 0x2000:
            params = seg[i:i + 2]
            i += len(params)
            cmds.append(["color", cmd & 0xFF, cmd >> 8] + params)
        elif (cmd & 0x7000) == 0x3000:
            cmds.append(["setbyte", cmd & 0xFF, cmd >> 8])
        else:
            cmds.append(["op", cmd])
    return cmds


def parse_motion(seg):
    cmds = []
    i = 0
    while i < len(seg):
        cmd = seg[i]
        i += 1
        if cmd == 0:
            cmds.append(["end"])
        elif cmd & 0x8000:
            cmds.append(["jump", cmd & 0xFFF, cmd >> 12])
        else:
            n = ((3 if cmd & 0x1000 else 0) +
                 (4 if cmd & 0x2000 else 0) +
                 (3 if cmd & 0x4000 else 0))
            params = seg[i:i + n]
            i += len(params)
            cmds.append(["motion", cmd & 0xFFF, cmd >> 12] +
                        [p - 0x10000 if p >= 0x8000 else p
                         for p in params])
    return cmds


def ser_frame(cmds):
    out = []
    for c in cmds:
        if c[0] == "frame":
            out.append((c[1] << 8) | c[2])
        elif c[0] in ("loop", "color", "setbyte"):
            out.append((c[2] << 8) | c[1])
            out.extend(c[3:])
        elif c[0] == "op":
            out.append(c[1])
        else:
            raise ValueError("bad frame cmd %r" % (c,))
    return out


def ser_motion(cmds):
    out = []
    for c in cmds:
        if c[0] == "end":
            out.append(0)
        elif c[0] == "jump":
            out.append((c[2] << 12) | c[1])
        elif c[0] == "motion":
            out.append((c[2] << 12) | c[1])
            out.extend(p & 0xFFFF for p in c[3:])
        else:
            raise ValueError("bad motion cmd %r" % (c,))
    return out


# ---- extent parse / serialize -----------------------------------

def parse_extent(idx, start, end, rom):
    v = words(rom, start, end)
    hdr = v[0]
    assert (hdr - 2) % 3 == 0, (idx, hdr)
    k = (hdr - 2) // 3
    assert v[hdr - 1] == 0xFFFF, idx
    directory = [v[1 + 3 * i:4 + 3 * i] for i in range(k)]
    body = v[hdr:]
    ext = {"index": idx, "rom_start": start, "rom_end": end,
           "directory": directory}
    # Extra extents: single/double directory entry at body_off 0
    # with key 0x4xx and a 384-entry offset table body.
    if (directory and all(d[1] == 0 for d in directory)
            and all((d[0] & 0x1FFF) >= 0x416 for d in directory)
            and len(body) > EXTRA_TABLE_LEN + 1
            and body[EXTRA_TABLE_LEN] == 0
            and min(body[:EXTRA_TABLE_LEN]) == EXTRA_TABLE_LEN + 1):
        table = body[:EXTRA_TABLE_LEN]
        rest = body[EXTRA_TABLE_LEN + 1:]
        pad = 0
        while pad < len(rest) and rest[len(rest) - 1 - pad] == 0:
            pad += 1
        script = rest[:len(rest) - pad] if pad else rest
        # Sub-streams end at 0x900N loop commands.
        starts = []
        pos = EXTRA_TABLE_LEN + 1
        sub_start = pos
        for j, w in enumerate(script):
            if (w & 0xFF00) == 0x9000:
                assert (w & 0xFF) == pos + j - sub_start + 1, \
                    (idx, sub_start, w)
                starts.append(sub_start)
                sub_start = pos + j + 1
        assert sub_start == pos + len(script), idx
        assert set(table) == set(starts), idx
        ext["kind"] = "extra"
        ext["offset_table"] = table
        ext["script"] = parse_frame(script)
        ext["pad_u16"] = pad
        return ext
    # Normal extent: 0xFFFF-separated segments + tail.
    ref = set(d[1] for d in directory if not d[0] & 0x8000)
    off_a, off_b = set(), set()
    for off in ref:
        i = off
        while i < len(body) and body[i] != 0xFFFF:
            off_a.add(body[i + 1])
            off_b.add(body[i + 2])
            i += 3
    segs = []
    prev = 0
    for i, w in enumerate(body):
        if w == 0xFFFF:
            segs.append((prev, body[prev:i]))
            prev = i + 1
    tail = body[prev:]
    first_b = min([s for s, _ in segs if s in off_b],
                  default=1 << 30)
    first_ab = min([s for s, _ in segs if s in off_a or s in off_b],
                   default=1 << 30)
    out_segs = []
    for s, seg in segs:
        if s in ref:
            kind = "spawner"
        elif s in off_a:
            kind = "frame"
        elif s in off_b:
            kind = "motion"
        elif not seg:
            kind = "empty"
        elif s < first_ab:
            kind = "spawner"
        elif s < first_b:
            kind = "frame"
        else:
            kind = "motion"
        out_segs.append(encode_segment(kind, seg, idx, s))
    ext["kind"] = "effect"
    ext["segments"] = out_segs
    if all(w == 0 for w in tail):
        ext["pad_u16"] = len(tail)
    else:
        # Final unterminated motion segment (extent 31).
        ext["tail_segment"] = encode_segment("motion", tail,
                                             idx, prev)
        ext["pad_u16"] = 0
    return ext


def encode_segment(kind, seg, idx, start):
    if kind == "spawner":
        assert len(seg) % 3 == 0, (idx, start, len(seg))
        recs = [seg[i:i + 3] for i in range(0, len(seg), 3)]
        return {"kind": kind, "records": recs}
    if kind == "frame":
        return {"kind": kind, "commands": parse_frame(seg)}
    if kind == "motion":
        return {"kind": kind, "commands": parse_motion(seg)}
    assert kind == "empty" and not seg
    return {"kind": kind}


def ser_segment(seg):
    if seg["kind"] == "spawner":
        out = []
        for r in seg["records"]:
            out.extend(r)
        return out
    if seg["kind"] == "frame":
        return ser_frame(seg["commands"])
    if seg["kind"] == "motion":
        return ser_motion(seg["commands"])
    assert seg["kind"] == "empty"
    return []


def serialize_extent(ext):
    directory = ext["directory"]
    out = [2 + 3 * len(directory)]
    for d in directory:
        out.extend(d)
    out.append(0xFFFF)
    if ext["kind"] == "extra":
        out.extend(ext["offset_table"])
        out.append(0)
        out.extend(ser_frame(ext["script"]))
    else:
        for seg in ext["segments"]:
            out.extend(ser_segment(seg))
            out.append(0xFFFF)
        if "tail_segment" in ext:
            out.extend(ser_segment(ext["tail_segment"]))
    out.extend([0] * ext["pad_u16"])
    return struct.pack(">%dH" % len(out), *out)


# ---- inventory / assertions -------------------------------------

def inventory(rom):
    pairs = [(u32(rom, TABLE_ROM + 8 * i),
              u32(rom, TABLE_ROM + 8 * i + 4))
             for i in range(TABLE_ENTRIES)]
    assert pairs[0] == (0, 0) and pairs[34] == (0, 0), pairs
    assert pairs[10] == pairs[22] != (0, 0)
    uniq = sorted(set(p for p in pairs if p != (0, 0)))
    assert len(uniq) == 32, len(uniq)
    assert sum(b - a for a, b in uniq) == TOTAL_BYTES
    pos = REGION[0]
    for a, b in uniq:
        assert a == pos and b > a and (b - a) % 16 == 0, (a, b)
        pos = b
    assert pos == REGION[1]
    return pairs, uniq


def check_structure(extents):
    stats = {"directory_triples": 0, "alias_triples": 0,
             "spawner_records": 0, "segments": {}}
    for ext in extents:
        stats["directory_triples"] += len(ext["directory"])
        for key, off, typ in ext["directory"]:
            if key & 0x8000:
                stats["alias_triples"] += 1
                assert key == 0x8016 and off in (170, 171), \
                    (ext["index"], key, off)
        if ext["kind"] == "extra":
            assert len(ext["offset_table"]) == EXTRA_TABLE_LEN
            continue
        body_len = ((ext["rom_end"] - ext["rom_start"]) // 2
                    - (2 + 3 * len(ext["directory"])))
        starts = set()
        pos = 0
        for seg in ext["segments"]:
            starts.add(pos)
            stats["segments"][seg["kind"]] = \
                stats["segments"].get(seg["kind"], 0) + 1
            pos += len(ser_segment(seg)) + 1
            if seg["kind"] == "spawner":
                stats["spawner_records"] += len(seg["records"])
                for cmd, fa, mo in seg["records"]:
                    assert fa <= 0x1005 and mo <= 2198, \
                        (ext["index"], cmd, fa, mo)
        for key, off, typ in ext["directory"]:
            if not key & 0x8000:
                assert off in starts, (ext["index"], key, off)
                assert off < body_len
    return stats


# ---- C emission ---------------------------------------------------

def emit_c(extents, pairs):
    lines = ["/* Generated by tools/gen_effect_chunks.py; do not "
             "edit. */",
             '#include "effect_chunks.h"', ""]
    for ext in extents:
        data = serialize_extent(ext)
        ws = struct.unpack(">%dH" % (len(data) // 2), data)
        lines.append("static const u16 effect_extent_%d[] = {"
                     % ext["index"])
        for i in range(0, len(ws), 8):
            lines.append("    " + ", ".join(
                "0x%04X" % w for w in ws[i:i + 8]) + ",")
        lines.append("};")
        lines.append("")
    lines.append("const EffectExtentInfo effect_extents[%d] = {"
                 % len(extents))
    for ext in extents:
        kind = ("EFFECT_KIND_EXTRA" if ext["kind"] == "extra"
                else "EFFECT_KIND_EFFECT")
        lines.append(
            "    { 0x%X, 0x%X, %s, %d, effect_extent_%d, %d },"
            % (ext["rom_start"], ext["rom_end"], kind,
               len(ext["directory"]), ext["index"],
               (ext["rom_end"] - ext["rom_start"]) // 2))
    lines.append("};")
    lines.append("")
    lines.append("const s16 effect_pair_table[%d] = {"
                 % TABLE_ENTRIES)
    index_of = {(e["rom_start"], e["rom_end"]): e["index"]
                for e in extents}
    row = []
    for p in pairs:
        row.append(str(index_of[p]) if p != (0, 0) else "-1")
    for i in range(0, len(row), 12):
        lines.append("    " + ", ".join(row[i:i + 12]) + ",")
    lines.append("};")
    lines.append("")
    return "\n".join(lines)


def emit_link_c(extents, rom):
    """Build-integration source (wave206 W4, char-data pattern):
    one non-const struct object whose members are the 32 extents
    in ROM order, so IDO .data layout is exactly the region
    0x866970-0x86C680. Each extent member is typed at the header
    level (header_len, EffectDirEntry directory[k], 0xFFFF
    terminator) with the body as a u16 stream array; every word
    comes from serialize_extent(), asserted byte-identical to the
    ROM slice, never copied raw. No pointers anywhere in the
    format (directory/stream fields are u16 offsets), so nothing
    needs linker rebasing -- the object is DMA-source bytes only.
    All members are u16-typed, so no padding; every extent size
    is a multiple of 16 (asserted in inventory())."""
    lines = ["/* Generated by tools/gen_effect_chunks.py "
             "--emit-c; do not edit.",
             " * Effect-script region ROM 0x866970-0x86C680: "
             "32 extents,",
             " * 23824 B, in ROM order. See "
             "docs/data-effect-chunks.md. */",
             '#include "effect_chunks.h"', ""]
    for ext in extents:
        data = serialize_extent(ext)
        assert data == rom[ext["rom_start"]:ext["rom_end"]], \
            ("serializer mismatch", ext["index"])
        k = len(ext["directory"])
        body = struct.unpack(
            ">%dH" % ((len(data) // 2) - (2 + 3 * k)),
            data[2 * (2 + 3 * k):])
        lines.append("typedef struct EffectExtentData%d {"
                     % ext["index"])
        lines.append("    u16 header_len;")
        if k:
            lines.append("    EffectDirEntry directory[%d];" % k)
        lines.append("    u16 terminator; /* 0xFFFF */")
        lines.append("    u16 body[%d];" % len(body))
        lines.append("} EffectExtentData%d;" % ext["index"])
        lines.append("")
    lines.append("typedef struct EffectChunksData {")
    for ext in extents:
        lines.append("    EffectExtentData%d extent%d;"
                     % (ext["index"], ext["index"]))
    lines.append("} EffectChunksData;")
    lines.append("FD_STATIC_ASSERT(fd_assert_effect_chunks_data_size,")
    lines.append("                 sizeof(EffectChunksData) =="
                 " EFFECT_TOTAL_BYTES);")
    lines.append("")
    lines.append("EffectChunksData effect_chunks_data = {")
    for ext in extents:
        data = serialize_extent(ext)
        k = len(ext["directory"])
        body = struct.unpack(
            ">%dH" % ((len(data) // 2) - (2 + 3 * k)),
            data[2 * (2 + 3 * k):])
        lines.append("    { /* extent %d, ROM 0x%X-0x%X, %s */"
                     % (ext["index"], ext["rom_start"],
                        ext["rom_end"], ext["kind"]))
        lines.append("        %d," % (2 + 3 * k))
        if k:
            lines.append("        {")
            for key, off, typ in ext["directory"]:
                lines.append("            { 0x%04X, %d, 0x%04X },"
                             % (key, off, typ))
            lines.append("        },")
        lines.append("        0xFFFF,")
        lines.append("        {")
        for i in range(0, len(body), 8):
            lines.append("            " + ", ".join(
                "0x%04X" % w for w in body[i:i + 8]) + ",")
        lines.append("        },")
        lines.append("    },")
    lines.append("};")
    lines.append("")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rom", required=True)
    ap.add_argument("--out", default=os.path.join(
        os.path.dirname(os.path.abspath(__file__)), "..",
        "generated"))
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize JSON alone, compare to ROM")
    ap.add_argument("--emit-c", metavar="DIR",
                    help="emit only DIR/effect_chunks_data.c for "
                         "the build (no JSON/inc.c/proof writes, "
                         "so a build never dirties the tree)")
    args = ap.parse_args()
    rom = open(args.rom, "rb").read()
    assert hashlib.sha1(rom).hexdigest() == ROM_SHA1, "baserom sha1"
    pairs, uniq = inventory(rom)
    if args.emit_c:
        extents = [parse_extent(i, a, b, rom)
                   for i, (a, b) in enumerate(uniq)]
        check_structure(extents)
        os.makedirs(args.emit_c, exist_ok=True)
        with open(os.path.join(args.emit_c,
                               "effect_chunks_data.c"), "w") as f:
            f.write(emit_link_c(extents, rom))
        print("effect_chunks_data.c: %d extents, %d bytes, "
              "serializer byte-identical"
              % (len(extents), TOTAL_BYTES))
        return 0
    os.makedirs(args.out, exist_ok=True)
    json_path = os.path.join(args.out, "effect_chunks.json")
    if args.verify:
        doc = json.load(open(json_path))
        extents = doc["extents"]
        pairs = [tuple(p) for p in doc["pair_table"]]
    else:
        extents = [parse_extent(i, a, b, rom)
                   for i, (a, b) in enumerate(uniq)]
        doc = {"pair_table": [list(p) for p in pairs],
               "extents": extents}
        with open(json_path, "w") as f:
            json.dump(doc, f, indent=1)
            f.write("\n")
        with open(os.path.join(args.out, "effect_chunks.inc.c"),
                  "w") as f:
            f.write(emit_c(extents, pairs))
    stats = check_structure(extents)
    proof = []
    ok = True
    total = 0
    for ext in extents:
        data = serialize_extent(ext)
        want = rom[ext["rom_start"]:ext["rom_end"]]
        match = data == want
        ok = ok and match
        total += len(want)
        proof.append({
            "index": ext["index"],
            "rom_start": ext["rom_start"],
            "rom_end": ext["rom_end"],
            "size": len(want),
            "sha256_serialized": hashlib.sha256(data).hexdigest(),
            "sha256_rom": hashlib.sha256(want).hexdigest(),
            "match": match})
        if not match:
            print("MISMATCH extent %d 0x%X-0x%X (%d vs %d B)"
                  % (ext["index"], ext["rom_start"],
                     ext["rom_end"], len(data), len(want)))
    with open(os.path.join(args.out, "proof.json"), "w") as f:
        json.dump({"extents": proof, "total_bytes": total,
                   "byte_identical": ok}, f, indent=1)
        f.write("\n")
    print("pair table: %d entries, %d unique extents, %d bytes, "
          "tiling 0x%X-0x%X" % (TABLE_ENTRIES, len(extents), total,
                                REGION[0], REGION[1]))
    print("directory triples: %d (%d alias), spawner records: %d, "
          "segments: %s" % (stats["directory_triples"],
                            stats["alias_triples"],
                            stats["spawner_records"],
                            stats["segments"]))
    if ok:
        print("BYTE-IDENTICAL: %d unique extents, %d bytes"
              % (len(extents), total))
        return 0
    print("MISMATCH: serializer output differs from ROM")
    return 1


if __name__ == "__main__":
    sys.exit(main())
