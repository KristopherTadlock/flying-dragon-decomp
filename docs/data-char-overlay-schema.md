# Wave199 W3 — char overlay data schema (USA), 38 overlays / 397,152 B

Repo HEAD `44c30ec`, read-only (no repo edits). ROM SHA-1 verified by harness.
Reproduce: `python3 serializer.py --layout-check`
(default repo `~/workspace/projects/flying-dragon-decomp`, `--repo` to override).
Outputs: `char_data_schema.h` (generated), `inventory.json` (per-overlay
ROM/VRAM/size/sha256 + per-chunk offset/size/kind/sha256), this file.
No ROM bytes in any output — offsets, sizes, types, hashes only.

## Result: serializer proof byte-identical

`serializer.py` partitions each data segment into 83 typed chunks, builds a
typed IR (pointers as data-relative offsets; descriptor *derived* from chunk
offsets, not copied; `word` chunks tagged ptr/s32 per word; s16/s32 values),
serializes big-endian, and compares to the ROM slice:

- **38/38 overlays byte-identical, 397,152/397,152 bytes.**
- **Layout proof:** a generated C instantiation of `CharData` per overlay
  (sizes from inventory) compiles under host gcc with
  `_Static_assert(offsetof == inventory offset)` for all 83 chunks,
  `sizeof(CharData) == data size`, `sizeof(CharTables) == 0x170`,
  `sizeof(CharDescriptor) == 288` — 38/38.
- **Pair identity:** overlays form 19 even/odd pairs (sizes 6/7:11584, 8/9:9808, 10/11:11568, 12/13:10464, 14/15:9568, 16/17:12336, 18/19:10624, 20/21:10416, 24/25:10800, 26/27:10240, 28/29:10256, 30/31:10688, 32/33:10336, 34/35:10304, 38/39:10176, 40/41:9856, 42/43:9968, 44/45:9632, 46/47:9952).
  Each odd overlay is *exactly* its even partner with every differing word
  rebased +0x3400 (the VRAM base difference 0x803AE800 vs 0x803B1C00);
  no other word differs. So there are **19 unique character datasets**,
  each linked at both bases — extraction only needs 19 sources + rebase.

## Layout (identical schema and chunk order in all 38)

Text 0x3E0, then data. Data = 83 chunks in one canonical order
(asserted identical in all 38), no gaps, every chunk 4-aligned, size %4==0:

`HEAD, unk15C, unk124, unk0, unk4, unk8, unkC, unk74..unkB4, unkBC, unkC0,
unkC4, unkC8, unkCC, unkD0, unkD4, unkE4, unkE8, unkEC, unk100..unk110,
unk4C..unk68, unk12C, unk130, unk114, unk6C, unk70, unk118, unkD8, unkDC,
unk160, unk164, unk168, unk16C, unk120, unk18(=unk1C), unk20, unk10, unk14,
unk28..unk48, DESC, unk148, unk158, unk150, unk154, unk144, unk13C, unk140,
unk14C` (full order in `inventory.json:canonical_chunk_order`).

- **HEAD** (204..704 B, s16): no Big field points at it; reached only via
  the `unk15C` pointer array (8..24 entries, monotonic,
  first entry = HEAD+0), whose entries tile HEAD in order. It is the s16 record pool for unk15C.
- **DESC** (288 B): descriptor, 72 pointer slots (see corrections).
  Immediately followed by `unk148` (768 B in all 38).
- Every other chunk is the table its Big field points at; chunk extent =
  distance to next chunk in canonical order (exact partition, so extents
  are upper bounds on the semantic table if it has trailing padding —
  no padding gap exists between chunks, so any padding is inside a chunk).

## Big / CharTables and descriptor

Init (one leaf function per overlay, assignment order identical in all 38)
fills `CharTables` (`Big` in matched sources): **92 word slots, 0x170 B;
82 assigned, 10 never written** (`unk24 unkAC unkB8 unkE0 unkF0 unkF4 unkF8
unkFC unk11C unk128`). Of the 82: **73 assignments load from 72 descriptor
slots** (`unk18` and `unk1C` share slot 40 and alias one 40 B chunk);
**9 are address constants** (`unk124 unk13C unk140 unk144 unk148 unk14C
unk150 unk154 unk158`). Descriptor slot order (slot -> field) is in
`char_data_schema.h`; it is identical in all 38. Every descriptor value and
every constant points inside the overlay's own data (asserted).
In source form the descriptor is `static CharPtr desc[72] = { &unk0_table,
... }` and init is a field-wise pointer copy — exactly the matched code.
Typing Big fields as pointers-to-chunk-element (header) is safe for init;
consumer-side pointee types are still unknown (no consumer identified),
so element kinds below are evidence-graded, not consumer-proven.

## Element kinds (pooled over 19 unique datasets)

Kinds: `ptr` 6 chunks, `word` 2, `s16` 27, `s32` 48 (incl. HEAD/DESC in
the 83). Rules are deterministic in `serializer.py:classify`:
ptr = every word points into own data (proven); word = some words do
(union `CharWord`, per-word tag in IR); s16 = every s16 in [-1024,1024]
(strong); s32 = storage type only, consumer type unknown (weak — several
are visibly byte-sequence/glyph-range tables, e.g. unk2C/30/34, unk9C..B0,
unk118/124, and would likely become u8[] once a consumer names them).
`distinct` = distinct chunk contents across 19 datasets after pointer
normalization (1 = identical in every character).

| # | chunk | kind | extent B | n-ext | ptr-frac | s16-small | zero-byte | distinct |
|---:|---|---|---|---:|---:|---:|---:|---:|
| 0 | HEAD | s16 | 204..704 | 19 | 0.00 | 1.00 | 0.12 | 19/19 |
| 1 | unk15C | ptr | 32..96 | 8 | 1.00 | 0.00 | 0.00 | 19/19 |
| 2 | unk124 | s32 | 368..368 | 1 | 0.00 | 0.27 | 0.02 | 19/19 |
| 3 | unk0 | s16 | 12..124 | 10 | 0.00 | 1.00 | 0.61 | 17/19 |
| 4 | unk4 | s32 | 368..384 | 2 | 0.00 | 0.76 | 0.73 | 17/19 |
| 5 | unk8 | s16 | 384..384 | 1 | 0.00 | 1.00 | 1.00 | 1/19 |
| 6 | unkC | s32 | 8..8 | 1 | 0.00 | 0.63 | 0.32 | 2/19 |
| 7 | unk74 | s16 | 4..64 | 5 | 0.00 | 1.00 | 0.68 | 11/19 |
| 8 | unk78 | s16 | 4..592 | 2 | 0.00 | 1.00 | 0.62 | 2/19 |
| 9 | unk7C | s16 | 28..148 | 11 | 0.00 | 1.00 | 0.72 | 19/19 |
| 10 | unk80 | s16 | 4..112 | 8 | 0.00 | 1.00 | 0.74 | 15/19 |
| 11 | unk84 | s16 | 4..28 | 3 | 0.00 | 1.00 | 0.77 | 8/19 |
| 12 | unk88 | s16 | 4..100 | 4 | 0.00 | 1.00 | 0.53 | 5/19 |
| 13 | unk8C | s32 | 4..28 | 5 | 0.00 | 0.67 | 0.35 | 18/19 |
| 14 | unk90 | s32 | 4..20 | 4 | 0.00 | 0.81 | 0.51 | 7/19 |
| 15 | unk94 | s32 | 4..16 | 3 | 0.00 | 0.81 | 0.51 | 8/19 |
| 16 | unk98 | s32 | 4..4 | 1 | 0.00 | 0.00 | 0.00 | 4/19 |
| 17 | unk9C | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 3/19 |
| 18 | unkA0 | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 12/19 |
| 19 | unkA4 | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 14/19 |
| 20 | unkA8 | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 2/19 |
| 21 | unkB0 | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 17/19 |
| 22 | unkB4 | s32 | 12..12 | 1 | 0.00 | 0.24 | 0.00 | 2/19 |
| 23 | unkBC | s32 | 84..784 | 17 | 0.00 | 0.92 | 0.17 | 19/19 |
| 24 | unkC0 | word | 128..1452 | 18 | 0.05 | 0.95 | 0.47 | 19/19 |
| 25 | unkC4 | ptr | 8..60 | 10 | 1.00 | 0.00 | 0.00 | 19/19 |
| 26 | unkC8 | s32 | 8..156 | 8 | 0.00 | 0.97 | 0.36 | 9/19 |
| 27 | unkCC | word | 4..304 | 9 | 0.05 | 0.95 | 0.46 | 18/19 |
| 28 | unkD0 | ptr | 4..4 | 1 | 1.00 | 0.03 | 0.00 | 17/19 |
| 29 | unkD4 | s32 | 16..16 | 1 | 0.00 | 0.78 | 0.63 | 19/19 |
| 30 | unkE4 | s32 | 4..4 | 1 | 0.00 | 0.45 | 0.00 | 12/19 |
| 31 | unkE8 | s16 | 24..24 | 1 | 0.00 | 1.00 | 0.50 | 18/19 |
| 32 | unkEC | s32 | 368..368 | 1 | 0.00 | 0.87 | 0.81 | 19/19 |
| 33 | unk100 | s16 | 4..48 | 6 | 0.00 | 1.00 | 0.55 | 13/19 |
| 34 | unk104 | s16 | 4..64 | 7 | 0.00 | 1.00 | 0.50 | 14/19 |
| 35 | unk108 | s16 | 4..24 | 6 | 0.00 | 1.00 | 0.52 | 19/19 |
| 36 | unk10C | s16 | 4..8 | 2 | 0.00 | 1.00 | 0.63 | 10/19 |
| 37 | unk110 | s16 | 4..8 | 2 | 0.00 | 1.00 | 0.66 | 8/19 |
| 38 | unk4C | s32 | 4..4 | 1 | 0.00 | 0.00 | 0.00 | 8/19 |
| 39 | unk50 | s16 | 4..4 | 1 | 0.00 | 1.00 | 0.75 | 2/19 |
| 40 | unk54 | s32 | 8..8 | 1 | 0.00 | 0.58 | 0.50 | 12/19 |
| 41 | unk58 | s32 | 8..8 | 1 | 0.00 | 0.76 | 0.00 | 9/19 |
| 42 | unk5C | s32 | 16..16 | 1 | 0.00 | 0.68 | 0.39 | 4/19 |
| 43 | unk60 | s32 | 4..4 | 1 | 0.00 | 0.50 | 0.75 | 1/19 |
| 44 | unk64 | s16 | 4..4 | 1 | 0.00 | 1.00 | 0.75 | 1/19 |
| 45 | unk68 | s32 | 4..4 | 1 | 0.00 | 0.50 | 0.75 | 1/19 |
| 46 | unk12C | s32 | 4..64 | 6 | 0.00 | 0.71 | 0.34 | 10/19 |
| 47 | unk130 | s32 | 724..1044 | 14 | 0.00 | 0.65 | 0.54 | 19/19 |
| 48 | unk114 | ptr | 172..288 | 2 | 1.00 | 0.29 | 0.01 | 19/19 |
| 49 | unk6C | s32 | 704..960 | 2 | 0.00 | 0.85 | 0.82 | 13/19 |
| 50 | unk70 | s32 | 96..104 | 2 | 0.00 | 0.77 | 0.42 | 19/19 |
| 51 | unk118 | s32 | 368..368 | 1 | 0.00 | 0.92 | 0.12 | 18/19 |
| 52 | unkD8 | s32 | 80..128 | 7 | 0.00 | 0.75 | 0.63 | 13/19 |
| 53 | unkDC | s16 | 80..96 | 5 | 0.00 | 1.00 | 0.36 | 19/19 |
| 54 | unk160 | s16 | 4..12 | 2 | 0.00 | 1.00 | 0.61 | 10/19 |
| 55 | unk164 | s16 | 4..16 | 3 | 0.00 | 1.00 | 0.60 | 6/19 |
| 56 | unk168 | s16 | 4..12 | 2 | 0.00 | 1.00 | 0.61 | 10/19 |
| 57 | unk16C | s32 | 1056..1512 | 15 | 0.00 | 0.73 | 0.48 | 19/19 |
| 58 | unk120 | ptr | 452..504 | 9 | 1.00 | 0.06 | 0.00 | 19/19 |
| 59 | unk18 | s32 | 40..40 | 1 | 0.00 | 0.36 | 0.55 | 17/19 |
| 60 | unk20 | s32 | 40..40 | 1 | 0.00 | 0.25 | 0.05 | 10/19 |
| 61 | unk10 | s32 | 56..56 | 1 | 0.00 | 0.39 | 0.43 | 2/19 |
| 62 | unk14 | s32 | 56..56 | 1 | 0.00 | 0.43 | 0.45 | 3/19 |
| 63 | unk28 | s16 | 128..128 | 1 | 0.00 | 1.00 | 0.68 | 19/19 |
| 64 | unk2C | s32 | 16..20 | 2 | 0.00 | 0.01 | 0.01 | 8/19 |
| 65 | unk30 | s32 | 16..16 | 1 | 0.00 | 0.00 | 0.00 | 18/19 |
| 66 | unk34 | s32 | 8..40 | 7 | 0.00 | 0.05 | 0.04 | 19/19 |
| 67 | unk38 | s16 | 20..52 | 6 | 0.00 | 1.00 | 0.50 | 19/19 |
| 68 | unk3C | s32 | 12..28 | 4 | 0.00 | 0.25 | 0.11 | 9/19 |
| 69 | unk40 | s32 | 12..28 | 4 | 0.00 | 0.15 | 0.06 | 19/19 |
| 70 | unk134 | s16 | 4..32 | 8 | 0.00 | 1.00 | 0.66 | 18/19 |
| 71 | unk138 | s32 | 4..4 | 1 | 0.00 | 0.71 | 0.61 | 6/19 |
| 72 | unk44 | s32 | 4..8 | 2 | 0.00 | 0.48 | 0.34 | 16/19 |
| 73 | unk48 | s32 | 4..12 | 3 | 0.00 | 0.48 | 0.33 | 14/19 |
| 74 | DESC | ptr | 288..288 | 1 | 1.00 | 0.06 | 0.01 | 19/19 |
| 75 | unk148 | s32 | 768..768 | 1 | 0.00 | 0.90 | 0.56 | 19/19 |
| 76 | unk158 | s32 | 4..156 | 10 | 0.00 | 0.85 | 0.40 | 19/19 |
| 77 | unk150 | s32 | 128..128 | 1 | 0.00 | 0.82 | 0.79 | 19/19 |
| 78 | unk154 | s16 | 128..128 | 1 | 0.00 | 1.00 | 1.00 | 1/19 |
| 79 | unk144 | s16 | 28..28 | 1 | 0.00 | 1.00 | 0.70 | 5/19 |
| 80 | unk13C | s32 | 16..16 | 1 | 0.00 | 0.38 | 0.06 | 1/19 |
| 81 | unk140 | s16 | 92..92 | 1 | 0.00 | 1.00 | 0.36 | 13/19 |
| 82 | unk14C | s32 | 368..380 | 4 | 0.00 | 0.99 | 0.98 | 16/19 |

Notable: `unk8` 384 B and `unk154` 128 B are all-zero in all 38;
`unk13C` (16 B), `unk60/64/68` (4 B each) identical in all 19;
five ~368 B tables (`unk4` 368..384, `unkEC/118/124/14C` 368) plus
`unk148` 768 B; largest variable chunks `unk16C` 1056..1512,
`unk130` 724..1044, `unk6C` 704..960, `unkC0` 128..1452, `unkBC` 84..784.

## Internal pointer graph (proven, all 19 datasets)

- `unk15C` ptr[] -> HEAD s16 records (entries in order, tile HEAD).
- `unk120` ptr[] (113..126 entries) -> `unk16C` records
  (targets at +4..+1500, 4-aligned; not monotonic in 10/19 datasets).
- `unk114` ptr[] (43 or 72 entries; 172 or 288 B), monotonic,
  -> `unk130` records at +144.. , 12 B stride.
- `unkC4` ptr[] -> `unkC0`; `unkC0` word[] contains ptrs -> `unkBC`
  (its first words are the pointer section, rest numeric);
  `unkD0` single ptr -> `unkC0` or `unkCC` interior;
  `unkCC` word[] first word ptr -> `unkC8+4`, rest numeric.
- No other chunk contains a self-pointer; words in the 0x800xxxxx range
  elsewhere (mostly `unk16C`) are s16-pair lookalikes, not pointers
  (values like 0x80000000/0x8000FFFF), so no external-pointer chunk exists.

## Corrections to wave-182 `docs/char-overlay-structs.md` (16 overlays)

1. Descriptor is **72 slots / 288 B**, not 73 (73 assignments, unk18=unk1C
   share one slot). It is **not at the data tail**: it sits at chunk 72/83,
   followed by unk148/158/150/154/144/13C/140/14C.
2. `unk14C` is a **368..380 B tail chunk**, not the 10,928..13,696 B bulk
   table; there is no single bulk chunk — largest is `unk16C` (<=1512 B).
3. Big is **92 slots** (82 assigned + 10 unassigned), not 82 fields.
4. Extents now cover all 38 overlays / 19 datasets (table above);
   several wave-182 extents were for 16 overlays only (e.g. unk78
   4..592, unkBC 84..784, unkC0 128..1452, unk130 724..1044).
5. HEAD chunk and pair/rebase identity were not in wave-182.

## Build integration (wave205 W4, implemented)

All 38 overlays / 397,152 B now build from generated C instead of the
raw `assets/<ROM>.bin` blobs; `make split && make verify` is
byte-identical (SHA-1 `5472fe1d…e58665`). Wiring:

1. `tools/gen_char_data.py --repo . --emit-c generated` (Makefile stamp
   rule, depends on baserom/yaml/init sources) emits
   `generated/char_data_ov<N>.c` per overlay (gitignored, like every
   other `generated/` file): `CHAR_SZ_*` defines + one
   `CharData ov<N>_char_data` struct instantiation from
   `include/char_data_schema.h`, 83 chunks in canonical order.
   Pointer entries (10,706, all element-aligned in their chunk) are
   `(CharPtr)&ov<N>_char_data.<chunk>[i]` initializers and the
   descriptor is derived from chunk offsets, so the linker rebases
   every pointer to the overlay's VRAM base — the even/odd +0x3400
   identity falls out of linking the same values at both bases.
   `word` chunks use the `CharWord` union (pointer entries as above,
   numeric entries `(CharPtr)(s32)<val>`); all-zero chunks
   (`unk8`, `unk154`, `unk158` in 2 overlays) are `{0}` — safe because
   the single struct object lands in `.data`, never `.bss`.
   With `--emit-c` the tool does not rewrite the header/inventory
   next to it, so a build never dirties the tree.
2. The yaml keeps each overlay's `bin` subsegment (a `data`
   subsegment would make splat emit duplicate `D_` symbols across
   the overlapping-VRAM overlays), so split still extracts
   `assets/<ROM>.bin` — but nothing links it: `tools/fix_ld.py`
   swaps each `build/assets/<ROM>.o(.data)` line in
   `flyingdragon.ld` for `build/generated/char_data_ov<N>.o(.data)`
   (asserting all 38), and the Makefile's `BIN_OBJS` keeps only
   ipl3 / asset pool / tail pad. Generated sources compile directly
   with IDO 5.3 (`-G0 -O2 -mips2`); `.data` size is exact (every
   overlay size is a multiple of 16, so IDO section padding is nil).
3. `include/char_data_schema.h` guards `<stddef.h>` behind
   `CHAR_DATA_HOST_CHECK`: IDO as invoked has no system include
   path, and only the host layout check needs `offsetof`.

Remaining gap: this is storage-typed source, not yet semantic —
`s32` chunks stay s32 until a consumer proves u8/f32/record stride,
s16 vs u16 is unproven, and chunk extents may include intra-chunk
padding/secondary tables (see caveats). The extracted
`assets/<ROM>.bin` files still appear on split (unused); removing
them needs a splat subsegment type that emits no symbols, which
does not exist today.

Caveats: chunk extent may include intra-chunk padding/secondary tables
(unkC0/unkCC already show a pointer section + numeric section);
s16 vs u16 and all s32-chunk semantics need consumer evidence;
HEAD record stride varies (unk15C entries are the index).
