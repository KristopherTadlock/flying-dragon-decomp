#!/usr/bin/env python3
"""Compile a C file with candidate IDO versions/flags and compare each
function's .text bytes against the original ROM bytes.

Usage: match_test.py FILE.c SYMBOL ROM_OFFSET SIZE
  e.g. match_test.py /tmp/t.c func_800CB8C0 0x364c0 0x10
The C file must define SYMBOL (exactly that name) as its only function.
Relocations are not applied, so functions referencing globals/calls will
differ in the relocated fields unless the reference is via %hi/%lo of an
extern with the right address -- define such externs with asm labels or
compare with that in mind.
"""
import os
import pathlib
import struct
import subprocess
import sys
import tempfile

IDO = pathlib.Path.home() / "workspace/tools/ido"
VERSIONS = ["5.3"] if os.environ.get("FD_MATCH_FAST") else ["5.3", "6.2", "7.1"]
FLAGSETS = [["-O1", "-mips2"], ["-O2", "-mips2"], ["-O3", "-mips2"]] if os.environ.get("FD_MATCH_FAST") else [
    ["-O0", "-mips2"], ["-O1", "-mips2"], ["-O2", "-mips2"], ["-O3", "-mips2"],
    ["-O1", "-mips1"], ["-O2", "-mips1"],
    ["-O1", "-mips3"], ["-O2", "-mips3"],
]
BASE_FLAGS = ["-c", "-G0", "-non_shared", "-Wab,-r4300_mul", "-I", "include"]


def text_bytes(obj: pathlib.Path) -> bytes:
    data = obj.read_bytes()
    # ELF32 big-endian section headers
    e_shoff = struct.unpack(">I", data[0x20:0x24])[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack(">HHH", data[0x2E:0x34])
    sections = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        name, typ, flags, addr, offset, size = struct.unpack(">IIIIII", data[off:off + 24])
        sections.append((name, offset, size))
    str_off = sections[e_shstrndx][1]
    for name_off, offset, size in sections:
        end = data.index(b"\0", str_off + name_off)
        if data[str_off + name_off:end] == b".text":
            return data[offset:offset + size]
    return b""


def main() -> int:
    src, symbol, rom_off, size = sys.argv[1], sys.argv[2], int(sys.argv[3], 0), int(sys.argv[4], 0)
    defsyms = sys.argv[5:]  # NAME=ADDR for externs, applied by linking
    # func_XXXXXXXX names encode VRAM (main and overlay alike)
    vram = int(symbol[5:], 16) if symbol.startswith("func_8") else rom_off - 0x1000 + 0x80096400
    rom = pathlib.Path("baserom.z64").read_bytes()
    orig = rom[rom_off:rom_off + size]
    print(f"{symbol}: orig {orig.hex(' ')}")
    best = None
    with tempfile.TemporaryDirectory() as td:
        for ver in VERSIONS:
            cc = IDO / ver / "cc"
            if not cc.exists():
                print(f"IDO {ver}: not installed at {cc}")
                continue
            for flags in FLAGSETS:
                obj = pathlib.Path(td) / "t.o"
                cmd = [str(cc), *BASE_FLAGS, *flags, "-o", str(obj), src]
                r = subprocess.run(cmd, capture_output=True, text=True)
                if r.returncode != 0:
                    print(f"IDO {ver} {' '.join(flags)}: compile error: {r.stderr.strip()[:200]}")
                    continue
                if defsyms:
                    elf = pathlib.Path(td) / "t.elf"
                    cmd = ["ld.lld", "-o", str(elf), str(obj), f"-Ttext={vram:#x}"]
                    for d in defsyms:
                        cmd.append(f"--defsym={d}")
                    r = subprocess.run(cmd, capture_output=True, text=True)
                    if r.returncode != 0:
                        print(f"IDO {ver} {' '.join(flags)}: link error: {r.stderr.strip()[:200]}")
                        continue
                    got = text_bytes(elf)[:size]
                else:
                    got = text_bytes(obj)[:size]
                if got == orig:
                    print(f"IDO {ver} {' '.join(flags)}: MATCH ({len(got)} bytes)")
                    best = (ver, flags)
                else:
                    ndiff = sum(1 for a, b in zip(got, orig) if a != b) + abs(len(got) - len(orig))
                    print(f"IDO {ver} {' '.join(flags)}: {len(got)} bytes, {ndiff} byte diffs: {got.hex(' ')}")
    return 0 if best else 1


if __name__ == "__main__":
    raise SystemExit(main())
