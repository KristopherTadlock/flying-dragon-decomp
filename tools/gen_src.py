#!/usr/bin/env python3
"""Generate per-original-file C sources + splat subsegments.

For each original file (docs/file-boundaries.txt), src/f<OFF>.c contains
matched function C from src/matched/<func>.c and INCLUDE_ASM for the rest.
Also rewrites the main segment subsegments in flyingdragon.yaml.
Function inventory is read from the current split asm (asm/*.s) plus the
matched registry (matched functions no longer appear in asm).
"""
import json
import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parent.parent


def inventory():
    funcs = json.loads((ROOT / "docs" / "functions.json").read_text())
    reg = json.loads((ROOT / "docs" / "matched.json").read_text())
    return sorted(funcs, key=lambda f: f["off"]), {e["name"] for e in reg}


def rename_types(code, func):
    """Prefix typedef/struct names in a candidate to avoid collisions
    when several candidates share one file."""
    names = set(re.findall(r"typedef\s+(?:struct\s+\w+\s*\{[^}]*\}|[\w\s\*]+?)\s+(\w+)\s*;", code, re.S))
    names |= set(re.findall(r"\}\s*(\w+)\s*;", code))
    names |= set(re.findall(r"struct\s+(\w+)\s*\{", code))
    for n in sorted(names, key=len, reverse=True):
        if n.startswith(("D_","func_")) or n in ("s8","u8","s16","u16","s32","u32","f32","f64","break","continue","return","if","else","while","for","do","switch","case","default","goto","sizeof","void","char","short","int","long","float","double","signed","unsigned","struct","union","enum","typedef","extern","static","const","volatile"):
            continue
        code = re.sub(r"\b" + n + r"\b", f"{n}_{func}", code)
    code = re.sub(r'^#include[^\n]*\n', '', code, flags=re.M)  # strip includes
    # drop duplicate basic typedefs (common.h provides them)
    code = re.sub(r"typedef\s+(?:signed\s+|unsigned\s+)?(?:char|short|int|float|double)\s+(?:s8|u8|s16|u16|s32|u32|f32|f64)\s*;", "", code)
    return code


def main():
    funcs, matched = inventory()
    bounds = [0x1050] + [
        int(x, 16)
        for x in re.findall(r"\[0x([0-9A-F]+), asm\]", (ROOT / "docs" / "file-boundaries.txt").read_text())
    ] + [0x80E00]
    subs = []
    aliases = {}
    for i in range(len(bounds) - 1):
        start, end = bounds[i], bounds[i + 1]
        fname = f"f{start:X}"
        subs.append(f"      - [{start:#X}, c, {fname}]".replace("0X", "0x"))
        file_funcs = [f for f in funcs if start <= f["off"] < end]
        parts = ['#include "common.h"', ""]
        declared = {f["name"] for f in file_funcs if f["name"] in matched}
        for f in file_funcs:
            if f["name"] in matched:
                code = (ROOT / "src" / "matched" / f"{f['name']}.c").read_text()
                code = rename_types(code, f["name"])
                # conflicting extern/prototype for an already-declared
                # symbol: rename to a per-function alias (linker resolves
                # it to the same address, see undefined_aliases.txt)
                decl_names = re.findall(r'extern\s+struct\s*\{[^}]*\}\s*(\w+)', code) + re.findall(r'extern[^;]*\(\*(\w+)\)', code)
                for line in code.splitlines():
                    for stmt in line.split(";"):
                        m = re.match(r"\s*extern\s+.*?\b(\w+)\s*(?:\[[^]]*\])?\s*$", stmt)
                        m2 = re.match(r"\s*[\w\s\*]+\b(\w+)\s*\([^)]*\)\s*$", stmt)
                        if m or m2:
                            decl_names.append((m or m2).group(1))
                for name in decl_names:
                    if name and name in declared and name != f["name"]:
                        addr = re.search(r"_(\w{8})$", name)
                        if addr:
                            alias = f"{name}_{f['name']}"
                            code = re.sub(r"\b" + name + r"\b", alias, code)
                            aliases[alias] = int(addr.group(1), 16)
                    elif name:
                        declared.add(name)
                parts.append(code.rstrip())
            else:
                parts.append(f'#pragma GLOBAL_ASM("asm/nonmatchings/{fname}/{f["name"]}.s")')
            parts.append("")
        # padding between last function end and file end is handled by
        # splat/asm-processor alignment; verify catches discrepancies.
        (ROOT / "src" / f"{fname}.c").write_text("\n".join(parts))
    subs.append("      - [0x80E00, data]")
    yaml = (ROOT / "flyingdragon.yaml").read_text()
    m = re.search(r"(    subsegments:\n)((?:      - .*\n)+)(      - \{ type: bss)", yaml)
    assert m
    yaml = yaml[: m.start()] + m.group(1) + "\n".join(subs) + "\n" + m.group(3) + yaml[m.end():]
    (ROOT / "flyingdragon.yaml").write_text(yaml)
    (ROOT / "undefined_aliases.txt").write_text(
        "".join(f"{a} = {v:#x};\n" for a, v in sorted(aliases.items()))
    )
    print(f"{len(bounds)-1} files, {len(funcs)} functions, {len(matched)} matched")


if __name__ == "__main__":
    main()
