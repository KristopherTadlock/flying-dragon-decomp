# (b) Char overlay struct initializers, typed — wave-182 w3

HEAD `3b87b71`, read-only. Reproduce: `harness/extras.py`.
Full schema + per-overlay extents/hashes: `proposals/char-overlay-schema.json`,
`harness/extras.json`.

## Layout (all 16 overlays, identical schema)
- 8 size-paired couples: ov6/7 data 11,584 B, ov8/9 9,808, ov10/11 11,568,
  ov12/13 10,464, ov14/15 9,568, ov16/17 12,336, ov18/19 10,624,
  ov20/21 10,416. Even overlays at VRAM `803ae800`, odd at `803b1c00`;
  text `0x3e0`, then data (currently `bin` in yaml).
- The matched init function (`src/ovN.c`, 82 assignments, **field order
  identical in all 16**) fills a `Big` struct (fields `unk0..unk16C`):
  - **73 fields are loaded from a descriptor pointer table** at the tail
    of the data (e.g. ov6 `D_803B1194–D_803B12B4`, 0x120 B = 73 words).
    Every one of the 73×16 descriptor values is a pointer into the
    overlay's own data — the descriptor is purely `void *desc[73]`, and
    `Big` is a struct of 82 pointers (73 via descriptor + 9 constants).
  - **9 fields are address constants**: `unk124` (near data start, extent
    368 B in all 16) and the tail eight `unk13C..unk158`.
- Therefore the data segment is: a set of ~82 pointed-to tables filling
  the segment, the 73-word descriptor near the end, and no other header.
  Source form: `static const void *desc[73] = { &table_a, ... }` plus the
  tables themselves; init becomes a field-wise copy of pointers, which is
  exactly what the matched code does. Typing `Big` fields as `void *`
  (instead of s32) is safe for the init; per-field pointee types come
  from the extent census below.

## Field schema (extent = bytes to next pointed-to table, across 16)
Fixed-size fields (same extent in all 16, strong struct/array candidates):
`unk4` 368, `unk8` 384, `unkC` 8, `unk74/78/84/90/94/98` 4 (single-word
tables / scalar slots), `unk9C/A0/A4/A8/B0` 16, `unkB4` 12, `unkD4` 16,
`unkE8` 24, `unkEC` 368, `unk114` 172, `unk118` 368, `unk124` 368,
`unk18/1C/20` 40, `unk10/14` 56, `unk28` 128, `unk30` 16, `unk3C/40` 24,
`unk58/5C` 8/16, `unk60/64/68` 4, `unk70` 104, `unk138` 4, `unk168` 12,
`unk13C` 16, `unk140` 92, `unk144` 28, `unk148` 768, `unk150/154` 128.
Variable fields (character-specific counts): `unk0` 12–44, `unk7C` 88–148,
`unk80` 52–112, `unk88` 4–68, `unkBC` 212–784, `unkC0` 376–1,452,
`unkC4` 20–60, `unkC8` 8–156, `unkCC` 24–304, `unkD8` 120–128,
`unkDC` 84–96, `unk100` 4–44, `unk104` 48–64, `unk120` 456–504,
`unk48` 292–300, `unk6C` 704–960, `unk12C` 44–64, `unk130` 724–744,
`unk16C` 1,108–1,512, `unk14C` 10,928–13,696 (the bulk of the segment —
main per-character table, extent measured to segment end/descriptor),
`unk158` 4–156, `unk15C` 84–92.
Full 82-row table with per-overlay sizes: `proposals/char-overlay-schema.json`.

## Typing proposal
```c
typedef struct CharTables {          /* Big, 82 pointer fields */
    void *unk0;  /* 12-44 B */  void *unk4;  /* 368 B */  /* ... */
} CharTables;
typedef struct CharData {
    /* tables in address order, then: */
    void *desc[73];                  /* at data tail, see schema */
} CharData;
```
Extraction order: (1) carve descriptor as `void *desc[73]` (exact, no
format risk); (2) fixed-size fields as typed arrays once a consumer names
the element type; (3) `unk14C` bulk table last. Caveat: extents are
upper bounds (next-target distance); a table may end before the next
target with padding, and two fields may share one table (`unk18`/`unk1C`
read the same descriptor slot in ov6). Per-extent word census
(zero/ptr/small) and sha256[:16] are in `harness/extras.json` to detect
padding and cross-character identical tables.
