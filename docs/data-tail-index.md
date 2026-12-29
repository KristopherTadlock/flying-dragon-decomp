# Data extraction step 5 — tail index tables (wave 187 w3)

Project tree untouched (main `56d33c2`, `git status` clean). All work in
`~/workspace/fd-wave187-w3/`. Chosen next segment: **tail index tables**
(the non-pair extents between the wave-186 asset-directory pair tables;
charset/font and graphics/model chunk format remain, below).

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_tail_index.py` | yes | extractor + serializer + C emitter + verifier |
| `include/tail_index.h` | yes | `TailIndexTriple`/`TailIndexDesc`/`TailS8Row`/`TailCmdPair`, format documentation |
| `README.md` | yes | this file (suggested home: `docs/data-tail-index.md`) |
| `generated/tail_index.json` | **no — gitignored** | structured triples/descriptors/pointers |
| `generated/tail_index.inc.c` | **no — gitignored** | C source form of the same data |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 (generated vs ROM) |

Run: `python3 tools/gen_tail_index.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON alone
(ROM read only for comparison) and re-prove. Baserom SHA-1 asserted.

## Segments converted — 5,184 B in 7 extents, byte-identical (all new)

These are exactly the complement of the wave-186 tail pair tables
(12,800 B) inside the tail segment ROM `0xA55A0–0xA9BE0`, so the whole
17,984 B tail is now source-form (extraction asserts the tiling).
VRAM = ROM + `0x80095400` throughout.

| extent | bytes | contents |
|---|---:|---|
| `0xA59D0–0xA5A10` | 64 | 16-word pointer/NULL array |
| `0xA6450–0xA67A0` | 848 | 2 triple tables (31+31) + 82 descriptors |
| `0xA74A0–0xA7830` | 912 | 3 triple tables (11+11+2) + 104 descriptors |
| `0xA7970–0xA7B6C` | 508 | 9 triple tables (14–16) + 10 descriptors |
| `0xA861C–0xA8650` | 52 | 13-word pointer array |
| `0xA8AD0–0xA92F0` | 2,080 | 13 ptrs + 21 triple tables (1–25) + 84 descriptors + 14 ptrs |
| `0xA9910–0xA9BE0` | 720 | 8 ptrs + 17 s8 rows + 24 B9 cmd pairs + 16 B7 cmd pairs + 18 u32 + 40 ptrs |

Object census: 35 triple tables / 646 triples (2,000 B incl. alignment
pad), 280 descriptors (2,240 B), 104 pointer words (416 B), 17 s8 rows
(136 B), 40 cmd pairs (320 B), 18 u32 (72 B).

Proof: serializer input is only the structured JSON; descriptor
pointers are triple-table indices recomputed as `table_rom + 0x80095400`,
alignment padding regenerated as zeros, no raw byte blobs. Result
`BYTE-IDENTICAL`, 7/7 extents, sha256 pairs in `generated/proof.json`.
Negative control: flipping one descriptor count in the JSON makes
`--verify` report `MISMATCH`, exit 1. Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` (against the repo's
`include/`); target/IDO compile not attempted.

## Findings

- **Triple tables + descriptors are one mechanism.** A descriptor is
  `{u16 count, u16 pad=0, const TailIndexTriple *triples}` (stride 8).
  All 254 non-empty descriptors point at the base of one of the 35
  triple tables (every table is referenced; the `0xA74A0` table alone
  has 81 references, including 10 from the `0xA9018` array) with
  `count <= table length` — a descriptor selects a prefix of a shared
  table. The other 26 descriptors are `{0, 0, NULL}`. Table span is
  `align4(3 * length)` with zero pad (the "sentinel triple" reading is
  just alignment padding; the count-16 table at `0xA7A30` has no pad).
  Shared-table lengths are not always the max referenced count
  (`0xA64B0`: length 31, max count 18; `0xA74C4`: length 11, max 8).
- **Triple fields** (646 entries): field 0 is the entry's own index
  except in the nine `0xA7970`-group tables (0 repeated at position 4,
  lagging by one after) and `0xA8D50` (`{17,0,0}` first). Field 1 is
  -1 in 561, equal to field 0 in 84 of the rest. Field 2 is -1 (284),
  equal to field 0 (266), or a small index (96, mostly 0/3/5/13/14).
  Consistent with joint/bone index tables (self/link/parent-like,
  -1 = none); no consumer proves it, so fields stay `unk*`.
- **No code references the tail.** No `D_8013A9A0–D_8013EFE0` symbol
  appears in `src/`/`include/globals.h`/`symbol_addrs.txt`, and no
  ov0/ov1/ov4/ov5 data word points into the tail. The 104 pointer-array
  words are the internal graph: 49 into the tail (pair-table and
  descriptor-array bases and interiors, e.g. `0xA92B8` array points at
  descriptor arrays `0xA6510`/`0xA74F0`/`0xA7B1C`/`0xA9018`), 36 into main
  bulk `0x8012179C–0x8012226C`, 17 NULL, plus `0x80215DE0` and
  `0x80025C00` at the end of the last array. The root that reaches the
  tail from code (presumably a base pointer in bulk data/BSS) is not
  identified.
- **`0xA9930–0xA9B40` typed but not understood**: 17 `s8[8]` rows
  (first all -1, rest start -4), 24 cmd pairs with constant tag
  `0xB900031D` and args mostly `0x0050xxxx`/`0x0055xxxx` (one
  `0x0F0A4000`), 16 with tag `0xB7000000` and small bit-combination
  args, 18 u32 repeating `(2,2,0,3,3,0)`. The tag bytes are the F3DEX
  `G_SETOTHERMODE_L` (0xB9) / `G_GEOMETRYMODE` (0xB7) opcodes, so
  prebuilt display-list command templates are a hypothesis; the
  inventory's "no static DLs" finding stands for full DLs.

## Opaque remainder

- **Charset/font**: unchanged — glyph-index table location unconfirmed
  (inventory §4); ov0/ov1 charset-order byte tables not converted.
- **Graphics/model chunk format**: unchanged — bin-pool chunk contents
  (textures/models/animation) remain binary assets. The triple/
  descriptor mechanism above is presumably part of the model side
  (joint tables), but which pair-table chunks it indexes, and the
  consumer, are still unknown.
- **Sub-table boundaries/consumers** for the 13 unanchored pair-table
  extents (wave 186), the tail pointer-array groupings (16/13/13/14/8/40
  words — per-character sub-arrays?), and everything else per
  inventory §8 (main bulk typing, char-overlay data, microcode blobs).
