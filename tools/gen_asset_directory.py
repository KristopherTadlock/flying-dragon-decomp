#!/usr/bin/env python3
"""Extract asset-directory pair tables + audio bank descriptors (wave 186 w3).

Source-form proof: extraction writes structured JSON (RomRange pairs and
BankDescriptor/MusicBankDescriptor fields) plus a C rendering; the
serializer rebuilds every extent from the JSON alone and compares
byte-for-byte (sha256) against baserom.z64.  No raw byte blobs.

Segments:
  * 20 RomRange pair tables in main/ov1/ov0 data (maximal pair-valid runs
    passing the discovery criteria below; ov1 table extended back to its
    consumer-proven base D_803528E4).
  * Audio bank directory ROM 0x94264-0x943F4: 32 stride-12
    BankDescriptors (D_80129664, consumer gameLoadSoundBankEntry) + the 16-byte
    music descriptor D_801297E4.  Entry[2] is the ADPCM sample-pool base
    passed to alBnkfNew (func_80109934); for SFX entries it equals
    bank_end.  This supersedes wave 184's misphased pair reading of
    0x94358-0x943F4 (a subset of this extent).

Usage:
  gen_asset_directory.py --rom <repo>/baserom.z64          extract+emit+prove
  gen_asset_directory.py --rom <repo>/baserom.z64 --verify re-serialize JSON
                                                           alone and re-prove
Generated files land in ../generated/ relative to this tool.
"""
import argparse, hashlib, json, statistics, struct, sys
from pathlib import Path

ROM_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
BIN_LO, BIN_HI = 0x102610, 0xC00000
OUT = Path(__file__).resolve().parent.parent / "generated"

# (name, rom_start, rom_end, anchor) -- RomRange pair tables.
PAIR_TABLES = [
    ("main_092164", 0x092164, 0x0921B4, "D_80127564 consumer stride-8"),
    ("main_0922a0", 0x0922A0, 0x0923E0, "D_801276A0 consumer stride-8"),
    ("main_093730", 0x093730, 0x093C40, "maximal run"),
    ("main_093c7c", 0x093C7C, 0x093D1C, "D_8012907C consumer stride-8"),
    ("main_094138", 0x094138, 0x094168, "maximal run"),
    ("main_094b64", 0x094B64, 0x094C14, "maximal run"),
    ("main_094f30", 0x094F30, 0x095258, "D_8012A330 consumer stride-8"),
    ("main_097b48", 0x097B48, 0x097B90, "D_8012CF48 consumer stride-8"),
    ("main_097ce4", 0x097CE4, 0x097D44, "D_8012D0E4 consumer stride-8"),
    ("main_0987c8", 0x0987C8, 0x0988E0, "maximal run"),
    ("tail_0a55a0", 0x0A55A0, 0x0A59D0, "tail segment start, maximal run"),
    ("tail_0a5a10", 0x0A5A10, 0x0A6450, "maximal run (sparse empties)"),
    ("tail_0a67a0", 0x0A67A0, 0x0A74A0, "maximal run (sparse empties)"),
    ("tail_0a7830", 0x0A7830, 0x0A7970, "maximal run (sparse empties)"),
    ("tail_0a7b6c", 0x0A7B6C, 0x0A861C, "maximal run (sparse empties)"),
    ("tail_0a8650", 0x0A8650, 0x0A8AD0, "maximal run (sparse empties)"),
    ("tail_0a92f0", 0x0A92F0, 0x0A9910, "maximal run"),
    ("ov1_0e66e4",  0x0E66E4, 0x0E6824, "D_803528E4 consumer stride-8"),
    ("ov0_0fc528",  0x0FC528, 0x0FC568, "maximal run"),
    ("ov0_0fc580",  0x0FC580, 0x0FC5D0, "maximal run"),
]
BANK_DIR = (0x094264, 0x0943F4)  # 32*12 + 16
# The pair-valid run inside the bank directory is the stride-12 descriptors
# misread at pair phase (a second 5-pair run at 0x943C0 is below the
# >=6-pair threshold); discovery must find exactly this one there.
BANK_DIR_PAIR_RUNS = [(0x094264, 0x0943BC)]
# Discovery finds the ov1 table at 0xE66FC; the consumer base is 3 pairs
# earlier (preceding s16 words form a spurious valid pair at that phase).
OV1_DISCOVERED = (0x0E66FC, 0x0E6824)


def w32(rom, a):
    return struct.unpack(">I", rom[a:a + 4])[0]


def valid_pair(rom, a):
    s, e = w32(rom, a), w32(rom, a + 4)
    return (s == 0 and e == 0) or (
        BIN_LO <= s <= e < BIN_HI and s % 16 == 0 and e % 16 == 0)


def discover(rom):
    """Maximal pair-valid runs in main/ov1/ov0 data passing: >=6 pairs,
    >=6 nonempty, median nonempty size >=32, max size <=0x30000,
    >=2 chained adjacencies (end == next nonempty start).  The size
    criteria reject s16-pair lookalikes (ov1 0xE6CA8 etc., median 0/16)
    and the 4-pair run at main 0x954F4 (1 MiB 'chunks')."""
    found = []
    for a, b in [(0x080E00, 0x0A9BE0), (0x0E5360, 0x0EE580),
                 (0x0FB3F0, 0x0FE810)]:
        i = a
        while i + 8 <= b:
            if valid_pair(rom, i):
                j = i
                while j + 8 <= b and valid_pair(rom, j):
                    j += 8
                ps = [(w32(rom, k), w32(rom, k + 4))
                      for k in range(i, j, 8)]
                ne = [p for p in ps if p != (0, 0)]
                if len(ps) >= 6 and len(ne) >= 6:
                    sizes = [y - x for x, y in ne]
                    chain = sum(1 for x, y in zip(ne, ne[1:])
                                if x[1] == y[0])
                    if (statistics.median(sizes) >= 32
                            and max(sizes) <= 0x30000 and chain >= 2):
                        found.append((i, j))
                i = j
            else:
                i += 4
    return found


def check_discovery(rom):
    found = discover(rom)
    expect = sorted([(s, e) for _, s, e, _ in PAIR_TABLES
                     if (s, e) != (0x0E66E4, 0x0E6824)]
                    + [OV1_DISCOVERED] + BANK_DIR_PAIR_RUNS)
    assert found == expect, (
        "discovery mismatch:\n found  %s\n expect %s"
        % ([(hex(s), hex(e)) for s, e in found],
           [(hex(s), hex(e)) for s, e in expect]))


def bank_pool_used(rom, bank_start):
    """Max wavetable sample_base+sample_len over a B1 bank (pool-relative)."""
    def h16(a):
        return struct.unpack(">h", rom[a:a + 2])[0]
    bank = bank_start + w32(rom, bank_start + 4)
    inst_offs = [w32(rom, bank + 12 + 4 * i) for i in range(h16(bank))]
    if w32(rom, bank + 8):
        inst_offs.append(w32(rom, bank + 8))  # percussion instrument
    mx, sounds = 0, 0
    for io in inst_offs:
        if not io:
            continue
        inst = bank_start + io
        for j in range(h16(inst + 14)):
            snd = bank_start + w32(rom, inst + 16 + 4 * j)
            wt = bank_start + w32(rom, snd + 8)
            assert rom[wt + 8] == 0, "wavetable type != ADPCM"
            ln = struct.unpack(">i", rom[wt + 4:wt + 8])[0]
            mx = max(mx, w32(rom, wt) + ln)
            sounds += 1
    return mx, sounds


def extract(rom):
    check_discovery(rom)
    tables = []
    for name, s, e, anchor in PAIR_TABLES:
        pairs = [[w32(rom, k), w32(rom, k + 4)] for k in range(s, e, 8)]
        for x, y in pairs:
            assert (x == 0 and y == 0) or (
                BIN_LO <= x <= y < BIN_HI and x % 16 == 0 and y % 16 == 0), \
                (name, hex(x), hex(y))
        tables.append({"name": name, "rom_start": s, "rom_end": e,
                       "anchor": anchor, "pairs": pairs})
    banks = []
    for i in range(32):
        a = BANK_DIR[0] + 12 * i
        bs, be, pool = w32(rom, a), w32(rom, a + 4), w32(rom, a + 8)
        assert rom[bs:bs + 4] == b"B1\x00\x01", (i, hex(bs))
        assert pool == be, (i, hex(pool), hex(be))
        banks.append({"bank_start": bs, "bank_end": be, "pool_base": pool})
    a = BANK_DIR[0] + 12 * 32
    music = {"bank_start": w32(rom, a), "bank_end": w32(rom, a + 4),
             "seq_start": w32(rom, a + 8), "pool_base": w32(rom, a + 12)}
    assert rom[music["bank_start"]:music["bank_start"] + 4] == b"B1\x00\x01"
    assert rom[music["seq_start"]:music["seq_start"] + 2] == b"S1"
    assert music["pool_base"] == music["bank_end"]
    # Pool tiling: every pool's used end lies within 16 B below the next
    # bank start in ROM order (music pool ends at bin-pool end 0xB93EF0).
    starts = sorted({b["bank_start"] for b in banks}
                    | {music["bank_start"], 0xB93EF0})
    pools = []
    for i, b in enumerate(banks):
        used, sounds = bank_pool_used(rom, b["bank_start"])
        nxt = min(x for x in starts if x > b["pool_base"])
        slack = nxt - (b["pool_base"] + used)
        assert 0 <= slack < 16, (i, slack)
        pools.append({"index": i, "sounds": sounds, "pool_used": used,
                      "pool_end_bound": nxt, "slack": slack})
    used, sounds = bank_pool_used(rom, music["bank_start"])
    slack = 0xB93EF0 - (music["pool_base"] + used)
    assert 0 <= slack < 16, slack
    pools.append({"index": "music", "sounds": sounds, "pool_used": used,
                  "pool_end_bound": 0xB93EF0, "slack": slack})
    return {"pair_tables": tables, "bank_directory": {
        "rom_start": BANK_DIR[0], "rom_end": BANK_DIR[1],
        "banks": banks, "music": music}, "pools": pools}


def serialize(data):
    """JSON alone -> {name: (rom_start, bytes)}."""
    out = {}
    for t in data["pair_tables"]:
        out[t["name"]] = (t["rom_start"], b"".join(
            struct.pack(">II", x, y) for x, y in t["pairs"]))
    bd = data["bank_directory"]
    blob = b"".join(struct.pack(">III", b["bank_start"], b["bank_end"],
                                b["pool_base"]) for b in bd["banks"])
    m = bd["music"]
    blob += struct.pack(">IIII", m["bank_start"], m["bank_end"],
                        m["seq_start"], m["pool_base"])
    out["bank_directory"] = (bd["rom_start"], blob)
    return out


def emit_c(data):
    lines = ["/* Generated by tools/gen_asset_directory.py -- do not edit. */",
             '#include "asset_directory.h"', ""]
    for t in data["pair_tables"]:
        lines.append("/* ROM 0x%06X-0x%06X: %s */"
                     % (t["rom_start"], t["rom_end"], t["anchor"]))
        lines.append("const RomRange fd_pairs_%s[%d] = {"
                     % (t["name"], len(t["pairs"])))
        for x, y in t["pairs"]:
            lines.append("    { 0x%06X, 0x%06X }," % (x, y))
        lines.append("};\n")
    bd = data["bank_directory"]
    lines.append("/* ROM 0x%06X-0x%06X: D_80129664 + D_801297E4 */"
                 % (bd["rom_start"], bd["rom_end"]))
    lines.append("const AudioBankDirectory fd_audio_bank_directory = {")
    lines.append("    {")
    for b in bd["banks"]:
        lines.append("        { 0x%06X, 0x%06X, 0x%06X },"
                     % (b["bank_start"], b["bank_end"], b["pool_base"]))
    lines.append("    },")
    m = bd["music"]
    lines.append("    { 0x%06X, 0x%06X, 0x%06X, 0x%06X },"
                 % (m["bank_start"], m["bank_end"], m["seq_start"],
                    m["pool_base"]))
    lines.append("};")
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
        data = json.loads((OUT / "asset_directory.json").read_text())
    else:
        data = extract(rom)
        (OUT / "asset_directory.json").write_text(json.dumps(data, indent=1))
        (OUT / "asset_directory.inc.c").write_text(emit_c(data))
    proof, ok = prove(rom, data)
    (OUT / "proof.json").write_text(json.dumps(proof, indent=1))
    print("BYTE-IDENTICAL" if ok else "MISMATCH")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
