#!/usr/bin/env python3
"""Compile one generated src piece with IDO via asm-processor.

Per-piece optimization level comes from docs/piece_flags.json
(written by gen_src.py): game code is -O2, libultra pieces that only
match at -O1 are listed there. Then trim section padding.
Usage: compile_src.py OUT.o IN.c
"""
import json
import os
import pathlib
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent


def main():
    out, src = sys.argv[1], sys.argv[2]
    flags_path = ROOT / "docs" / "piece_flags.json"
    piece_flags = json.loads(flags_path.read_text()) if flags_path.exists() else {}
    opt = piece_flags.get(pathlib.Path(src).stem, "-O2")
    flags = opt.split()
    if not any(f.startswith("-mips") for f in flags):
        flags.append("-mips2")
    if os.environ.get("NON_MATCHING"):
        # Readability build only: clean C for registry functions
        # (docs/non-matching.json); checksum expected to differ.
        flags.append("-DNON_MATCHING")
    ido_cc = os.environ.get("IDO_CC", str(pathlib.Path.home() / "workspace/tools/ido/5.3/cc"))
    if ("-O3" in flags or "-mips1" in flags) and "GLOBAL_ASM" not in (ROOT / src).read_text():
        # asm-processor does not accept -O3; -O3/-mips1 pieces are single
        # matched functions with no GLOBAL_ASM, compile directly.
        cmd = [ido_cc, "-c", "-G0", *flags, "-non_shared",
               "-Wab,-r4300_mul", "-I", "include", "-o", out, src]
        subprocess.run(cmd, cwd=ROOT, check=True)
        if not os.environ.get("NON_MATCHING"):
            subprocess.run([sys.executable, str(ROOT / "tools/trim_sections.py"), out],
                           cwd=ROOT, check=True)
        return
    cmd = [
        sys.executable, str(ROOT / "tools/asm-processor/build.py"), ido_cc,
        "--", "mips-linux-gnu-as", "-march=vr4300", "-mabi=32", "-I", "include",
        "--", "-c", "-G0", *flags, "-non_shared", "-Wab,-r4300_mul",
        "-I", "include", "-o", out, src,
    ]
    subprocess.run(cmd, cwd=ROOT, check=True)
    if not os.environ.get("NON_MATCHING"):
        # Readability build section sizes intentionally differ from the
        # original extents; trimming to docs/section_sizes.json would
        # reject clean C that compiles larger than the asm it replaces.
        subprocess.run([sys.executable, str(ROOT / "tools/trim_sections.py"), out],
                       cwd=ROOT, check=True)


if __name__ == "__main__":
    main()
