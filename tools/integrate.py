#!/usr/bin/env python3
"""Integrate matched candidate C files into the repo.

Usage: integrate.py matched.json
matched.json: [{"name": "func_8009BCD0", "off": 26832, "size": 48,
                "src": "/tmp/.../func_8009BCD0.c"}, ...]
Only runs that start and end 16-aligned are carved as splat c subsegments;
others are reported as pending (need neighbours matched first).
Updates flyingdragon.yaml subsegments, copies sources into src/, and
records everything in docs/matched.json. Caller runs make split + verify.
"""
import json
import pathlib
import re
import shutil
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
REG = ROOT / "docs" / "matched.json"


def load_registry():
    if REG.exists():
        return json.loads(REG.read_text())
    return [
        {"name": "func_8009BCD0", "off": 0x68D0, "size": 0x30, "file": "func_8009BCD0"},
        {"name": "func_800A4400", "off": 0xF000, "size": 0x40, "file": "clamp"},
        {"name": "func_800AF790", "off": 0x1A390, "size": 0x90, "file": "func_800AF790"},
        {"name": "func_800C9700", "off": 0x34300, "size": 0x30, "file": "func_800C9700"},
        {"name": "func_800CB8C0", "off": 0x364C0, "size": 0x10, "file": "func_800CB8C0"},
    ]


def main():
    new = json.loads(pathlib.Path(sys.argv[1]).read_text())
    reg = {e["name"]: e for e in load_registry()}
    for e in new:
        if e["name"] in reg and "src" not in e:
            continue
        reg[e["name"]] = e
    entries = sorted(reg.values(), key=lambda e: e["off"])

    # group contiguous runs
    runs, cur = [], [entries[0]]
    for e in entries[1:]:
        prev = cur[-1]
        if prev["off"] + prev["size"] == e["off"]:
            cur.append(e)
        else:
            runs.append(cur)
            cur = [e]
    runs.append(cur)

    carved, pending = [], []
    for run in runs:
        start, end = run[0]["off"], run[-1]["off"] + run[-1]["size"]
        if start % 16 == 0 and end % 16 == 0:
            carved.append(run)
        else:
            pending.extend(run)

    # materialize src files for carved runs
    for run in carved:
        if len(run) == 1 and run[0].get("file"):
            fname = run[0]["file"]
            if run[0].get("src"):
                shutil.copy(run[0]["src"], ROOT / "src" / f"{fname}.c")
        elif len(run) == 1:
            fname = run[0]["name"]
            run[0]["file"] = fname
            shutil.copy(run[0]["src"], ROOT / "src" / f"{fname}.c")
        else:
            fname = f"run_{run[0]['off']:X}"
            parts = []
            for e in run:
                src = e.get("src") or str(ROOT / "src" / f"{e['file']}.c")
                parts.append(pathlib.Path(src).read_text())
                e["file"] = fname
            (ROOT / "src" / f"{fname}.c").write_text("\n".join(parts))
        for e in run:
            e.pop("src", None)

    # regenerate yaml subsegments
    subs = []
    pos = 0x1050
    for run in carved:
        start, end = run[0]["off"], run[-1]["off"] + run[-1]["size"]
        if start > pos:
            subs.append(f"      - [{pos:#X}, asm]".replace("0X", "0x"))
        subs.append(f"      - [{start:#X}, c, {run[0]['file']}]".replace("0X", "0x"))
        pos = end
    if pos < 0x80E00:
        subs.append(f"      - [{pos:#X}, asm]".replace("0X", "0x"))
    subs.append("      - [0x80E00, data]")

    yaml = (ROOT / "flyingdragon.yaml").read_text()
    yaml = re.sub(
        r"(    subsegments:\n(?:      - .*\n)+)(      - \[0x80E00, data\]\n)?(?=    subsegments:|\n  - type: bin)",
        "    subsegments:\n" + "\n".join(subs) + "\n",
        yaml,
        count=1,
    ) if False else yaml
    # simpler: replace the main segment's subsegment block (last one before data/bss)
    m = re.search(r"(    subsegments:\n)((?:      - .*\n)+)(      - \{ type: bss)", yaml)
    assert m, "main subsegments not found"
    yaml = yaml[: m.start()] + m.group(1) + "\n".join(subs) + "\n" + m.group(3) + yaml[m.end():]
    (ROOT / "flyingdragon.yaml").write_text(yaml)

    REG.write_text(json.dumps(entries, indent=1))
    total_bytes = sum(e["size"] for e in entries if e not in pending)
    print(f"carved runs: {len(carved)}, functions integrated: "
          f"{sum(len(r) for r in carved)}, bytes: {total_bytes}")
    print(f"pending (unaligned runs): {[e['name'] for e in pending]}")


if __name__ == "__main__":
    main()
