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
matched, other = [], []
for c in sorted(pathlib.Path("/tmp").glob(f"fd-wave{wave}-*/*.c")):
    name = c.stem
    if name not in funcs or name in reg:
        continue
    f = funcs[name]
    text = c.read_text()
    defs = []
    for s in set(re.findall(r"\b(?:D|func)_([0-9A-Fa-f]{8})\b", text)):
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
    if "IDO 5.3 -O2 -mips2: MATCH" in out:
        shutil.copy(c, ROOT / "src/matched" / f"{name}.c")
        reg[name] = {"name": name, "off": f["off"], "size": f["size"]}
        matched.append(name)
    else:
        m = re.search(r"IDO 5\.3 -O2 -mips2: (\d+) bytes, (\d+) byte diffs", out)
        other.append((name, m.group(2) if m else "err"))
(ROOT / "docs/matched.json").write_text(
    json.dumps(sorted(reg.values(), key=lambda e: e["off"]), indent=1)
)
print(f"wave {wave}: {len(matched)} new matches, registry {len(reg)} functions, "
      f"{sum(e['size'] for e in reg.values())} bytes")
print("near/failed:", other)
subprocess.run(["python3", "tools/gen_src.py"], cwd=ROOT, check=True)
