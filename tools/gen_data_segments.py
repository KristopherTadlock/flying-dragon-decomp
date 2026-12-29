#!/usr/bin/env python3
"""Flying Dragon data extraction step 2 (wave 184 w4): source-form generation.

Extracts the next tractable non-code segments after jump tables into
structured, typed data, then proves the structured data alone reproduces
the exact ROM bytes:

  credits          descriptors + order array + string literals   672 B
  char_names       overlay1 fixed-width name table               210 B
  audio_directory  ROM pair table + music descriptor             156 B
  seqfile          S1 header + 53 ALCSeq headers        428 + 3604 B
  banks            32 B1 bank metadata extents                99,136 B

Usage:
  gen_data_segments.py [--rom PATH] [--out DIR]           extract + emit
  gen_data_segments.py [--rom PATH] [--out DIR] --verify  re-serialize the
      previously extracted JSON (ROM is read only for comparison) and
      check byte-identity of every extent; exit 1 on any mismatch.

Everything under --out (default: ../generated) is derived from the ROM and
must stay gitignored.  The committable artifacts are this script,
include/data_segments.h and README.md.

Structured-data rules that make the proof meaningful:
  * cross-references are object indices, never ROM offsets (bank object
    offsets are recomputed from the explicit layout order + struct sizes);
  * padding is regenerated as zeros, never copied;
  * credits text pointers are recomputed from the string-slot packing;
  * the only opaque payloads are typed numeric arrays (ADPCM book
    coefficients, loop state) -- no raw byte blobs anywhere.
"""
import argparse
import hashlib
import json
import os
import struct
import sys

EXPECTED_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
BIN_POOL = (0x102610, 0xB93EF0)

# Segment locations established by docs/credits-descriptor.md,
# docs/audio-b1-s1-headers.md, docs/asset-directory-step2.md,
# docs/data-inventory.md.  B1 banks and the S1 file are additionally
# rediscovered by scan below and cross-checked.
CREDITS_DESC_ROM, CREDITS_DESC_VRAM, CREDITS_COUNT = 0x93EA0, 0x801292A0, 25
CREDITS_STR_ROM, CREDITS_STR_VRAM = 0x9F7E0, 0x80134BE0
CHAR_NAMES_ROM, CHAR_NAME_COUNT, CHAR_NAME_WIDTH = 0xE5388, 21, 10
AUDIO_DIR_ROM = 0x94358
SEQFILE_ROM = 0x925C40


def align(n, a):
    return (n + a - 1) // a * a


class Rom:
    def __init__(self, path):
        self.data = open(path, "rb").read()
        sha1 = hashlib.sha1(self.data).hexdigest()
        assert sha1 == EXPECTED_SHA1, f"baserom sha1 {sha1} != {EXPECTED_SHA1}"

    def u8(self, o):
        return self.data[o]

    def s16(self, o):
        return struct.unpack_from(">h", self.data, o)[0]

    def u32(self, o):
        return struct.unpack_from(">I", self.data, o)[0]

    def s32(self, o):
        return struct.unpack_from(">i", self.data, o)[0]

    def bytes(self, o, n):
        return self.data[o:o + n]


# ------------------------------------------------------------------ credits
def extract_credits(rom):
    lines = []
    for i in range(CREDITS_COUNT):
        o = CREDITS_DESC_ROM + 8 * i
        tick, x, pad, text_vram = struct.unpack_from(">BBHI", rom.data, o)
        assert pad == 0
        text_rom = CREDITS_STR_ROM + (text_vram - CREDITS_STR_VRAM)
        end = rom.data.index(b"\0", text_rom)
        lines.append({"spawn_tick": tick, "x": x,
                      "text": rom.bytes(text_rom, end - text_rom).decode("ascii")})
    order = [rom.u32(CREDITS_DESC_ROM + 8 * CREDITS_COUNT + 4 * i)
             for i in range(CREDITS_COUNT + 1)]
    assert order == [CREDITS_DESC_VRAM + 8 * i for i in range(CREDITS_COUNT)] + [0]
    return {"desc_rom": CREDITS_DESC_ROM, "desc_vram": CREDITS_DESC_VRAM,
            "strings_rom": CREDITS_STR_ROM, "strings_vram": CREDITS_STR_VRAM,
            "lines": lines}


def serialize_credits(d):
    strings = b""
    text_vrams = []
    for ln in d["lines"]:
        text_vrams.append(d["strings_vram"] + len(strings))
        slot = ln["text"].encode("ascii") + b"\0"
        strings += slot + b"\0" * (align(len(slot), 4) - len(slot))
    desc = b"".join(struct.pack(">BBHI", ln["spawn_tick"], ln["x"], 0, tv)
                    for ln, tv in zip(d["lines"], text_vrams))
    order = b"".join(struct.pack(">I", d["desc_vram"] + 8 * i)
                     for i in range(len(d["lines"]))) + struct.pack(">I", 0)
    return [(d["desc_rom"], desc + order), (d["strings_rom"], strings)]


# -------------------------------------------------------------- char names
def extract_char_names(rom):
    raw = rom.bytes(CHAR_NAMES_ROM, CHAR_NAME_COUNT * CHAR_NAME_WIDTH)
    names = [raw[i * CHAR_NAME_WIDTH:(i + 1) * CHAR_NAME_WIDTH].decode("ascii")
             for i in range(CHAR_NAME_COUNT)]
    return {"rom": CHAR_NAMES_ROM, "names": names}


def serialize_char_names(d):
    out = b"".join(n.encode("ascii") for n in d["names"])
    assert all(len(n) == CHAR_NAME_WIDTH for n in d["names"])
    return [(d["rom"], out)]


# ---------------------------------------------------------- audio directory
def extract_audio_directory(rom):
    words = [rom.u32(AUDIO_DIR_ROM + 4 * i) for i in range(39)]
    pairs = [[words[2 * i], words[2 * i + 1]] for i in range(17)]
    return {"rom": AUDIO_DIR_ROM, "pairs": pairs, "data_start": words[34],
            "music": {"bank_start": words[35], "bank_end": words[36],
                      "seq_start": words[37], "sample_base": words[38]}}


def serialize_audio_directory(d):
    words = []
    for start, end in d["pairs"]:
        words += [start, end]
    m = d["music"]
    words += [d["data_start"], m["bank_start"], m["bank_end"],
              m["seq_start"], m["sample_base"]]
    return [(d["rom"], struct.pack(">39I", *words))]


# ------------------------------------------------------------------ seqfile
def extract_seqfile(rom):
    # Rediscover: unique 'S1' + count 53 in the whole ROM.
    hits = [i for i in range(len(rom.data) - 4)
            if rom.data[i:i + 2] == b"S1" and rom.s16(i + 2) == 53]
    assert hits == [SEQFILE_ROM], hits
    magic, count = struct.unpack_from(">hh", rom.data, SEQFILE_ROM)
    seqs = []
    for i in range(count):
        off, ln = struct.unpack_from(">II", rom.data, SEQFILE_ROM + 4 + 8 * i)
        hdr = struct.unpack_from(">17I", rom.data, SEQFILE_ROM + off)
        seqs.append({"offset": off, "len": ln,
                     "track_offset": list(hdr[:16]), "division": hdr[16]})
    return {"rom": SEQFILE_ROM, "magic": magic, "seqs": seqs}


def serialize_seqfile(d):
    header = struct.pack(">hh", d["magic"], len(d["seqs"]))
    header += b"".join(struct.pack(">II", s["offset"], s["len"]) for s in d["seqs"])
    extents = [(d["rom"], header)]
    for s in d["seqs"]:
        extents.append((d["rom"] + s["offset"],
                        struct.pack(">17I", *(s["track_offset"] + [s["division"]]))))
    return extents


# -------------------------------------------------------------------- banks
OBJ_SIZES = {"env": 16, "keymap": 8, "sound": 16, "wavetable": 24,
             "loop": 48, "book": 144}


def obj_size(typ, obj):
    if typ == "instrument":
        return align(16 + 4 * len(obj["sounds"]), 8)
    if typ == "bank":
        return 12 + 4 * obj["inst_count"]
    return OBJ_SIZES[typ]


def extract_bank(rom, base):
    """Parse one B1 bank into typed objects with index references.

    Objects are numbered per type in layout (file) order; `layout` is the
    explicit sequence of [type, id] that tiles the metadata extent.
    """
    magic, bank_count, bank_off = struct.unpack_from(">hhI", rom.data, base)
    assert (magic, bank_count) == (0x4231, 1)
    inst_count = rom.s16(base + bank_off)
    assert rom.bytes(base + bank_off + 2, 2) == b"\0\0"  # flags, pad
    sample_rate = rom.s32(base + bank_off + 4)
    perc_off = rom.u32(base + bank_off + 8)
    slot_offs = [rom.u32(base + bank_off + 12 + 4 * i) for i in range(inst_count)]

    # Discover every referenced object and its type.
    types = {bank_off: "bank"}

    def note(off, typ):
        if off:
            assert types.get(off, typ) == typ, (hex(base), hex(off), typ, types.get(off))
            types[off] = typ

    inst_offs = ([perc_off] if perc_off else []) + [o for o in slot_offs if o]
    for io in inst_offs:
        note(io, "instrument")
        for j in range(rom.s16(base + io + 14)):
            so = rom.u32(base + io + 16 + 4 * j)
            note(so, "sound")
            note(rom.u32(base + so), "env")
            note(rom.u32(base + so + 4), "keymap")
            wav = rom.u32(base + so + 8)
            note(wav, "wavetable")
            note(rom.u32(base + wav + 12), "loop")
            note(rom.u32(base + wav + 16), "book")

    # Ids per type in layout order; layout must tile [8, meta_end) exactly.
    ids = {}
    counters = {}
    layout = []
    pos = 8
    for off in sorted(types):
        assert off == pos, (hex(base), hex(off), hex(pos), "gap/overlap")
        typ = types[off]
        idx = counters.get(typ, 0)
        counters[typ] = idx + 1
        ids[off] = (typ, idx)
        layout.append([typ, idx])
        pos += obj_size(typ, {"sounds": [0] * rom.s16(base + off + 14)}
                        if typ == "instrument" else
                        {"inst_count": inst_count} if typ == "bank" else {})
    meta_end = pos
    extent_len = align(meta_end, 16)
    assert rom.bytes(base + meta_end, extent_len - meta_end) == \
        b"\0" * (extent_len - meta_end), (hex(base), "nonzero tail pad")

    def ref(off):
        return ids[off][1] if off else None

    objs = {t: [None] * counters.get(t, 0)
            for t in ("env", "keymap", "sound", "wavetable", "loop", "book",
                      "instrument", "bank")}
    for off, (typ, idx) in ids.items():
        o = base + off
        if typ == "env":
            atk, dec, rel = struct.unpack_from(">iii", rom.data, o)
            objs[typ][idx] = {"attack_time": atk, "decay_time": dec,
                              "release_time": rel,
                              "attack_volume": rom.u8(o + 12),
                              "decay_volume": rom.u8(o + 13)}
            assert rom.bytes(o + 14, 2) == b"\0\0"
        elif typ == "keymap":
            b = list(rom.bytes(o, 6))
            objs[typ][idx] = {"velocity_min": b[0], "velocity_max": b[1],
                              "key_min": b[2], "key_max": b[3],
                              "key_base": b[4], "detune": b[5]}
            assert rom.bytes(o + 6, 2) == b"\0\0"
        elif typ == "sound":
            objs[typ][idx] = {"env": ref(rom.u32(o)), "keymap": ref(rom.u32(o + 4)),
                              "wavetable": ref(rom.u32(o + 8)),
                              "sample_volume": rom.u8(o + 12),
                              "sample_pan": rom.u8(o + 13), "flags": rom.u8(o + 14)}
            assert rom.u8(o + 15) == 0
        elif typ == "wavetable":
            objs[typ][idx] = {"sample_base": rom.u32(o), "sample_len": rom.s32(o + 4),
                              "type": rom.u8(o + 8), "flags": rom.u8(o + 9),
                              "loop": ref(rom.u32(o + 12)), "book": ref(rom.u32(o + 16))}
            assert rom.bytes(o + 10, 2) == b"\0\0" and rom.u32(o + 20) == 0
        elif typ == "loop":
            start, end, count = struct.unpack_from(">IIi", rom.data, o)
            objs[typ][idx] = {"start": start, "end": end, "count": count,
                              "state": list(struct.unpack_from(">16h", rom.data, o + 12))}
            assert rom.u32(o + 44) == 0
        elif typ == "book":
            order, npred = struct.unpack_from(">ii", rom.data, o)
            objs[typ][idx] = {"order": order, "npredictors": npred,
                              "coeffs": list(struct.unpack_from(">64h", rom.data, o + 8))}
            assert rom.bytes(o + 136, 8) == b"\0" * 8
        elif typ == "instrument":
            b = list(rom.bytes(o, 12))
            sc = rom.s16(o + 14)
            objs[typ][idx] = {
                "volume": b[0], "pan": b[1], "priority": b[2], "flags": b[3],
                "trem": b[4:8], "vib": b[8:12],
                "bend_range": rom.s16(o + 12),
                "sounds": [ref(rom.u32(o + 16 + 4 * j)) for j in range(sc)]}
            tail = obj_size(typ, objs[typ][idx]) - (16 + 4 * sc)
            assert rom.bytes(o + 16 + 4 * sc, tail) == b"\0" * tail
        elif typ == "bank":
            objs[typ][idx] = {"inst_count": inst_count, "sample_rate": sample_rate,
                              "perc_instrument": ref(perc_off),
                              "instruments": [ref(x) for x in slot_offs]}
    return {"rom": base, "extent_len": extent_len, "layout": layout, "objects": objs}


def extract_banks(rom):
    hits = [i for i in range(BIN_POOL[0], BIN_POOL[1] - 8)
            if rom.data[i:i + 4] == b"B1\0\1"]
    assert len(hits) == 32, len(hits)
    return [extract_bank(rom, base) for base in hits]


def serialize_bank(d):
    objs = d["objects"]
    offsets = {}
    pos = 8
    for typ, idx in d["layout"]:
        offsets[(typ, idx)] = pos
        pos += obj_size(typ, objs[typ][idx])
    extent = bytearray(align(pos, 16))
    bank_idx = [i for t, i in d["layout"] if t == "bank"][0]
    struct.pack_into(">hhI", extent, 0, 0x4231, 1, offsets[("bank", bank_idx)])

    def ref(typ, idx):
        return 0 if idx is None else offsets[(typ, idx)]

    for typ, idx in d["layout"]:
        o = offsets[(typ, idx)]
        obj = objs[typ][idx]
        if typ == "env":
            struct.pack_into(">iiiBB", extent, o, obj["attack_time"],
                             obj["decay_time"], obj["release_time"],
                             obj["attack_volume"], obj["decay_volume"])
        elif typ == "keymap":
            struct.pack_into(">6B", extent, o, obj["velocity_min"],
                             obj["velocity_max"], obj["key_min"], obj["key_max"],
                             obj["key_base"], obj["detune"])
        elif typ == "sound":
            struct.pack_into(">IIIBBB", extent, o, ref("env", obj["env"]),
                             ref("keymap", obj["keymap"]),
                             ref("wavetable", obj["wavetable"]),
                             obj["sample_volume"], obj["sample_pan"], obj["flags"])
        elif typ == "wavetable":
            struct.pack_into(">IiBB", extent, o, obj["sample_base"],
                             obj["sample_len"], obj["type"], obj["flags"])
            struct.pack_into(">II", extent, o + 12, ref("loop", obj["loop"]),
                             ref("book", obj["book"]))
        elif typ == "loop":
            struct.pack_into(">IIi16h", extent, o, obj["start"], obj["end"],
                             obj["count"], *obj["state"])
        elif typ == "book":
            struct.pack_into(">ii64h", extent, o, obj["order"],
                             obj["npredictors"], *obj["coeffs"])
        elif typ == "instrument":
            struct.pack_into(">12Bhh", extent, o, obj["volume"], obj["pan"],
                             obj["priority"], obj["flags"], *obj["trem"],
                             *obj["vib"], obj["bend_range"], len(obj["sounds"]))
            for j, s in enumerate(obj["sounds"]):
                struct.pack_into(">I", extent, o + 16 + 4 * j, ref("sound", s))
        elif typ == "bank":
            struct.pack_into(">hBBiI", extent, o, obj["inst_count"], 0, 0,
                             obj["sample_rate"],
                             ref("instrument", obj["perc_instrument"]))
            for j, s in enumerate(obj["instruments"]):
                struct.pack_into(">I", extent, o + 12 + 4 * j,
                                 ref("instrument", s))
    assert len(extent) == d["extent_len"]
    return [(d["rom"], bytes(extent))]


# ---------------------------------------------------------------- C emission
def emit_c(segments, outdir):
    def write(name, text):
        path = os.path.join(outdir, name)
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w") as f:
            f.write(text)

    hdr = "/* GENERATED from baserom.z64 by gen_data_segments.py -- do not commit. */\n"
    d = segments["credits"]
    body = "".join(f'    {{ {ln["spawn_tick"]:2d}, {ln["x"]:2d}, 0, "{ln["text"]}" }},\n'
                   for ln in d["lines"])
    write("credits.inc.c", hdr + '#include "data_segments.h"\n\n'
          f"/* ROM 0x{d['desc_rom']:X}, VRAM 0x{d['desc_vram']:X}; string literals\n"
          f" * ROM 0x{d['strings_rom']:X}.  Order array is &lines[i], NULL-terminated. */\n"
          f"static const CreditsLine credits_lines[{len(d['lines'])}] = {{\n{body}}};\n")

    d = segments["char_names"]
    body = "".join(f'    "{n}",\n' for n in d["names"])
    write("char_names.inc.c", hdr + '#include "data_segments.h"\n\n'
          f"/* ROM 0x{d['rom']:X} (overlay1 data). */\n"
          f"static const CharNameTable char_names = {{\n{body}}};\n")

    d = segments["audio_directory"]
    body = "".join(f"        {{ 0x{s:06X}, 0x{e:06X} }},\n" for s, e in d["pairs"])
    m = d["music"]
    write("audio_directory.inc.c", hdr + '#include "data_segments.h"\n\n'
          f"/* ROM 0x{d['rom']:X}. */\nstatic const AudioDirectory audio_directory = {{\n"
          f"    {{\n{body}    }},\n    0x{d['data_start']:06X},\n"
          f"    {{ 0x{m['bank_start']:06X}, 0x{m['bank_end']:06X}, "
          f"0x{m['seq_start']:06X}, 0x{m['sample_base']:06X} }},\n}};\n")

    d = segments["seqfile"]
    body = "".join(f"        {{ {s['offset']}, {s['len']} }},\n" for s in d["seqs"])
    write("seqfile.inc.c", hdr + '#include "data_segments.h"\n\n'
          f"/* ROM 0x{d['rom']:X}.  Sequence bodies (ALCSeq track data) opaque. */\n"
          f"static const SeqFileHeader seq_file = {{\n    0x{d['magic']:04X}, "
          f"{len(d['seqs'])},\n    {{\n{body}    }},\n}};\n\n"
          f"static const AlcSeqHeader seq_headers[{len(d['seqs'])}] = {{\n" +
          "".join("    {{ %s }, %d },\n" % (", ".join(str(t) for t in s["track_offset"]),
                                            s["division"]) for s in d["seqs"]) + "};\n")

    for bank in segments["banks"]:
        write(f"banks/bank_{bank['rom']:06X}.inc.c", emit_bank_c(bank, hdr))


def emit_bank_c(d, hdr):
    """Typed arrays per object type; cross-refs as computed file offsets
    (recomputed from layout, with the target object named in a comment),
    plus the explicit layout order.  JSON remains the canonical form."""
    objs = d["objects"]
    offsets, pos = {}, 8
    for typ, idx in d["layout"]:
        offsets[(typ, idx)] = pos
        pos += obj_size(typ, objs[typ][idx])

    def ref(typ, idx):
        return "0" if idx is None else f"0x{offsets[(typ, idx)]:X} /* {typ}[{idx}] */"

    def ref_plain(typ, idx):  # for use inside /* ... */ comments
        return "0" if idx is None else f"{typ}[{idx}]@0x{offsets[(typ, idx)]:X}"

    lines = [hdr, '#include "data_segments.h"', "",
             f"/* B1 bank ROM 0x{d['rom']:06X}, metadata extent {d['extent_len']} B. */"]
    ctype = {"env": "Envelope", "keymap": "KeyMap", "sound": "Sound",
             "wavetable": "WaveTable", "loop": "AdpcmLoop", "book": "AdpcmBook"}
    for typ in ("env", "keymap", "sound", "wavetable", "loop", "book"):
        arr = objs[typ]
        if not arr:
            continue
        lines.append(f"static const {ctype[typ]} bank_{d['rom']:06X}_{typ}s[{len(arr)}] = {{")
        for obj in arr:
            if typ == "env":
                lines.append(f"    {{ {obj['attack_time']}, {obj['decay_time']}, "
                             f"{obj['release_time']}, {obj['attack_volume']}, "
                             f"{obj['decay_volume']}, {{ 0, 0 }} }},")
            elif typ == "keymap":
                lines.append(f"    {{ {obj['velocity_min']}, {obj['velocity_max']}, "
                             f"{obj['key_min']}, {obj['key_max']}, {obj['key_base']}, "
                             f"{obj['detune']}, {{ 0, 0 }} }},")
            elif typ == "sound":
                lines.append(f"    {{ {ref('env', obj['env'])}, {ref('keymap', obj['keymap'])}, "
                             f"{ref('wavetable', obj['wavetable'])}, {obj['sample_volume']}, "
                             f"{obj['sample_pan']}, {obj['flags']}, 0 }},")
            elif typ == "wavetable":
                lines.append(f"    {{ 0x{obj['sample_base']:X}, {obj['sample_len']}, "
                             f"{obj['type']}, {obj['flags']}, {{ 0, 0 }}, "
                             f"{ref('loop', obj['loop'])}, {ref('book', obj['book'])}, 0 }},")
            elif typ == "loop":
                lines.append(f"    {{ {obj['start']}, {obj['end']}, {obj['count']}, "
                             f"{{ {', '.join(str(s) for s in obj['state'])} }}, 0 }},")
            elif typ == "book":
                lines.append(f"    {{ {obj['order']}, {obj['npredictors']}, "
                             f"{{ {', '.join(str(c) for c in obj['coeffs'])} }}, "
                             f"{{ 0, 0, 0, 0, 0, 0, 0, 0 }} }},")
        lines.append("};")
    for idx, obj in enumerate(objs["instrument"]):
        snd = ", ".join(ref_plain("sound", s) for s in obj["sounds"])
        lines.append(f"/* instrument[{idx}] @0x{offsets[('instrument', idx)]:X}: "
                     f"vol={obj['volume']} pan={obj['pan']} pri={obj['priority']} "
                     f"flags={obj['flags']} trem={obj['trem']} vib={obj['vib']} "
                     f"bend={obj['bend_range']} sounds=[{snd}] */")
    bank = objs["bank"][0]
    lines.append(f"/* bank @0x{offsets[('bank', 0)]:X}: inst_count={bank['inst_count']} "
                 f"sample_rate={bank['sample_rate']} "
                 f"perc={ref_plain('instrument', bank['perc_instrument'])} "
                 f"instruments=[{', '.join(ref_plain('instrument', i) for i in bank['instruments'])}] */")
    lines.append("/* layout order (type, id), tiling the extent after the 8 B header: */")
    lines.append("static const struct { const char *type; int id; } "
                 f"bank_{d['rom']:06X}_layout[{len(d['layout'])}] = {{")
    for typ, idx in d["layout"]:
        lines.append(f'    {{ "{typ}", {idx} }}, /* @0x{offsets[(typ, idx)]:X} */')
    lines.append("};")
    return "\n".join(lines) + "\n"


# -------------------------------------------------------------------- driver
SEGMENTS = {
    "credits": (extract_credits, serialize_credits),
    "char_names": (extract_char_names, serialize_char_names),
    "audio_directory": (extract_audio_directory, serialize_audio_directory),
    "seqfile": (extract_seqfile, serialize_seqfile),
    "banks": (extract_banks,
              lambda banks: [e for b in banks for e in serialize_bank(b)]),
}


def verify(rom, segments):
    proof, ok = [], True
    for name, (_, serialize) in SEGMENTS.items():
        for start, generated in serialize(segments[name]):
            expected = rom.bytes(start, len(generated))
            match = generated == expected
            ok &= match
            entry = {"segment": name, "rom_start": hex(start),
                     "rom_end": hex(start + len(generated)),
                     "size": len(generated), "match": match,
                     "sha256_generated": hashlib.sha256(generated).hexdigest(),
                     "sha256_rom": hashlib.sha256(expected).hexdigest()}
            if not match:
                entry["first_diff"] = next(
                    i for i in range(len(generated))
                    if generated[i] != expected[i])
            proof.append(entry)
    return proof, ok


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    here = os.path.dirname(os.path.abspath(__file__))
    ap.add_argument("--rom", default=os.path.join(here, "..", "baserom.z64"))
    ap.add_argument("--out", default=os.path.join(here, "..", "generated"))
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize existing JSON in --out and compare to ROM")
    args = ap.parse_args()
    rom = Rom(args.rom)
    os.makedirs(args.out, exist_ok=True)

    if args.verify:
        segments = {}
        for name in SEGMENTS:
            with open(os.path.join(args.out, name + ".json")) as f:
                segments[name] = json.load(f)
    else:
        segments = {name: extract(rom) for name, (extract, _) in SEGMENTS.items()}
        for name, data in segments.items():
            with open(os.path.join(args.out, name + ".json"), "w") as f:
                json.dump(data, f, indent=1)
        emit_c(segments, args.out)

    proof, ok = verify(rom, segments)
    with open(os.path.join(args.out, "proof.json"), "w") as f:
        json.dump(proof, f, indent=1)
    totals = {}
    for e in proof:
        t = totals.setdefault(e["segment"], [0, 0])
        t[0] += e["size"]
        t[1] += 1
    for name, (size, n) in totals.items():
        print(f"{name:16s} {n:3d} extents  {size:7d} B")
    print(f"{'TOTAL':16s} {len(proof):3d} extents  "
          f"{sum(e['size'] for e in proof):7d} B")
    print("BYTE-IDENTICAL" if ok else "MISMATCH -- see proof.json")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
