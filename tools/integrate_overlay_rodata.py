#!/usr/bin/env python3
"""Integrate candidates that match modulo compiler-generated rodata.

Scans /tmp/fd-wave*-*/func_*.c for unmatched functions whose original
asm references a jump table (jtbl_...) or a data-region constant.
Each candidate is compiled with IDO 5.3 -O2 and linked with its
.rodata forced to the original table address; it integrates only if
both .text and .rodata bytes then equal the ROM exactly. Integrated
functions are added to docs/overlay1-matched.json and docs/overlay1-rodata.json; the
caller runs gen_src.py, make split, and make verify.
"""
import glob
import json
import pathlib
import re
import shutil
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
IDO = pathlib.Path.home() / "workspace/tools/ido/5.3/cc"
# Overlay config: num -> (text VRAM, text ROM, data ROM start, data ROM end,
# data VRAM start, data VRAM end). Usage: integrate_overlay_rodata.py [num]
OV = sys.argv[1] if len(sys.argv) > 1 else "1"
CFG = {"1": (0x80315DE0, 0xA9BE0, 0xE5360, 0xEE580, 0x80351560, 0x8035A780),
       "0": (0x803659F0, 0xEE580, 0xFB3F0, 0xFE810, 0x80372860, 0x80375C80),
       "5": (0x803AE800, 0xFE810, 0x100280, 0x100330, 0x803B0270, 0x803B0320),
       "4": (0x803B1C00, 0x100330, 0x100440, 0x102610, 0x803B1D10, 0x803B3EE0)}
VRAM_BASE, ROM_BASE, DATA_ROM_LO, DATA_ROM_HI, DATA_VRAM_LO, DATA_VRAM_HI = CFG[OV]


def table_vrams(func):
    for asm in glob.glob(str(ROOT / "asm/nonmatchings" / "*" / f"{func}.s")):
        text = pathlib.Path(asm).read_text()
        ms = sorted({int(m.group(1), 16)
                     for m in re.finditer(r"jtbl_([0-9A-Fa-f]{8})", text)})
        if ms:
            return ms
        # FP constant / rodata object referenced as D_ in the data region.
        # The function's own rodata may start at any of these (lower ones
        # can be real data globals, e.g. func_800D6B40), so try each;
        # integration still requires exact text+rodata equality.
        addrs = [int(m.group(1), 16) for m in re.finditer(r"D_([0-9A-Fa-f]{8})", text)]
        addrs = sorted({a for a in addrs if DATA_VRAM_LO <= a < DATA_VRAM_HI})
        if addrs:
            return addrs
    return []


def try_candidate(cand, func, info, rom):
    last = None, "no-table"
    for opt in ("-O2", "-O3", "-O1"):
        for tvram in table_vrams(func):
            entry, reason = try_at(cand, func, info, rom, tvram, opt)
            if entry is not None:
                entry["opt"] = opt
                return entry, reason
            last = None, reason
    return last


def try_at(cand, func, info, rom, tvram, opt="-O2"):
    rom_off = tvram - VRAM_BASE + ROM_BASE
    if not (DATA_ROM_LO <= rom_off < DATA_ROM_HI):
        return None, "table-outside-data"
    code = cand.read_text()
    if f"D_{tvram:08X}" in code or f"jtbl_{tvram:08X}" in code:
        return None, "extern-table"
    vram = info["off"] - ROM_BASE + VRAM_BASE
    with tempfile.TemporaryDirectory() as td:
        td = pathlib.Path(td)
        obj = td / "t.o"
        r = subprocess.run(
            [str(IDO), "-c", "-G0", opt, "-mips2", "-non_shared",
             "-Wab,-r4300_mul", "-I", str(ROOT / "include"),
             "-o", str(obj), str(cand)],
            capture_output=True, text=True, timeout=60)
        if r.returncode != 0:
            return None, "compile-err"
        # reject candidates with initialized data / bss of their own
        hdr = subprocess.run(["mips-linux-gnu-objdump", "-h", str(obj)],
                             capture_output=True, text=True).stdout
        sizes = {}
        for line in hdr.splitlines():
            m = re.match(r"\s*\d+ (\.\w+)\s+([0-9a-f]+)", line)
            if m:
                sizes[m.group(1)] = int(m.group(2), 16)
        if sizes.get(".data", 0) or sizes.get(".bss", 0):
            return None, "has-data-bss"
        if not sizes.get(".rodata", 0):
            return None, "no-rodata"
        # IDO section alignment is 16; original tables are 4-aligned.
        # Lower it or ld.lld pads the section to a 16 boundary and the
        # text comparison fails on the table address low half.
        subprocess.run(["mips-linux-gnu-objcopy",
                        "--set-section-alignment", ".rodata=4",
                        "--set-section-alignment", ".text=4",
                        str(obj), str(td / "t2.o")],
                       check=True, capture_output=True)
        obj = td / "t2.o"
        script = td / "t.ld"
        script.write_text(
            f"SECTIONS {{ .text {vram:#x} : {{ *(.text) }} "
            f".rodata {tvram:#x} : {{ *(.rodata) }} }}\n")
        defsyms = []
        for sym in sorted(set(re.findall(r"\b(?:D_[0-9A-F]{6,8}|func_[0-9A-F]{8})\b", code))):
            if sym != func:
                defsyms.append(f"--defsym={sym}=0x{sym.split('_', 1)[1]}")
        elf = td / "t.elf"
        r = subprocess.run(["ld.lld", "-o", str(elf), str(obj),
                            "-T", str(script)] + defsyms,
                           capture_output=True, text=True, timeout=60)
        if r.returncode != 0:
            return None, "link-err"
        out = {}
        for sec in (".text", ".rodata"):
            binp = td / (sec[1:] + ".bin")
            subprocess.run(["mips-linux-gnu-objcopy", "-O", "binary",
                            "-j", sec, str(elf), str(binp)],
                           check=True, capture_output=True)
            out[sec] = binp.read_bytes()
        if out[".text"][:info["size"]] != rom[info["off"]:info["off"] + info["size"]]:
            return None, "text-diff"
        ro = out[".rodata"].rstrip(b"\0")
        ro_size = (len(ro) + 3) & ~3
        if ro_size == 0:
            return None, "empty-rodata"
        if out[".rodata"][:ro_size] != rom[rom_off:rom_off + ro_size]:
            return None, "rodata-diff"
        return {"func": func, "off": rom_off, "size": ro_size}, "ok"


def main():
    funcs = {f["name"]: f for f in json.loads((ROOT / f"docs/overlay{OV}-functions.json").read_text())}
    matched = json.loads((ROOT / f"docs/overlay{OV}-matched.json").read_text())
    matched_names = {e["name"] for e in matched}
    rp = ROOT / f"docs/overlay{OV}-rodata.json"
    rodata = json.loads(rp.read_text()) if rp.exists() else []
    o1 = json.loads((ROOT / "docs/o1.json").read_text())
    o3 = json.loads((ROOT / "docs/o3.json").read_text())
    rom = (ROOT / "baserom.z64").read_bytes()

    def wave_no(p):
        m = re.search(r"fd-wave(\d+)-", str(p))
        return int(m.group(1)) if m else 0

    cands = sorted(glob.glob("/tmp/fd-wave*-*/func_*.c") + glob.glob(str(pathlib.Path.home() / "workspace/fd-candidates/fd-wave*-*/func_*.c")),
                   key=lambda p: -wave_no(p))
    integrated, reasons = [], {}
    for cand in cands:
        cand = pathlib.Path(cand)
        func = cand.stem
        if func in matched_names or func not in funcs:
            continue
        try:
            entry, reason = try_candidate(cand, func, funcs[func], rom)
        except Exception as e:  # timeouts etc: park, keep scanning
            entry, reason = None, f"exc:{type(e).__name__}"
        if entry is None:
            reasons.setdefault(func, reason)
            continue
        if any(entry["off"] < e["off"] + e["size"] and e["off"] < entry["off"] + entry["size"]
               for e in rodata):
            reasons.setdefault(func, "extent-overlap")
            continue
        shutil.copy(cand, ROOT / "src/matched" / f"{func}.c")
        matched.append({"name": func, "off": funcs[func]["off"],
                        "size": funcs[func]["size"]})
        matched_names.add(func)
        opt = entry.pop("opt", "-O2")
        rodata.append(entry)
        if opt == "-O1" and func not in o1:
            o1.append(func)
        if opt == "-O3" and func not in o3:
            o3.append(func)
        integrated.append((func, entry["off"], entry["size"]))
    matched.sort(key=lambda e: e["off"])
    rodata.sort(key=lambda e: e["off"])
    (ROOT / f"docs/overlay{OV}-matched.json").write_text(json.dumps(matched, indent=1) + "\n")
    (ROOT / f"docs/overlay{OV}-rodata.json").write_text(json.dumps(rodata, indent=1) + "\n")
    (ROOT / "docs/o1.json").write_text(json.dumps(sorted(o1), indent=1) + "\n")
    (ROOT / "docs/o3.json").write_text(json.dumps(sorted(o3), indent=1) + "\n")
    print(f"integrated {len(integrated)} rodata functions, registry {len(matched)}")
    for func, off, size in integrated:
        print(f"  {func} table ROM {off:#x} size {size}")
    near = {k: v for k, v in reasons.items() if v in ("text-diff", "rodata-diff")}
    print(f"parked with table but diffing: {len(near)}")


if __name__ == "__main__":
    main()
