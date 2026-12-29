# Credits descriptor — typed, with corrected field semantics (wave-183 w5)

HEAD `38fcd0f`, read-only. Data: `proposals/credits-descriptor.json`;
reproduce via `harness/analyze.py`. This corrects wave181-w4
`strings-charset.md`, which typed the first descriptor byte as `y` and
misreported which lines carry `x=8`.

## Layout (three pieces, two sections)

```c
struct CreditsLine {          /* 8 bytes, .data */
    u8 spawn_tick;            /* +0 */
    u8 x;                     /* +1 */
    u16 pad;                  /* +2, always 0 */
    const char *text;         /* +4 */
};
extern struct CreditsLine credits_lines[25];   /* D_801292A0, ROM 0x93EA0 */
extern struct CreditsLine *credits_order[26];  /* D_80129368, ROM 0x93F68, NULL-terminated */
/* strings: packed NUL-terminated ASCII, 4-aligned slots, .rodata band
   ROM 0x9F7E0-0x9F950 (VRAM 0x80134BE0), 368 B total, sha256[:16] c3fa985f31488510 */
```

- Descriptor array ROM `0x93EA0–0x93F68` (200 B, sha `77606241f0ad1dca`),
  immediately followed by the pointer array `0x93F68–0x93FD0` (104 B):
  `credits_order[i] == &credits_lines[i]`, `[25] == NULL` (verified).
  The two words before the descriptors (`D_80129298/9C`, menu state) are
  not part of it; the word after the NULL is a different table.
- Strings sit between `func_800A5EDC`'s jump table + FP append
  (`0x9F7B8–0x9F7E0`) and `func_800AA344`'s jump table (`0x9F950`):
  exactly filling the gap, each slot zero-padded to 4-byte alignment
  (verified per line), max length 20 (`EXECUTIVE PRODUCER` /
  `ACADEMIYA YUMENOSUKE`).

## Semantics, from the consumer `func_800A6ADC` (unmatched, f11200)

- Index `D_8016B4EC` walks `credits_order`; NULL ends the credits.
- `spawn_tick` is compared for equality against counter `D_8016B4E8`
  (incremented on alternate calls; reset to -1 with index 0 in
  `func_800A6600`). A line is emitted only on the tick it matches, then
  the index advances. Ticks are strictly increasing: 0, 5, 11, 16, 19,
  22, 25, 28, 31, 32, 33, 36, 39, 40, 43, 46, 47, 48, 51, 54, 57, 60,
  61, 62, 63 — heading/name spacing of 3 ticks, 1 tick within a name
  group. It is a schedule, not a y coordinate; the on-screen row is
  computed from scroll position (`((scroll + 0xF0) / 8) % 0x28`).
- `x` is passed as arg1 to the text drawer `func_800AEA3C(ctx, x, row,
  glyphs)` (other callers pass x = 2–10, row = 2–26): `x=12` for
  `STAFF`, `x=6` for 22 lines, `x=8` only for the two `NATSUME INC.`
  lines (not the USA-advisor headings, contra wave181).
- Text conversion in the consumer: max 28 glyphs; `' '` → `0xFFF9`,
  `','` → `0x00A5`, `'.'` → `0x011C`, NUL → `0xFFFC`, else `c + 0xC1`,
  stored as `u16` glyph ids. Plain ASCII source strings are correct.

## Source form

```c
static const struct CreditsLine credits_lines[25] = {
    {  0, 12, 0, "STAFF" },
    {  5,  6, 0, "EXECUTIVE PRODUCER" },
    { 11,  6, 0, "ACADEMIYA YUMENOSUKE" },
    { 16,  6, 0, "CHARACTER DESIGN" },
    { 19,  6, 0, "HIDAKA TAKUMI" },
    { 22,  6, 0, "MAP DESIGN" },
    { 25,  6, 0, "KUROSAWA KO" },
    { 28,  6, 0, "DESIGNERS" },
    { 31,  6, 0, "SHIINA TSUKASA" },
    { 32,  6, 0, "WAKAHARA HITIMI" },
    { 33,  6, 0, "MASHIBA KEIKO" },
    { 36,  6, 0, "MAIN PROGRAM" },
    { 39,  6, 0, "TACHIBANA AKIRA" },
    { 40,  6, 0, "MASUDA SEIJI" },
    { 43,  6, 0, "ASSISTANT" },
    { 46,  6, 0, "NANBARA YUZURU" },
    { 47,  6, 0, "KITA JO" },
    { 48,  6, 0, "ATSUSHI SATO" },
    { 51,  6, 0, "MUSIC" },
    { 54,  6, 0, "MIYABI EIJI" },
    { 57,  6, 0, "USA ADVISOR" },
    { 60,  6, 0, "HIRO MAEKAWA," },
    { 61,  8, 0, "NATSUME INC." },
    { 62,  6, 0, "GRAHAM RENN," },
    { 63,  8, 0, "NATSUME INC." },
};
```

Caveat: descriptors+pointers are in bulk `.data` (`0x93EA0`) while the
string literals are in the `.rodata` band (`0x9F7E0`), so in source they
belong to a TU whose `.data` and `.rodata` land in those two places;
literal packing order/alignment must be verified against the string
extent hash above when integrated. Carving the strings as their own
data subsegment `0x9F7E0–0x9F950` is byte-safe today (it is the exact
gap between two jump-table blobs) and is recommended alongside the
`func_800A5EDC` carve so the credits are never absorbed into its blob.
