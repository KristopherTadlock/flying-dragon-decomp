#!/usr/bin/env python3
"""Post-process the splat-generated linker script for rodata migration.

docs/rodata.json lists compiler-generated rodata extents (jump tables,
FP constants) carved out of the main data blob. gen_src.py declares
each extent as a placeholder data subsegment named rodata_<func>, so
splat places it at the right ROM offset in the .data group. This
script, run after `make split`, swaps that placeholder for the C
object's .rodata section (the split piece containing only that
function) and drops the object's auto-linked .rodata line from the
.rodata group. It also lowers .main SUBALIGN to 4: original sections
were 4-aligned, and split pieces are not 16-byte multiples.
"""
import json
import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parent.parent


def piece_name(func_off, func):
    if func_off >= 0x100330:  # overlay4 piece
        return f"ov4_{func}"
    if func_off >= 0xFE810:  # overlay5 piece
        return f"ov5_{func}"
    if func_off >= 0xEE580:  # overlay0 piece
        return f"ov0_{func}"
    if func_off >= 0xA9BE0:  # overlay1 piece
        return f"ov1_{func}"
    bounds = [0x1050] + [
        int(x, 16)
        for x in re.findall(r"\[0x([0-9A-F]+), asm\]", (ROOT / "docs" / "file-boundaries.txt").read_text())
    ] + [0x80E00]
    for i in range(len(bounds) - 1):
        if bounds[i] <= func_off < bounds[i + 1]:
            return f"f{bounds[i]:X}_{func}"
    raise ValueError(func)


def fix_data_asm():
    # Carved data pieces may start at 4 mod 8; GNU as would then insert
    # padding before .double directives (it aligns relative to the
    # section start, not the absolute VRAM). The original spacing is
    # already explicit in the asm, so disable auto-alignment.
    for asm in (ROOT / "asm" / "data").glob("*.s"):
        text = asm.read_text()
        fixed = re.sub(r"(?m)^(\s*(?:/\*.*?\*/\s*)?\.double\b)", r"    .align 0\n\1", text)
        if fixed != text:
            asm.write_text(fixed)


def fix_dlabels():
    # Character-overlay data contains pointer constants into overlay5
    # text (e.g. &D_803AEEBC), so splat classifies some overlay5
    # functions as data and emits dlabel instead of glabel, which
    # asm-processor rejects. They are functions; restore glabel.
    for asm in (ROOT / "asm" / "nonmatchings").rglob("*.s"):
        text = asm.read_text()
        fixed = re.sub(r"(?m)^dlabel ", "glabel ", text)
        if fixed != text:
            asm.write_text(fixed)


def main():
    fix_data_asm()
    fix_dlabels()
    ld_path = ROOT / "flyingdragon.ld"
    ld = ld_path.read_text()
    ld = ld.replace(
        ".main entry_VRAM_END : AT(main_ROM_START) SUBALIGN(16)",
        ".main entry_VRAM_END : AT(main_ROM_START) SUBALIGN(4)",
    )
    ld = ld.replace(
        ".overlay1 0x80315DE0 : AT(overlay1_ROM_START) SUBALIGN(16)",
        ".overlay1 0x80315DE0 : AT(overlay1_ROM_START) SUBALIGN(4)",
    )
    ld = ld.replace(
        ".overlay0 0x803659F0 : AT(overlay0_ROM_START) SUBALIGN(16)",
        ".overlay0 0x803659F0 : AT(overlay0_ROM_START) SUBALIGN(4)",
    )
    segs = [("overlay5", "0x803AE800"), ("overlay4", "0x803B1C00")]
    # character overlays; entries 22/23 and 36/37 are empty
    segs += [(f"overlay{n}", "0x803AE800" if n % 2 == 0 else "0x803B1C00")
             for n in range(6, 48) if n not in (22, 23, 36, 37)]
    for seg, vram in segs:
        ld = ld.replace(
            f".{seg} {vram} : AT({seg}_ROM_START) SUBALIGN(16)",
            f".{seg} {vram} : AT({seg}_ROM_START) SUBALIGN(4)",
        )
    funcs = {f["name"]: f for f in json.loads((ROOT / "docs" / "functions.json").read_text())}
    for num in (1, 0, 5, 4):
        ov_funcs_path = ROOT / f"docs/overlay{num}-functions.json"
        if ov_funcs_path.exists():
            funcs.update({f["name"]: f for f in json.loads(ov_funcs_path.read_text())})
    entries = []
    for name in ("rodata.json", "overlay1-rodata.json", "overlay0-rodata.json", "overlay5-rodata.json", "overlay4-rodata.json"):
        rp = ROOT / "docs" / name
        if rp.exists():
            entries += json.loads(rp.read_text())
    for e in entries:
        func = e["func"]
        piece = piece_name(funcs[func]["off"], func)
        placeholder = f"build/asm/data/rodata_{func}.data.o(.data);"
        if placeholder not in ld:
            continue  # already fixed, or split not run since registry change
        marker = f"__RODATA_{func}__"
        ld = ld.replace(placeholder, marker)
        auto = f"        build/src/{piece}.o(.rodata);\n"
        assert auto in ld, f"auto rodata line for {piece} not found"
        ld = ld.replace(auto, "", 1)
        ld = ld.replace(marker, f"build/src/{piece}.o(.rodata);")
    # zero-padding pieces with no functions have no .text section;
    # insert the gap explicitly (FILL(0) in .main makes it zeros)
    empty_path = ROOT / "docs" / "empty_pieces.json"
    empty = json.loads(empty_path.read_text()) if empty_path.exists() else {}
    for piece, size in empty.items():
        line = f"        build/src/{piece}.o(.text);\n"
        if line in ld and f"{line}        . = . + {size};\n" not in ld:
            ld = ld.replace(line, f"{line}        . = . + {size};\n", 1)
    # C pieces must not contribute .bss/.scommon: a candidate may define
    # a D_ global in its TU (needed for -O1 codegen), but gen_src.py
    # renames it to an alias assigned the real address, and its storage
    # is the data/bss segment symbol. Keeping the piece .bss would
    # inflate main_bss and shift everything after it.
    ld = re.sub(r"(?m)^\s*build/src/[\w.]+\.o\(\.(?:bss|scommon)\);\n", "", ld)
    ld_path.write_text(ld)


if __name__ == "__main__":
    main()
