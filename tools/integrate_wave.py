#!/usr/bin/env python3
"""Verify worker candidates in /tmp/fd-wave<N>-*/ and integrate matches.

Usage: integrate_wave.py N
Re-runs match_test.py on every candidate; only exact IDO 5.3 -O2 MATCH
candidates are copied to src/matched/ and added to docs/matched.json.
Then regenerates src/f*.c. Caller runs make split + verify + commit.
"""
import json
import pathlib
import re
import os
import shutil
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
wave = sys.argv[1]
funcs = {f["name"]: f for f in json.loads((ROOT / "docs/functions.json").read_text())}
known = {}
for line in (ROOT / "undefined_syms.txt").read_text().splitlines():
    m = re.match(r"(\w+)\s*=\s*(0x[0-9a-fA-F]+)", line)
    if m:
        known[m.group(1)] = m.group(2)
reg = {e["name"]: e for e in json.loads((ROOT / "docs/matched.json").read_text())}
o1_path = ROOT / "docs" / "o1.json"
o1 = set(json.loads(o1_path.read_text())) if o1_path.exists() else set()
o3_path = ROOT / "docs" / "o3.json"
o3 = set(json.loads(o3_path.read_text())) if o3_path.exists() else set()
matched, other = [], []
for c in sorted(pathlib.Path("/tmp").glob(f"fd-wave{wave}-*/*.c")):
    name = c.stem
    if name not in funcs or name in reg:
        continue
    f = funcs[name]
    text = c.read_text()
    defs = []
    for s in set(re.findall(r"\b(?:D|func)_([0-9A-Fa-f]{6,8})\b", text)):
        full = ("D_" + s) if "D_" + s in text else ("func_" + s)
        if full != name:
            defs.append(f"{full}=0x{s}")
    for k, v in known.items():
        if re.search(r"\b" + k + r"\b", text):
            defs.append(f"{k}={v}")
    out = subprocess.run(
        ["python3", "tools/match_test.py", str(c), name, hex(f["off"]), hex(f["size"]), *defs],
        cwd=ROOT, capture_output=True, text=True, timeout=120,
        env={**os.environ, "FD_MATCH_FAST": "1"},
    ).stdout
    if any(f"IDO 5.3 -O{k} -mips2: MATCH" in out for k in (1, 2, 3)):
        shutil.copy(c, ROOT / "src/matched" / f"{name}.c")
        reg[name] = {"name": name, "off": f["off"], "size": f["size"]}
        matched.append(name)
        if "IDO 5.3 -O2 -mips2: MATCH" not in out:
            if "IDO 5.3 -O1 -mips2: MATCH" in out:
                o1.add(name)  # libultra piece, compiled -O1 (see gen_src.py)
            else:
                o3.add(name)  # piece compiled -O3 (see gen_src.py)
    else:
        m = re.search(r"IDO 5\.3 -O2 -mips2: (\d+) bytes, (\d+) byte diffs", out)
        other.append((name, m.group(2) if m else "err"))
(ROOT / "docs/matched.json").write_text(
    json.dumps(sorted(reg.values(), key=lambda e: e["off"]), indent=1)
)
o1_path.write_text(json.dumps(sorted(o1), indent=1) + "\n")
o3_path.write_text(json.dumps(sorted(o3), indent=1) + "\n")
print(f"wave {wave}: {len(matched)} new matches, registry {len(reg)} functions, "
      f"{sum(e['size'] for e in reg.values())} bytes")
print("near/failed:", other)
subprocess.run(["python3", "tools/gen_src.py"], cwd=ROOT, check=True)
