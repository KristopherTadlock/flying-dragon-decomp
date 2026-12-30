#!/usr/bin/env python3
"""Wave 197 W3: inventory/classify the last two opaque ROM regions and
convert the tractable class (VADPCM sample pools) to structured form.

Regions:
  * 0x925C40-0xB93EF0  S1 sequence file (converted waves 184/185) +
    32 B1 banks (metadata converted wave 184) + their ADPCM sample
    pools (converted here).
  * 0xBC1FB0-0xC00000  "tail bin": inventory only here. It is in fact
    character overlays 24-35 and 38-47 from the segment table at ROM
    0x8D590 (0x28-byte entries) plus 0xFF padding; see SUMMARY.md.

ADPCM format (libultra VADPCM, book order=2, npredictors=4 for every
wavetable): a sample is a sequence of 9-byte frames, each
  header byte = (scale << 4) | predictor   (scale 0..12, predictor 0..3)
  8 bytes     = 16 signed 4-bit residuals, high nibble first
Samples whose length is 1 mod 9 carry one trailing zero byte.
Sample bases are 8-aligned; inter-sample pool gaps are zero bytes.

Serializer input is only the structured JSON: frames are repacked
from {scale, predictor, nibbles}, trailing zero and pool gaps are
regenerated as zeros from the sample layout. No raw byte blobs.

Usage:
  gen_adpcm_pools.py --rom <repo>/baserom.z64           extract+emit+prove
  gen_adpcm_pools.py --rom <repo>/baserom.z64 --verify  re-serialize JSON
"""
import argparse
import collections
import hashlib
import json
import os
import struct
import sys

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
REGION_START, REGION_END = 0x925C40, 0xB93EF0
TAIL_START, TAIL_END = 0xBC1FB0, 0xC00000
BANK_DIR = 0x94264          # 32 stride-12 {bank_start,bank_end,pool_base}
MUSIC_DESC = 0x943E4        # {bank_start,bank_end,seq_start,pool_base}
SEG_TABLE = 0x8D590         # 48 stride-0x28 overlay entries
FRAME = 9


def u16(rom, o):
    return struct.unpack_from(">H", rom, o)[0]


def u32(rom, o):
    return struct.unpack_from(">I", rom, o)[0]


def banks(rom):
    """31 distinct SFX banks (dir entry 16 duplicates 15) + music bank."""
    out = {}
    for i in range(32):
        a, b, c = struct.unpack_from(">III", rom, BANK_DIR + i * 12)
        out[a] = (a, b, c)
    a, b, _seq, c = struct.unpack_from(">IIII", rom, MUSIC_DESC)
    out[a] = (a, b, c)
    return [out[k] for k in sorted(out)]


def wavetables(rom, bank_start):
    """Unique wavetables of one B1 bank: (base, len, rate)."""
    bank = bank_start + u32(rom, bank_start + 4)
    rate = struct.unpack_from(">i", rom, bank + 4)[0]
    insts = [u32(rom, bank + 12 + 4 * i) for i in range(u16(rom, bank))]
    if u32(rom, bank + 8):
        insts.append(u32(rom, bank + 8))
    seen, out = set(), []
    for io in insts:
        if not io:
            continue
        inst = bank_start + io
        for j in range(u16(rom, inst + 14)):
            snd = bank_start + u32(rom, inst + 16 + 4 * j)
            wt_off = u32(rom, snd + 8)
            if wt_off in seen:
                continue
            seen.add(wt_off)
            wt = bank_start + wt_off
            base, length = struct.unpack_from(">Ii", rom, wt)
            assert rom[wt + 8] == 0, "wavetable type != ADPCM"
            book = bank_start + u32(rom, wt + 16)
            order, npred = struct.unpack_from(">ii", rom, book)
            assert (order, npred) == (2, 4), (order, npred)
            out.append((base, length, rate))
    return out


def extract(rom):
    pools = []
    blist = banks(rom)
    for idx, (a, b, pool) in enumerate(blist):
        assert rom[a:a + 2] == b"B1" and pool == b
        pool_end = blist[idx + 1][0] if idx + 1 < len(blist) else REGION_END
        samples = []
        for base, length, rate in sorted(wavetables(rom, a)):
            if length == 0:
                samples.append({"base": base, "len": 0, "rate": rate,
                                "frames": [], "trailing_zero": False})
                continue
            assert length % FRAME in (0, 1), (hex(a), base, length)
            frames = []
            start = pool + base
            for off in range(0, length - length % FRAME, FRAME):
                h = rom[start + off]
                scale, pred = h >> 4, h & 0xF
                assert scale <= 12 and pred <= 3, (hex(start + off), h)
                nib = "".join("%x%x" % (c >> 4, c & 0xF)
                              for c in rom[start + off + 1:start + off + 9])
                frames.append([scale, pred, nib])
            trailing = length % FRAME == 1
            if trailing:
                assert rom[start + length - 1] == 0
            samples.append({"base": base, "len": length, "rate": rate,
                            "frames": frames, "trailing_zero": trailing})
        pools.append({"bank_rom": a, "bank_end": b, "pool_rom": pool,
                      "pool_end": pool_end, "samples": samples})
    return {"region": [REGION_START, REGION_END], "pools": pools}


def serialize_pool(pool):
    """Structured JSON -> pool bytes. Gaps/trailing regenerated as zeros."""
    out = bytearray(pool["pool_end"] - pool["pool_rom"])
    for s in pool["samples"]:
        if s["len"] == 0:
            assert not s["frames"] and not s["trailing_zero"]
            continue
        assert s["len"] == FRAME * len(s["frames"]) + (1 if s["trailing_zero"] else 0)
        pos = s["base"]
        for scale, pred, nib in s["frames"]:
            assert 0 <= scale <= 12 and 0 <= pred <= 3 and len(nib) == 16
            out[pos] = (scale << 4) | pred
            for i in range(8):
                out[pos + 1 + i] = int(nib[2 * i:2 * i + 2], 16)
            pos += FRAME
        if s["trailing_zero"]:
            out[pos] = 0
    return bytes(out)


def prove(data, rom):
    proof, ok = [], True
    for pool in data["pools"]:
        got = serialize_pool(pool)
        want = rom[pool["pool_rom"]:pool["pool_end"]]
        match = got == want
        ok &= match
        proof.append({
            "bank_rom": pool["bank_rom"], "pool_rom": pool["pool_rom"],
            "pool_end": pool["pool_end"], "bytes": len(want),
            "sha256_serialized": hashlib.sha256(got).hexdigest(),
            "sha256_rom": hashlib.sha256(want).hexdigest(),
            "match": match})
        if not match:
            print("MISMATCH pool 0x%X-0x%X" % (pool["pool_rom"], pool["pool_end"]))
    return proof, ok


def inventory(rom, data):
    pools = data["pools"]
    samples = [s for p in pools for s in p["samples"]]
    frames = [f for s in samples for f in s["frames"]]
    # Tail bin: segment-table entries 24..47 (22/23, 36/37 empty).
    tail = []
    for i in range(24, 48):
        e = struct.unpack_from(">10I", rom, SEG_TABLE + i * 0x28)
        if e[7] == 0:
            tail.append({"index": i, "empty": True, "entry": e[9]})
        else:
            tail.append({"index": i, "empty": False, "vram": e[0],
                         "text_bytes": e[2] - e[0], "rom_start": e[7],
                         "rom_end": e[8], "data_bytes": e[8] - e[7] - (e[2] - e[0])})
    pad_start = max(t["rom_end"] for t in tail if not t["empty"])
    return {
        "adpcm_region": {
            "extent": [REGION_START, REGION_END],
            "s1_seq_file": [REGION_START, pools[0]["bank_rom"]],
            "banks": len(pools),
            "bank_metadata_bytes": sum(p["bank_end"] - p["bank_rom"] for p in pools),
            "pool_bytes": sum(p["pool_end"] - p["pool_rom"] for p in pools),
            "wavetables": len(samples),
            "nonzero_samples": sum(1 for s in samples if s["len"] > 0),
            "sample_bytes": sum(s["len"] for s in samples),
            "zero_gap_bytes": sum(p["pool_end"] - p["pool_rom"] for p in pools)
                              - sum(s["len"] for s in samples),
            "frames": len(frames),
            "scale_census": dict(sorted(collections.Counter(f[0] for f in frames).items())),
            "predictor_census": dict(sorted(collections.Counter(f[1] for f in frames).items())),
            "trailing_zero_samples": sum(1 for s in samples if s["trailing_zero"]),
            "rates": dict(collections.Counter(s["rate"] for s in samples)),
        },
        "tail_bin": {
            "extent": [TAIL_START, TAIL_END],
            "overlays": tail,
            "overlay_count": sum(1 for t in tail if not t["empty"]),
            "text_bytes": sum(t.get("text_bytes", 0) for t in tail),
            "data_bytes": sum(t.get("data_bytes", 0) for t in tail),
            "ff_pad": [pad_start, TAIL_END],
            "ff_pad_bytes": TAIL_END - pad_start,
            "ff_pad_all_ff": rom[pad_start:TAIL_END] == b"\xff" * (TAIL_END - pad_start),
        },
    }


def emit_c(data, path):
    with open(path, "w") as fh:
        fh.write("/* Generated by tools/gen_adpcm_pools.py; do not edit.\n"
                 "   VADPCM frames: {scale, predictor, residual[16]} with\n"
                 "   residuals as signed 4-bit values (-8..7). */\n"
                 "#include \"adpcm_pools.h\"\n\n")
        for pi, pool in enumerate(data["pools"]):
            for si, s in enumerate(pool["samples"]):
                if not s["frames"]:
                    continue
                fh.write("static const AdpcmFrame pool%02d_sample%03d_frames[%d] = {\n"
                         % (pi, si, len(s["frames"])))
                for scale, pred, nib in s["frames"]:
                    vals = ",".join(str(int(c, 16) - 16 if int(c, 16) >= 8
                                        else int(c, 16)) for c in nib)
                    fh.write("    {%d,%d,{%s}},\n" % (scale, pred, vals))
                fh.write("};\n")
            fh.write("static const AdpcmSample pool%02d_samples[%d] = {\n"
                     % (pi, len(pool["samples"])))
            for si, s in enumerate(pool["samples"]):
                fh.write("    {0x%X, %d, %d, %d, %s},\n" % (
                    s["base"], s["len"], s["rate"], 1 if s["trailing_zero"] else 0,
                    "pool%02d_sample%03d_frames" % (pi, si) if s["frames"] else "NULL"))
            fh.write("};\n\n")
        fh.write("const AdpcmPool adpcm_pools[%d] = {\n" % len(data["pools"]))
        for pi, pool in enumerate(data["pools"]):
            fh.write("    {0x%X, 0x%X, 0x%X, %d, pool%02d_samples},\n" % (
                pool["bank_rom"], pool["pool_rom"], pool["pool_end"],
                len(pool["samples"]), pi))
        fh.write("};\n")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rom", required=True)
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize existing JSON only")
    ap.add_argument("--out", default=os.path.join(
        os.path.dirname(os.path.abspath(__file__)), "..", "generated"))
    args = ap.parse_args()
    rom = open(args.rom, "rb").read()
    assert hashlib.sha1(rom).hexdigest() == ROM_SHA1, "baserom SHA-1 mismatch"
    os.makedirs(args.out, exist_ok=True)
    json_path = os.path.join(args.out, "adpcm_pools.json")
    if args.verify:
        data = json.load(open(json_path))
    else:
        data = extract(rom)
        with open(json_path, "w") as fh:
            json.dump(data, fh, separators=(",", ":"))
        emit_c(data, os.path.join(args.out, "adpcm_pools.inc.c"))
        with open(os.path.join(args.out, "inventory.json"), "w") as fh:
            json.dump(inventory(rom, data), fh, indent=1)
    proof, ok = prove(data, rom)
    with open(os.path.join(args.out, "proof.json"), "w") as fh:
        json.dump(proof, fh, indent=1)
    inv = inventory(rom, data)
    a, t = inv["adpcm_region"], inv["tail_bin"]
    print("ADPCM: %d pools, %d samples (%d nonzero), %d sample bytes, "
          "%d frames, %d zero-gap bytes" % (
              a["banks"], a["wavetables"], a["nonzero_samples"],
              a["sample_bytes"], a["frames"], a["zero_gap_bytes"]))
    print("tail bin: %d char overlays (text %d B, data %d B) + %d B 0xFF pad"
          % (t["overlay_count"], t["text_bytes"], t["data_bytes"], t["ff_pad_bytes"]))
    total = sum(p["bytes"] for p in proof)
    if ok:
        print("BYTE-IDENTICAL: %d pools, %d bytes" % (len(proof), total))
        return 0
    print("MISMATCH: see above")
    return 1


if __name__ == "__main__":
    sys.exit(main())
