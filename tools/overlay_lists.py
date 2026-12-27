#!/usr/bin/env python3
"""Print next overlay1 assignments: smallest unmatched, 6 workers.
Usage: overlay_lists.py [skip] [per_worker]"""
import json
import pathlib
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
skip = int(sys.argv[1]) if len(sys.argv) > 1 else 0
per = int(sys.argv[2]) if len(sys.argv) > 2 else 16
ov = sys.argv[3] if len(sys.argv) > 3 else "1"
funcs = json.loads((ROOT / f"docs/overlay{ov}-functions.json").read_text())
reg = {e["name"] for e in json.loads((ROOT / f"docs/overlay{ov}-matched.json").read_text())}
rem = sorted((f for f in funcs if f["name"] not in reg), key=lambda f: (f["size"], f["off"]))
sel = rem[skip:skip + per * 6]
for w in range(6):
    print(f"--- worker {w + 1}")
    for f in sel[w::6]:
        print(f"{f['name']} {f['off']:#x} {f['size']:#x}")
