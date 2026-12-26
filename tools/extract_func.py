#!/usr/bin/env python3
"""Extract one function's asm from the split files to /tmp/fd-match/NAME.s"""
import pathlib, re, sys
name = sys.argv[1]
for fn in sorted(pathlib.Path("asm").glob("*.s")):
    txt = pathlib.Path(fn).read_text()
    for p in re.split(r'\n(?=nonmatching )', txt):
        if p.startswith(f"nonmatching {name},"):
            out = pathlib.Path(f"/tmp/fd-match/{name}.s")
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_text('.include "macro.inc"\n.set noat\n.set noreorder\n' + p)
            print(out)
            raise SystemExit(0)
raise SystemExit(f"not found: {name}")
