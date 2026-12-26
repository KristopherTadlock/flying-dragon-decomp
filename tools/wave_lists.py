#!/usr/bin/env python3
"""Print next 96 smallest unmatched functions, 6 workers x 16.

Default: game code first (libultra region >=0x68000 deprioritized).
With argument "libultra": only libultra-region functions, smallest first.
"""
import json, pathlib, sys
funcs=json.load(open("docs/functions.json"))
matched={e["name"] for e in json.load(open("docs/matched.json"))}
asm_only=set(pathlib.Path("docs/asm-only.txt").read_text().split())
pool=[f for f in funcs if f["name"] not in matched and f["name"] not in asm_only]
if len(sys.argv)>1 and sys.argv[1]=="libultra":
    todo=sorted([f for f in pool if f["off"]>=0x68000],key=lambda f:(f["size"],f["off"]))
else:
    todo=sorted(pool,key=lambda f:(f["off"]>=0x68000,f["size"],f["off"]))
skip=int(sys.argv[2]) if len(sys.argv)>2 else 0
small=todo[skip:skip+96]
for i in range(6):
    print(f"--- worker {i+1}")
    for f in small[i::6]: print(f"{f['name']} {f['off']:#x} {f['size']:#x}")
