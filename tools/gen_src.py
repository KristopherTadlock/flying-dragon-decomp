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

# Readability renames (wave184/185, docs/renames.json): matched sources and
# shared headers use canonical libultra names; the inventory, registries
# and split asm still use func_/D_ address names. Generation translates
# canonical -> address name before the aliasing logic below (which is
# keyed on address names) and back afterwards, so per-caller aliases
# come out as e.g. osRecvMesg_func_801053E0 and definitions keep the
# canonical name. Address-name aliases are emitted for every renamed
# function so asm jal sites still link.
_renames_path = ROOT / "docs" / "renames.json"
_renames = json.loads(_renames_path.read_text()) if _renames_path.exists() else {}
RENAMES = {**_renames.get("functions", {}), **_renames.get("globals", {})}
RENAMES_REV = {v: k for k, v in RENAMES.items()}


def to_old_names(code):
    for new, old in sorted(RENAMES_REV.items(), key=lambda kv: -len(kv[0])):
        code = re.sub(r"\b" + new + r"\b", old, code)
    return code


def to_new_names(code):
    for old, new in sorted(RENAMES.items(), key=lambda kv: -len(kv[0])):
        code = re.sub(r"\b" + old + r"_", new + "_", code)
        code = re.sub(r"\b" + old + r"\b", new, code)
    return code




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
    names |= set(re.findall(r"typedef\s+[\w\s]+?\*\s*(\w+)\s*;", code))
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
    # Compiler-generated rodata extents (jump tables / FP constants)
    # carved out of the data blob; see tools/fix_ld.py. A function with
    # a rodata extent gets its own split piece so its object's .rodata
    # can be placed at the original table address.
    rodata_path = ROOT / "docs" / "rodata.json"
    rodata = {e["func"]: e for e in json.loads(rodata_path.read_text())} if rodata_path.exists() else {}
    # overlays: (num, text_start, data_start, rom_end, piece_prefix)
    overlays = [(1, 0xA9BE0, 0xE5360, 0xEE580, "ov1"),
                (0, 0xEE580, 0xFB3F0, 0xFE810, "ov0"),
                (5, 0xFE810, 0x100280, 0x100330, "ov5"),
                (4, 0x100330, 0x100440, 0x102610, "ov4")]
    # Character overlays 6-21, 24-35, 38-47 (segment-table entries
    # 22/23 and 36/37 are empty): one 0x3E0 init function each,
    # alternating VRAM 0x803AE800/0x803B1C00 (symbol names collide with
    # overlay5/4 and each other; matched sources are
    # src/matched/ov<N>_<func>.c and definitions are renamed
    # ov<N>_<func> in the generated piece).
    # Compiled IDO 5.3 -O2 -mips1, not -mips2.
    # (overlay number, ROM start, ROM end) from the segment table.
    char_overlays = [
        (6, 0xB93EF0, 0xB97010),
        (7, 0xB97010, 0xB9A130),
        (8, 0xB9A130, 0xB9CB60),
        (9, 0xB9CB60, 0xB9F590),
        (10, 0xB9F590, 0xBA26A0),
        (11, 0xBA26A0, 0xBA57B0),
        (12, 0xBA57B0, 0xBA8470),
        (13, 0xBA8470, 0xBAB130),
        (14, 0xBAB130, 0xBADA70),
        (15, 0xBADA70, 0xBB03B0),
        (16, 0xBB03B0, 0xBB37C0),
        (17, 0xBB37C0, 0xBB6BD0),
        (18, 0xBB6BD0, 0xBB9930),
        (19, 0xBB9930, 0xBBC690),
        (20, 0xBBC690, 0xBBF320),
        (21, 0xBBF320, 0xBC1FB0),
        (24, 0xBC1FB0, 0xBC4DC0),
        (25, 0xBC4DC0, 0xBC7BD0),
        (26, 0xBC7BD0, 0xBCA7B0),
        (27, 0xBCA7B0, 0xBCD390),
        (28, 0xBCD390, 0xBCFF80),
        (29, 0xBCFF80, 0xBD2B70),
        (30, 0xBD2B70, 0xBD5910),
        (31, 0xBD5910, 0xBD86B0),
        (32, 0xBD86B0, 0xBDB2F0),
        (33, 0xBDB2F0, 0xBDDF30),
        (34, 0xBDDF30, 0xBE0B50),
        (35, 0xBE0B50, 0xBE3770),
        (38, 0xBE3770, 0xBE6310),
        (39, 0xBE6310, 0xBE8EB0),
        (40, 0xBE8EB0, 0xBEB910),
        (41, 0xBEB910, 0xBEE370),
        (42, 0xBEE370, 0xBF0E40),
        (43, 0xBF0E40, 0xBF3910),
        (44, 0xBF3910, 0xBF6290),
        (45, 0xBF6290, 0xBF8C10),
        (46, 0xBF8C10, 0xBFB6D0),
        (47, 0xBFB6D0, 0xBFE190),
    ]
    for num, s, end in char_overlays:
        overlays.append((num, s, s + 0x3E0, end, f"ov{num}"))
    ov_rodata = {}
    for num, *_ in overlays:
        rp = ROOT / f"docs/overlay{num}-rodata.json"
        ov_rodata[num] = {e["func"]: e for e in json.loads(rp.read_text())} if rp.exists() else {}
        rodata.update(ov_rodata[num])
    # Jump tables of still-unmatched functions (docs/jump_tables.json,
    # validated in docs/jump-table-carve-validation.md): carved as
    # named data subsegments like matched rodata, but the owner has no
    # C object yet, so fix_ld.py leaves the splat-generated asm piece
    # (asm/data/rodata_<func>.data.s, from baserom at split time) in
    # the link instead of swapping in a .rodata section. Size is
    # tables-only except class B (tables + FP append, exact). When an
    # owner later matches, its rodata registry entry supersedes the
    # carve (same func name), whatever its exact extent.
    jt_path = ROOT / "docs" / "jump_tables.json"
    jump_tables = [dict(e, jump=True) for e in json.loads(jt_path.read_text())
                   if e["func"] not in rodata] if jt_path.exists() else []
    # Libultra functions that only match at -O1 also get their own
    # piece, compiled with that flag (docs/piece_flags.json).
    o1_path = ROOT / "docs" / "o1.json"
    o1 = set(json.loads(o1_path.read_text())) if o1_path.exists() else set()
    o3_path = ROOT / "docs" / "o3.json"
    o3 = set(json.loads(o3_path.read_text())) if o3_path.exists() else set()
    # Functions whose inventory size includes trailing padding the
    # compiler does not emit inside a multi-function piece (e.g.
    # func_80370B40: 0x3C code + nop pad = 0x40): own split piece so
    # trim_sections.py zero-pads the object .text to the exact size.
    pad_path = ROOT / "docs" / "pad.json"
    pad = set(json.loads(pad_path.read_text())) if pad_path.exists() else set()
    # Handwritten asm-only functions documented as GLOBAL_ASM with
    # canonical-name comments in src/asm/<name>.c (registry
    # docs/asm-documented.json; counts kept distinct from C-matched).
    asm_path = ROOT / "docs" / "asm-documented.json"
    asm_doc = {e["name"] for e in json.loads(asm_path.read_text())} if asm_path.exists() else set()
    assert not (asm_doc & matched), "asm-documented overlaps matched"
    for name in asm_doc:
        if name != "entrypoint":
            assert (ROOT / "src" / "asm" / f"{name}.c").exists(), name
    # Multi-function TU groups (docs/tu_groups.json): functions that
    # only match compiled together (IDO -O3 interprocedural register
    # allocation with static callees: $t6-$t9 temps, $a2/$a3 preserved
    # across static calls, params in $t2/$t3). The whole contiguous
    # group is one piece whose source is src/tu/<name>.c verbatim.
    # Static members get absolute-address aliases so external
    # references still link (IDO strips static symbol names).
    tu_path = ROOT / "docs" / "tu_groups.json"
    tu_groups = json.loads(tu_path.read_text()) if tu_path.exists() else []
    func_by_name = {f["name"]: f for f in funcs}
    for g in tu_groups:
        g["start"] = func_by_name[g["funcs"][0]]["off"]
        last = func_by_name[g["funcs"][-1]]
        g["end"] = last["off"] + last["size"]
    # Overlay 1 (ROM 0xA9BE0-0xEE580, VRAM 0x80315DE0): one generated
    # file for now, same piece machinery as main. Inventory/registry
    # in docs/overlay1-functions.json / docs/overlay1-matched.json.
    ov_data = {}
    for num, *_ in overlays:
        fp = ROOT / f"docs/overlay{num}-functions.json"
        mp = ROOT / f"docs/overlay{num}-matched.json"
        of = json.loads(fp.read_text()) if fp.exists() else []
        om = {e["name"] for e in json.loads(mp.read_text())} if mp.exists() else set()
        ov_data[num] = (of, om)
        if num < 6:
            func_by_name.update({f["name"]: f for f in of})
    piece_flags = {}
    empty_pieces = {}
    subs = []
    ov_subs = {num: [] for num, *_ in overlays}
    aliases = {}
    section_sizes = {}
    piece_names = set()
    files = [(bounds[i], bounds[i + 1], f"f{bounds[i]:X}", funcs, matched, subs, None)
             for i in range(len(bounds) - 1)]
    for num, tstart, dstart, rend, prefix in overlays:
        of, om = ov_data[num]
        if of:
            files.append((tstart, dstart, prefix, of, om, ov_subs[num], num))
    for start, end, fname, all_funcs, file_matched, file_subs, ovnum in files:
        file_funcs = [f for f in all_funcs if start <= f["off"] < end]
        file_groups = [g for g in tu_groups if start <= g["start"] < end]
        ro_funcs = [f for f in file_funcs
                    if ((f["name"] in rodata and (ovnum is None or ovnum < 6))
                        or f["name"] in o1 or f["name"] in o3 or f["name"] in pad)
                    and not any(g["start"] <= f["off"] < g["end"] for g in file_groups)]
        for g in file_groups:
            assert g["end"] <= end, f"TU group {g['name']} crosses file boundary"
        points = sorted({start, end} | {f["off"] for f in ro_funcs} | {f["off"] + f["size"] for f in ro_funcs}
                        | {g["start"] for g in file_groups} | {g["end"] for g in file_groups})
        if fname.startswith("ov"):
            # padding gaps between overlay functions (e.g. 8 bytes after
            # func_803508E4) must be split points, else the gap collapses
            # in the piece and everything after shifts
            for f1, f2 in zip(file_funcs, file_funcs[1:]):
                if f2["off"] > f1["off"] + f1["size"]:
                    points = sorted(set(points) | {f1["off"] + f1["size"], f2["off"]})
        for a, b in zip(points, points[1:]):
            if a == b:
                continue
            ro = next((f for f in ro_funcs if f["off"] == a and f["off"] + f["size"] == b), None)
            grp = next((g for g in file_groups if g["start"] == a and g["end"] == b), None)
            if grp:
                pname = f"{fname}_tu_{grp['name']}"
            elif ro:
                pname = f"{fname}_{ro['name']}"
            elif a == start:
                pname = fname
            elif fname.startswith("ov"):
                pname = f"{fname}_{a:X}"
            else:
                pname = f"f{a:X}"
            piece_names.add(pname)
            file_subs.append(f"      - [{a:#X}, c, {pname}]".replace("0X", "0x"))
            section_sizes[pname] = {"text": b - a}
            if ro and ro["name"] in rodata:
                section_sizes[pname]["rodata"] = rodata[ro["name"]]["size"]
            if ro and ro["name"] in o1:
                piece_flags[pname] = "-O1"
            if ro and ro["name"] in o3:
                piece_flags[pname] = "-O3"
            if ovnum is not None and ovnum >= 6:
                piece_flags[pname] = "-O2 -mips1"
            if grp:
                piece_flags[pname] = grp.get("opt", "-O3")
                if grp.get("trim"):
                    # piece emits a disposable stub after the exact
                    # extent (auxddc); trim_sections truncates it
                    section_sizes[pname]["trim"] = True
                for name in grp.get("static", []):
                    # static helper stubs may not be inventory entries
                    # (e.g. func_80109838 inside func_80109830's extent)
                    aliases[name] = int(name[5:], 16)
            piece_funcs = [f for f in file_funcs if a <= f["off"] < b]
            if not piece_funcs:
                # zero padding between split functions; object has no
                # .text, fix_ld.py inserts the gap in the linker script
                empty_pieces[pname] = b - a
            if grp:
                # TU group piece: hand-maintained source verbatim
                (ROOT / "src" / f"{pname}.c").write_text(
                    to_new_names((ROOT / "src" / "tu" / f"{grp['name']}.c").read_text()))
                continue
            parts = ['#include "common.h"', ""]
            # Converted matched files (wave171 header pilot) use the
            # shared types/structs/globals headers instead of local
            # typedefs/externs; rename_types strips their includes, so
            # a piece containing one gets the shared headers in place
            # of common.h (types.h is a superset; both together is an
            # IDO typedef-redeclaration error). Unconverted neighbours
            # survive via the aliasing below.
            uses_shared_headers = False
            uses_prototypes = False
            for f in piece_funcs:
                if f["name"] in file_matched:
                    mp = ROOT / "src" / "matched" / f"{f['name']}.c"
                    if ovnum is not None:
                        alt = ROOT / "src" / "matched" / f"ov{ovnum}_{f['name']}.c"
                        if alt.exists():
                            mp = alt
                    text = mp.read_text()
                    if '#include "globals.h"' in text:
                        uses_shared_headers = True
                    if '#include "prototypes.h"' in text:
                        uses_prototypes = True
            declared = {f["name"] for f in piece_funcs if f["name"] in file_matched}
            alias_decls = []
            proto_entries = {}
            if uses_prototypes and ovnum is None:
                for line in (ROOT / "include" / "prototypes.h").read_text().splitlines():
                    decl = line.split(";")[0] + ";"
                    m = re.match(r"^(.+?)\b(func_[0-9A-Fa-f]+|[A-Za-z_]\w*)\s*(\(.*\))\s*;$",
                                 decl)
                    if m:
                        key = RENAMES_REV.get(m.group(2), m.group(2))
                        proto_entries[key] = (m.group(1).strip(), m.group(3))
            for f in piece_funcs:
                if f["name"] in file_matched:
                    mp = ROOT / "src" / "matched" / f"{f['name']}.c"
                    if ovnum is not None:
                        alt = ROOT / "src" / "matched" / f"ov{ovnum}_{f['name']}.c"
                        if alt.exists():
                            mp = alt
                    code = to_old_names(mp.read_text())
                    if ovnum is not None and ovnum >= 6:
                        code = re.sub(r"\b" + f["name"] + r"\b",
                                      f"ov{ovnum}_{f['name']}", code)
                    file_has_globals = '#include "globals.h"' in code
                    file_has_prototypes = '#include "prototypes.h"' in code
                    code = rename_types(code, f["name"])
                    if uses_prototypes and ovnum is None:
                        # Whole-piece prototypes.h adoption (wave181 w1).
                        # Baseline pieces matched with neighbour calls
                        # renamed to per-caller aliases by the decl
                        # aliasing below (local prototype present), so
                        # IDO never saw the neighbour definition in
                        # the same TU. Dropping local prototypes would
                        # expose it and IDO optimises intra-piece
                        # calls (dead args etc.), changing bytes.
                        # Restore baseline semantics: rename references
                        # to matched neighbours to per-caller aliases
                        # (same address via undefined_aliases.txt) and
                        # declare each alias with the prototypes.h
                        # signature, unless the file keeps its own
                        # declaration for that name (renamed with it).
                        if not file_has_prototypes and \
                                f["name"] in proto_entries:
                            # Exception neighbour (wave182 w1): file
                            # keeps local prototypes (matching
                            # devices) and does not include
                            # prototypes.h, but the piece header
                            # does. Rename its definition (and
                            # self-references) to an alias so the
                            # definition signature cannot redeclare
                            # against prototypes.h; the real name is
                            # defined by address assignment. Its
                            # local prototypes are aliased below
                            # (neighbour loop + external loop).
                            own_alias = f"{f['name']}_{f['name']}"
                            code = re.sub(r"\b" + f["name"] + r"\b",
                                          own_alias, code)
                            aliases[own_alias] = f["off"] + 0x80095400
                            aliases[f["name"]] = f["off"] + 0x80095400
                        if file_has_prototypes and not file_has_globals:
                            # Unconverted adopter: definition signature
                            # uses local struct types (renamed per
                            # function) and redeclares against
                            # prototypes.h. Rename the definition (and
                            # self-references) to an alias; the real
                            # name is defined by address assignment.
                            own_alias = f"{f['name']}_{f['name']}"
                            code = re.sub(r"\b" + f["name"] + r"\b",
                                          own_alias, code)
                            aliases[own_alias] = f["off"] + 0x80095400
                            aliases[f["name"]] = f["off"] + 0x80095400
                        for nb in piece_funcs:
                            nbname = nb["name"]
                            if nbname == f["name"] or nbname not in file_matched:
                                continue
                            if not re.search(r"\b" + nbname + r"\b", code):
                                continue
                            # wave182 w1: exception files use a
                            # stricter definition test (a call in
                            # if (func_X(...) != 0) { is not a
                            # definition); adopters keep the
                            # wave181 test so adopted pieces are
                            # unchanged.
                            def_re = (r"\b" + nbname + r"\s*\([^;{}]*\)\s*\{"
                                      if file_has_prototypes else
                                      r"(?m)(?:^|[;{}])[ \t]*[\w \t\*]*?\b"
                                      + nbname + r"[ \t]*\([^;{}]*\)[ \t]*\{")
                            if re.search(def_re, code):
                                continue  # defined in this file too
                            has_decl = False
                            for dm in re.finditer(
                                    r"(?m)(?:^|;)[ \t]*(?:extern[ \t]+)?"  # wave182 w1: mid-line local prototypes
                                    r"([A-Za-z_][\w \t\*]*?)\b" + nbname +
                                    r"[ \t]*\(([^;{}()]*(?:\([^)]*\)[^;{}()]*)*)\)[ \t]*;",
                                    code):
                                if dm.group(1).strip() not in (
                                        "return", "if", "while", "for") and \
                                        re.match(r"^[\w\s\*,.\[\]]*$",
                                                 dm.group(2)):
                                    has_decl = True
                            if re.search(r"extern[^;]*\b" + nbname + r"\s*;",
                                         code):
                                has_decl = True
                            alias = f"{nbname}_{f['name']}"
                            code = re.sub(r"\b" + nbname + r"\b", alias, code)
                            aliases[alias] = nb["off"] + 0x80095400
                            if not has_decl and nbname in proto_entries:
                                ret, params = proto_entries[nbname]
                                alias_decls.append(f"{ret} {alias}{params};")
                        # External references likewise: baseline decl
                        # aliasing renamed most called names to
                        # per-caller aliases, and IDO register
                        # colouring in a multi-function piece is
                        # sensitive to the symbol environment.
                        # Alias every remaining prototypes.h reference
                        # the same way (header-signature declaration).
                        for name in sorted(set(re.findall(
                                r"\b(func_[0-9A-Fa-f]{8})\b", code))):
                            if name == f["name"] or name not in proto_entries:
                                continue
                            def_re = (r"\b" + name + r"\s*\([^;{}]*\)\s*\{"
                                      if file_has_prototypes else
                                      r"(?m)(?:^|[;{}])[ \t]*[\w \t\*]*?\b"
                                      + name + r"[ \t]*\([^;{}]*\)[ \t]*\{")
                            if re.search(def_re, code):
                                continue
                            has_decl = False
                            for dm in re.finditer(
                                    r"(?m)(?:^|;)[ \t]*(?:extern[ \t]+)?"  # wave182 w1: mid-line local prototypes
                                    r"([A-Za-z_][\w \t\*]*?)\b" + name +
                                    r"[ \t]*\(([^;{}()]*(?:\([^)]*\)[^;{}()]*)*)\)[ \t]*;",
                                    code):
                                if dm.group(1).strip() not in (
                                        "return", "if", "while", "for") and \
                                        re.match(r"^[\w\s\*,.\[\]]*$",
                                                 dm.group(2)):
                                    has_decl = True
                            if has_decl or re.search(
                                    r"extern[^;]*\b" + name + r"\s*;", code):
                                if file_has_prototypes:
                                    continue
                                # Exception neighbour: alias its
                                # local prototype (declaration and
                                # uses) so it cannot redeclare
                                # against prototypes.h; the renamed
                                # local declaration is the alias
                                # declaration, preserving the
                                # matching-device signature.
                                alias = f"{name}_{f['name']}"
                                code = re.sub(r"\b" + name + r"\b",
                                              alias, code)
                                aliases[alias] = int(name[5:], 16)
                                continue
                            alias = f"{name}_{f['name']}"
                            code = re.sub(r"\b" + name + r"\b", alias, code)
                            aliases[alias] = int(name[5:], 16)
                            ret, params = proto_entries[name]
                            alias_decls.append(f"{ret} {alias}{params};")
                    # conflicting extern/prototype for an already-declared
                    # symbol: rename to a per-function alias (linker resolves
                    # it to the same address, see undefined_aliases.txt)
                    decl_names = re.findall(r'extern\s+struct\s*\{[^}]*\}\s*(\w+)', code) + re.findall(r'extern[^;]*\(\*(\w+)\)', code)
                    # tentative definition of a D_ global in the candidate
                    # TU (needed for -O1 codegen): rename to alias so it
                    # does not collide with the data/bss segment symbol
                    def_names = re.findall(r"(?m)^[\w\* ]+?\b(D_[0-9A-F]{8})\s*(?:\[[^]]*\])?\s*;", code)
                    for name in def_names:
                        alias = f"{name}_{f['name']}"
                        code = re.sub(r"\b" + name + r"\b", alias, code)
                        aliases[alias] = int(name[2:], 16)
                    for line in code.splitlines():
                        for stmt in line.split(";"):
                            m = re.match(r"\s*extern\s+.*?\b(\w+)\s*(?:\[[^]]*\])*\s*$", stmt)
                            m2 = re.match(r"\s*[\w\s\*]+\b(\w+)\s*\([^)]*\)\s*$", stmt)
                            if m or m2:
                                decl_names.append((m or m2).group(1))
                            if stmt.strip().startswith("extern"):
                                # multi-declarator externs: extern s32 A, B, C;
                                decl_names += re.findall(r"\b(?:D|func)_[0-9A-F]{8}\b", stmt)
                    for name in decl_names:
                        if name and "_func_" in name:
                            continue  # already a per-caller alias (above)
                        if name and name in declared and name != f["name"]:
                            addr = re.search(r"_(\w{8})$", name)
                            if addr:
                                alias = f"{name}_{f['name']}"
                                code = re.sub(r"\b" + name + r"\b", alias, code)
                                aliases[alias] = int(addr.group(1), 16)
                        elif name:
                            declared.add(name)
                    if uses_shared_headers:
                        # globals.h already declares every D_ global, so
                        # any surviving local extern D_ declaration in an
                        # unconverted neighbour (struct-brace, multi-
                        # declarator, function-pointer, indented forms
                        # the aliasing above misses) redeclares against
                        # it; alias those names per-function instead.
                        # Converted files have no extern D_ left.
                        for stmt in re.findall(
                                r"extern\s+(?:struct\s+\w*\s*\{[^}]*\}\s*)?[^;]*;",
                                code):
                            for name in re.findall(r"\b(D_[0-9A-F]{8})\b", stmt):
                                alias = f"{name}_{f['name']}"
                                code = re.sub(r"\b" + name + r"\b", alias, code)
                                aliases[alias] = int(name[2:], 16)
                    parts.append(to_new_names(code).rstrip())
                elif f["name"] in asm_doc:
                    parts.append(to_new_names((ROOT / "src" / "asm" / f"{f['name']}.c").read_text()).rstrip())
                elif (ROOT / "src" / "nonmatching" / f"{f['name']}.c").exists():
                    # NON_MATCHING registry (docs/non-matching.json): clean
                    # C under #ifdef, GLOBAL_ASM in the matching build.
                    parts.append(to_new_names((ROOT / "src" / "nonmatching" / f"{f['name']}.c").read_text()).rstrip())
                else:
                    # wave185: splat emits the canonical name (symbol_addrs.txt)
                    asm_name = RENAMES.get(f["name"], f["name"])
                    parts.append(f'#pragma GLOBAL_ASM("asm/nonmatchings/{pname}/{asm_name}.s")')
                parts.append("")
            if uses_shared_headers or uses_prototypes:
                # prototypes.h adoption is whole-piece (wave181 w1):
                # a piece gets prototypes.h only when a matched file
                # in it includes it. Exception neighbours that keep
                # local prototypes are aliased per-file above
                # (wave182 w1), so mixed pieces are allowed.
                headers = ['#include "types.h"', '#include "structs.h"']
                if uses_shared_headers:
                    headers.append('#include "globals.h"')
                if uses_prototypes:
                    headers.append('#include "prototypes.h"')
                parts[0:1] = headers
                if alias_decls:
                    parts[len(headers):len(headers)] = [to_new_names(d) for d in alias_decls]
            # padding between last function end and piece end is handled by
            # splat/asm-processor alignment; verify catches discrepancies.
            (ROOT / "src" / f"{pname}.c").write_text("\n".join(parts))
    # remove stale generated pieces from earlier splits
    for stale in list((ROOT / "src").glob("f*.c")) + list((ROOT / "src").glob("ov*.c")):
        if stale.stem not in piece_names:
            stale.unlink()
    # data blob, split around carved rodata extents (placeholder data
    # subsegments; tools/fix_ld.py swaps in the C objects' .rodata)
    cur = 0x80E00
    main_carved = [e for e in rodata.values() if e["off"] < 0xA9BE0]
    main_carved += [e for e in jump_tables if e["seg"] == "main"]
    for e in sorted(main_carved, key=lambda e: e["off"]):
        assert e["off"] >= cur, f"carved rodata overlap at {e['func']}"
        if e["off"] > cur:
            subs.append(f"      - [{cur:#X}, data]".replace("0X", "0x"))
            section_sizes[f"{cur:X}.data"] = {"data": e["off"] - cur}
        subs.append(f"      - [{e['off']:#X}, data, rodata_{e['func']}]".replace("0X", "0x"))
        if e.get("jump"):
            # linked as generated asm; trim_sections enforces extent
            section_sizes[f"rodata_{e['func']}.data"] = {"data": e["size"]}
        cur = e["off"] + e["size"]
    if cur < 0xA9BE0:
        subs.append(f"      - [{cur:#X}, data]".replace("0X", "0x"))
        section_sizes[f"{cur:X}.data"] = {"data": 0xA9BE0 - cur}
    (ROOT / "docs" / "section_sizes.json").write_text(
        json.dumps(section_sizes, indent=1, sort_keys=True) + "\n"
    )
    (ROOT / "docs" / "piece_flags.json").write_text(
        json.dumps(piece_flags, indent=1, sort_keys=True) + "\n"
    )
    (ROOT / "docs" / "empty_pieces.json").write_text(
        json.dumps(empty_pieces, indent=1, sort_keys=True) + "\n"
    )
    yaml = (ROOT / "flyingdragon.yaml").read_text()
    m = re.search(r"(    subsegments:\n)((?:      - .*\n)+)(      - \{ type: bss)", yaml)
    assert m
    yaml = yaml[: m.start()] + m.group(1) + "\n".join(subs) + "\n" + m.group(3) + yaml[m.end():]
    for num, tstart, dstart, rend, prefix in overlays:
        if not ov_subs[num]:
            continue
        m = re.search(rf"(  - name: overlay{num}\n(?:.*\n)*?    subsegments:\n)((?:      - .*\n)+)(      - \{{ type: bss)", yaml)
        assert m, f"overlay{num} subsegments not found in yaml"
        ov_data_subs = []
        cur = dstart
        ov_carved = list(ov_rodata[num].values())
        ov_carved += [e for e in jump_tables if e["seg"] == f"ov{num}"]
        for e in sorted(ov_carved, key=lambda e: e["off"]):
            assert e["off"] >= cur, f"carved rodata overlap at {e['func']}"
            if e["off"] > cur:
                ov_data_subs.append(f"      - [{cur:#X}, data]".replace("0X", "0x"))
                section_sizes[f"{cur:X}.data"] = {"data": e["off"] - cur}
            ov_data_subs.append(
                f"      - [{e['off']:#X}, data, rodata_{e['func']}]".replace("0X", "0x"))
            if e.get("jump"):
                section_sizes[f"rodata_{e['func']}.data"] = {"data": e["size"]}
            cur = e["off"] + e["size"]
        if cur < rend:
            if num >= 6:
                # Character-overlay data overlaps overlay4/5 VRAM; as a
                # data subsegment splat would emit duplicate D_ symbols
                # per entry. Keep the bin subsegment for split/extent
                # purposes only: the build links generated CharData C
                # instead (tools/gen_char_data.py --emit-c, fix_ld.py
                # swaps the ld line; docs/data-char-overlay-schema.md).
                ov_data_subs.append(f"      - [{cur:#X}, bin]".replace("0X", "0x"))
            else:
                ov_data_subs.append(f"      - [{cur:#X}, data]".replace("0X", "0x"))
                section_sizes[f"{cur:X}.data"] = {"data": rend - cur}
        yaml = (yaml[: m.start()] + m.group(1) + "\n".join(ov_subs[num] + ov_data_subs)
                + "\n" + m.group(3) + yaml[m.end():])
    (ROOT / "docs" / "section_sizes.json").write_text(
        json.dumps(section_sizes, indent=1, sort_keys=True) + "\n"
    )
    (ROOT / "flyingdragon.yaml").write_text(yaml)
    # wave184/185 renames: per-caller aliases take the canonical prefix;
    # every renamed function also gets its address name defined at the
    # same address for asm jal sites, and a canonical definition that
    # was aliased away (exception neighbour) gets the canonical name
    # defined by assignment instead.
    for old_name, new_name in _renames.get("functions", {}).items():
        addr = int(old_name[5:], 16)
        if f"{old_name}_{old_name}" in aliases:
            aliases[new_name] = addr
        aliases[old_name] = addr
    aliases = {to_new_names(a) if a not in RENAMES else a: v
               for a, v in aliases.items()}
    (ROOT / "undefined_aliases.txt").write_text(
        "".join(f"{a} = {v:#x};\n" for a, v in sorted(aliases.items()))
    )
    print(f"{len(bounds)-1} files, {len(funcs)} functions, {len(matched)} matched; " +
          "; ".join(f"overlay{num} {len(ov_data[num][0])} functions, {len(ov_data[num][1])} matched"
                    for num, *_ in overlays))


if __name__ == "__main__":
    main()
