# Overlay segment table (decoded 2026-12-25)

Table at `D_80122990` (ROM 0x8D590), 0x28-byte entries, loader
`func_8009B2A4`. Fields (from loader + values):
`unk0` load VRAM / text start, `unk4` text start, `unk8` data start,
`unkC` data start, `unk10` bss/rodata boundary, `unk14` bss start,
`unk18` bss end, `unk1C` ROM start, `unk20` ROM end, `unk24` entry.

| # | ROM range | VRAM | text end | data end | bss end |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xEE580-0xFE810 | 0x803659F0 | 0x80372860 | 0x80375C80 | 0x803760C0 |
| 1 | 0xA9BE0-0xEE580 | 0x80315DE0 | 0x80351560 | 0x8035A780 | 0x803659F0 |
| 2,3 | empty | | | | |
| 4 | 0x100330-0x102610 | 0x803B1C00 | 0x803B1D10 | 0x803B3EE0 | - |
| 5 | 0xFE810-0x100330 | 0x803AE800 | 0x803B0270 | 0x803B0320 | - |
| 6+ | 0xB93EF0... | 0x803AE800 / 0x803B1C00 alternating | small | | |

Entries 6-21 are many small overlays at ROM 0xB93EF0 onward (likely
per-character), alternating load addresses. Full table dump is
reproducible from ROM 0x8D590 with 0x28 stride.

Main overlay (entry 1) text is 0x3B780 bytes — comparable to main code.
Matching it requires splitting as its own splat segment at VRAM
0x80315DE0 once main is substantially done.

## Split (2026-12-26, wave 63)
Overlay 1 is now a splat code segment (ROM 0xA9BE0, VRAM 0x80315DE0,
bss_size 0xB270, data at ROM 0xE5360); remaining ROM is a bin segment
from 0xEE580 following overlay1 VRAM. Relink byte-identical.
Inventory: docs/overlay1-functions.json (394 functions, 243,572 text
bytes, one 8-byte padding gap after func_803508E4, 4 pad bytes before
data). Registry: docs/overlay1-matched.json. gen_src.py generates the
overlay as one file (src/ov1.c, pieces split around o1/o3/TU
functions like main); tools/integrate_overlay.py N integrates exact
matches; tools/overlay_lists.py assigns smallest-first. Overlay
rodata carving not yet supported: switch/FP functions matching modulo
jump-table/FP-constant address park as near misses. Other overlays
(entries 0, 4, 5, 6+) still in the bin segment.

## Split: overlay 0 (2026-12-27, after wave 78)
Overlay 0 (entry 0) is now a splat code segment (ROM 0xEE580-0xFE810,
VRAM 0x803659F0, text to ROM 0xFB3F0, data 0xFB3F0-0xFE810, bss
0x80375C80 size 0x440); remaining ROM is a bin segment from 0xFE810
following overlay0 VRAM. Inventory: docs/overlay0-functions.json
(115 functions, 52,848 text bytes, no padding gaps). Registry:
docs/overlay0-matched.json. gen_src.py / fix_ld.py /
integrate_overlay.py / overlay_lists.py /
integrate_overlay_rodata.py generalized to overlay number
(overlay_lists.py [skip] [per] [num]; integrate_overlay.py N [num];
integrate_overlay_rodata.py [num]). Added LEO_C2_BUFF = 0xA5000000
to undefined_syms.txt (referenced by overlay0 data). Relink
byte-identical. Other overlays (entries 4, 5, 6+) still bin.

## Split: overlays 5 and 4 (2026-12-27, after wave 81)
Overlay 5 (entry 5): ROM 0xFE810-0x100330, VRAM 0x803AE800, text to
ROM 0x100280, data 0x100280-0x100330, no bss. 14 functions, 6,768
text bytes. Overlay 4 (entry 4): ROM 0x100330-0x102610, VRAM
0x803B1C00, text to ROM 0x100440 (1 function, 272 bytes), data
0x100440-0x102610, no bss. Remaining ROM bin from 0x102610
following overlay4. gen_src/fix_ld/rodata tools generalized;
D_803B0320 added to undefined_syms.txt. Relink byte-identical.
Entries 6-21 (per-character, text 0x3E0 each at VRAM
0x803AE800/0x803B1C00, ROM 0xB93EF0-0xBC1FB0) still bin; their
text differs per entry (not identical copies).

## Split + matched: character overlays 6-21 (2026-12-27, after wave 93)
Entries 6-21 are each ONE leaf init function (text 0x3E0, no calls,
82 word stores to arg0 fields from a packed source struct in the
entry's data plus 9 pointer constants), alternating VRAM
0x803AE800 (even) / 0x803B1C00 (odd), ROM 0xB93EF0-0xBC1FB0.
All 16 matched exact as C: IDO 5.3 `-O2 -mips1` (not -mips2;
-mips2 scheduling is far off), statement order as in
src/matched/ov<N>_func_<VRAM>.c, with load-bearing line grouping
(unk120+unk124 same line; eight tail pointer assignments
unk13C..unk158 same line — IDO scheduling is line-number
sensitive). Symbol names collide with overlay5/4 and each other:
matched sources are per-overlay files, definitions renamed
ov<N>_<func> in generated pieces, per-piece flags "-O2 -mips1"
(docs/piece_flags.json, tools/compile_src.py). Data stays extracted
bin subsegments (data subsegments would emit duplicate D_ symbols
across overlapping VRAM); remaining ROM bin 0x102610-0xB93EF0 and
0xBC1FB0-0xC00000. fix_ld.py restores glabel for overlay5 functions
splat misclassifies as data (char data holds pointers into overlay5
text). Relink byte-identical.

## Split + matched: character overlays 24-35, 38-47 (wave 198)

The segment table has 48 entries, not 22 (wave 197,
docs/data-adpcm-pools.md). Entries 22/23 and 36/37 are empty (only
the entry-point word is set); entries 24-35 and 38-47 are character
overlays exactly like 6-21, tiling ROM 0xBC1FB0-0xBFE190
contiguously, followed by 7,792 B of 0xFF padding to the ROM end.
Each is ONE leaf init function (text 0x3E0 = 992 B, 82 word stores:
73 descriptor loads + 9 pointer constants), alternating VRAM
0x803AE800 (even) / 0x803B1C00 (odd), data 9,632-10,800 B each
(224,416 B total, stays extracted bin subsegments like 6-21).
All 22 matched exact as C with the established IDO 5.3 `-O2 -mips1`
form and load-bearing line grouping (src/matched/ov<N>_func_<VRAM>.c,
definitions renamed ov<N>_<func> in generated pieces, per-piece
flags in docs/piece_flags.json); inventory/registry in
docs/overlay<N>-{functions,matched,rodata}.json. Remaining ROM bin:
0x102610-0xB93EF0 and the 0xBFE190-0xC00000 0xFF pad.

Denominator correction: the 22 init functions (21,824 text bytes)
were missing from the counts. Combined totals move from
1437/1862 functions (77.2%), 397524/843124 bytes (47.1%) to
**1459/1884 functions (77.4%), 419348/864948 bytes (48.5%)**,
plus 39 asm-documented and 138 NON_MATCHING (unchanged).
Character overlays are now 38/38 functions, 37696/37696 text bytes.
Relink byte-identical.
