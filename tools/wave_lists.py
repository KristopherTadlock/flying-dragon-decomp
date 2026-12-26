#!/usr/bin/env python3
import json, pathlib
funcs=json.load(open("docs/functions.json"))
matched={e["name"] for e in json.load(open("docs/matched.json"))}
asm_only=set(pathlib.Path("docs/asm-only.txt").read_text().split())
# game code first (libultra region >=0x68000 deprioritized; likely -O1/handwritten)
todo=sorted([f for f in funcs if f["name"] not in matched and f["name"] not in asm_only],key=lambda f:(f["off"]>=0x68000,f["size"],f["off"]))
small=todo[:96]
for i in range(6):
    print(f"--- worker {i+1}")
    for f in small[i::6]: print(f"{f['name']} {f['off']:#x} {f['size']:#x}")
