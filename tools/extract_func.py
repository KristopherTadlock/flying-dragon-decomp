#!/usr/bin/env python3
"""Extract one function's asm to /tmp/fd-match/NAME.s."""
import pathlib, re, sys
name = sys.argv[1]
out = pathlib.Path(f"/tmp/fd-match/{name}.s")
out.parent.mkdir(parents=True, exist_ok=True)
hits = list(pathlib.Path("asm/nonmatchings").glob(f"*/{name}.s"))
if hits:
    out.write_text(hits[0].read_text()); print(out); raise SystemExit(0)
for fn in sorted(pathlib.Path("asm").glob("*.s")):
    for p in re.split(r"\n(?=nonmatching )", fn.read_text()):
        if p.startswith(f"nonmatching {name},"):
            out.write_text('.include "macro.inc"\n.set noat\n.set noreorder\n' + p)
            print(out); raise SystemExit(0)
raise SystemExit(f"not found: {name}")
