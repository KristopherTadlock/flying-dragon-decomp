# Data extraction — texture-only descriptor chunks + glyph pointer-table sets (wave 190 w3)

Integrated wave 190 from worker scratch `~/workspace/fd-wave190-w3/`.
Builds on
wave 188 (`docs/data-charset-font.md`) and wave 189
(`docs/data-tilemap-chunks.md`): the LZ parser and the
pair-table/immediate inventory are reused from
`tools/gen_tilemap_chunks.py`, every inventoried extent is
re-classified for overlap accounting, and only new extents are
converted. Based on main `231bcdb`.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_texture_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/texture_chunks.h` | yes | `TextureChunkInfo`, texture-only descriptor + glyph-table documentation (extends `tilemap_chunks.h`) |
| `docs/data-texture-chunks.md` | yes | this file |
| `generated/texture_chunks.json` | **no — gitignored** | token lists, extra tokens, trailing pad, structure summaries, glyph tables/streams, classification |
| `generated/texture_chunks.inc.c` | **no — gitignored** | C source form (token arrays, `TextureChunkInfo` table, glyph stream/table arrays) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, classification, prior-extent list |

Run: `python3 tools/gen_texture_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`).

## Converted — 445,624 B in 200 extents, byte-identical (all new)

| class | extents | bytes | what |
|---|---:|---:|---|
| texture_desc | 30 | 437,568 | texture-only descriptor chunks (below) |
| glyph tables | 8 | 724 | pointer tables (incl. 2 NULL terminators, 1 group table) |
| glyph streams | 162 unique | 7,332 | u16 glyph-code streams incl. zero alignment pad |

No converted extent overlaps another converted extent or any
wave-188/189 converted extent (font chunk, glyph table, 43 anchored
streams, 19 tilemap_desc, 51 cellmap — all recomputed and asserted).
Proof: serializer input is only the structured JSON — LZ token list
(flag bytes and short/long reference encodings recomputed), at most
one explicit extra token, zero trailing pad; `{palette, index}`
codes / named controls + zero pad for streams; VA entries (NULL = 0)
for tables. No raw byte blobs; opaque payloads are LZ literal bytes.
Descriptor/section structure (below) is asserted on extraction and
re-asserted from the token lists on `--verify`, with decompressed
sha256 recorded per chunk. Result `BYTE-IDENTICAL`, 200/200 extents.
Negative control: flipping one literal byte in the JSON makes
`--verify` report `MISMATCH`, exit 1 (verified; restored by
re-extraction). Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` cleanly against the repo's
`include/`; target/IDO compile not attempted.

## Texture-only descriptor chunks — all 30 converted, none excluded

Proven shape on every chunk: one `TilemapDesc` at +0 with
`w=h=tile_w=tile_h=0` and `cells == unk4 == 0x18`, then an optional
pre-palette section, palette (whole number of 16-color/32 B
palettes), and texture to the decompressed end, no slack.
`format` = texture width in pixels (0x80/0x100/0x300), 4bpp height
exact; `unk12` ∈ {0, 1} (18 chunks have 1, all the 128×256 set; the
sprite drawer `func_800ADEA8` passes palette/texture/format/unk12 to
the sprite filler). 29 chunks have `cells == unk4 == palette`: pure
palette+texture sprite sheets. Decompressed total 870,832 B.

| ROM extent | bytes | texture | palette B | tile recs | unk12 | provenance |
|---|---:|---|---:|---:|---:|---|
| `0x4d0370–0x4f0420` | 131,248 | 768x512 | 16384 | 0 | 0 | `D_801276A0 func_800A056C[31]`; `func_800A5D14` |
| `0x86c680–0x86eb80` | 9,472 | 128x256 | 512 | 0 | 1 | `D_8012907C func_800A4EC8[0]`; ov1 views[19] |
| `0x86eb80–0x870d80` | 8,704 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[1]`; ov1 views[20] |
| `0x870d80–0x872ea0` | 8,480 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[2]`; ov1 views[21] |
| `0x872ea0–0x875070` | 8,656 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[3]`; ov1 views[22] |
| `0x875070–0x876d40` | 7,376 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[4]`; ov1 views[23] |
| `0x876d40–0x8790b0` | 9,072 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[5]`; ov1 views[24] |
| `0x8790b0–0x87b200` | 8,528 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[6]`; ov1 views[25] |
| `0x87b200–0x87cf60` | 7,520 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[7,8]`; ov1 views[26,27] |
| `0x87cf60–0x87f370` | 9,232 | 128x256 | 512 | 0 | 1 | ov1 views[39] |
| `0x87f370–0x8814c0` | 8,528 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[9]`; ov1 views[28] |
| `0x8814c0–0x8837a0` | 8,928 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[10]`; ov1 views[29] |
| `0x8837a0–0x885930` | 8,592 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[11]`; ov1 views[30] |
| `0x885930–0x887fe0` | 9,904 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[12]`; ov1 views[31] |
| `0x887fe0–0x889ef0` | 7,952 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[13]`; ov1 views[32] |
| `0x889ef0–0x88bee0` | 8,176 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[14,15]`; ov1 views[33,34] |
| `0x88bee0–0x88e690` | 10,160 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[16]`; ov1 views[35] |
| `0x88e690–0x890990` | 8,960 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[17]`; ov1 views[36] |
| `0x890990–0x892c90` | 8,960 | 128x256 | 512 | 0 | 1 | `func_800A4EC8[18]`; ov1 views[37] |
| `0x892c90–0x893ae0` | 3,664 | 128x128 | 32 | 0 | 0 | ov1 views[38] |
| `0x8a41e0–0x8aa220` | 24,640 | 256x512 | 1024 | 1024 | 0 | ov0 `func_80368574[6]` |
| `0x8aa220–0x8b3bd0` | 39,344 | 256x512 | 2048 | 0 | 0 | ov0 `func_80368574[7]` |
| `0x8e3520–0x8e5b40` | 9,760 | 256x256 | 352 | 0 | 0 | `D_8012CF48 func_800C0720[0]` |
| `0x8e5b40–0x8e98f0` | 15,792 | 256x256 | 352 | 0 | 0 | `func_800C0720[1]` |
| `0x8e98f0–0x8ec6d0` | 11,744 | 256x256 | 128 | 0 | 0 | `func_800C0720[2,3,4]` |
| `0x8ec6d0–0x8eee00` | 10,032 | 256x256 | 160 | 0 | 0 | `func_800C0720[5]` |
| `0x8eee00–0x8f2990` | 15,248 | 256x256 | 352 | 0 | 0 | `func_800C0720[6]` |
| `0x8f2990–0x8f4ba0` | 8,720 | 256x160 | 320 | 0 | 0 | `func_800A056C[32]`; `func_800C0720[7]` |
| `0x913040–0x914420` | 5,088 | 128x128 | 32 | 0 | 0 | ov1 views[14] |
| `0x914420–0x915800` | 5,088 | 128x128 | 32 | 0 | 0 | ov1 views[15] |

(Full provenance strings in `generated/proof.json`.)

### The `0x8A41E0` pre-palette ambiguity — resolved: tile records

The only pre-palette section in the class is this chunk's 0x2000
bytes (`cells == unk4 == 0x18`, palette at +0x2018). It is the +4
per-tile record array, not a cell map, on consumer evidence:
`func_80367E4C` loads the chunk (ov0 table [6] via
`func_80368574`), patches the descriptor's `w/h/tile_w/tile_h` to
20/15/16/16 at runtime, copies layer+descriptor 8 times, and gives
each copy a fresh 0x258-byte cells buffer decompressed from the ov0
cellmap table (`D_80373998`, 8 × 20×15) — so `cells`/`unk4`
originally alias the record array and only `unk4` keeps pointing at
it. The records also fit `TilemapTileRec` exactly (asserted): 1024
records, `tex_x`/`tex_y` multiples of 8 inside the 256×512 texture
(max 240/240), `palette_index` a multiple of 16 within the
512-color palette (values 0…160), `flip` 0 throughout, 270/1024
records nonzero. As u16 cells the same bytes would be 4096 cells,
palette nibble all 0, tile indices ≤ 0xF0 — a pattern no cell map
here has; the consumer settles it regardless. So the variant is
"descriptor whose cell map is supplied by the consumer" — usually
never (sprite sheets), once by runtime patching. No extent is
excluded.

Extra-token trailing bytes (wave 189) occur in 3 of the 30
(`0x889ef0`, `0x8a41e0`, `0x8f2990`); stored explicitly as before.

## Glyph pointer-table sets — converted

| table | ROM | entries | unique streams | stream B | anchoring |
|---|---|---:|---:|---:|---|
| ov1 `D_80358DAC` | `0xECBAC–0xECBD0` | 9 | 9 | 140 | `func_80350910`/`80350C9C` draw `D_80358DAC[arg]` (character names: RYUHI, HAYATO, MINMIN, …); streams tile `0xECB20–0xECBAC` up to the table |
| ov1 stream table 9×9 | `0xECC38–0xECD7C` | 81 | 81 | 3,612 | 9 groups of 9; group table below tiles exactly against it |
| ov1 `D_80358F7C` groups | `0xECD7C–0xECDA0` | 9 | — | — | `func_80350B28` (asm): `D_80358F7C[a1][a0..a0+3]` drawn via `gameDrawGlyphStream`; entry g = `0xECC38 + 36g` (asserted) |
| ov0 `D_80372F18` | `0xFBAA8–0xFBAB0` | 2 | 2 | 260 | `func_80366A30`: index is 0/1 only |
| ov0 `D_80373134` | `0xFBCC4–0xFBCD8` | 5 | 5 | 532 | `func_80366B34`; table ends where stream data begins |
| ov0 `D_80373614` | `0xFC1A4–0xFC1F0` | 19 | 11 | 1,228 | `func_80366CF8`; duplicate entries (8 entries alias 3 streams); table ends where stream data begins |
| ov0 `D_80373978` | `0xFC508–0xFC520` | 5 + NULL | 5 | 628 | `func_803671B4`/`80367734`; NULL-terminated |
| ov0 `D_80373FC0` | `0xFCB50–0xFCC18` | 49 + NULL | 49 | 932 | `func_8036E150` (asm) linearly searches to the NULL, comparing a key in each stream's first code |

Corrections to the wave-189 inventory notes: the ov1 table at
`0xECC38` is 81 entries (9×9, not 33) and `0xFCB50` is 49 entries +
NULL (not 45). Every stream terminates with `0xFFFC`; streams are
zero-padded to 4-byte alignment and the pad (0 or 2 B) is part of
the converted extent. Decoded text is in the JSON/C comments
(e.g. ov0 mode descriptions "BUILD THE STRONGEST FIGHTER…").

Caveats, stated plainly: index bounds for `D_80373134` /
`D_80373614` / `D_80373978` are not proven from their consumers —
counts rest on NULL termination / exact tiling against following
stream data. `D_80373FC0` streams' first codes are search keys
(e.g. `0x49D4`), not glyph indices, so codes are stored as
`{palette, index}` with no glyph-table range claim for that set.
The ov0 tables at `0xFB9A0` mentioned in wave 189 are not a glyph
table: `0xFB994–0xFB9A4` is two 2-entry pointer tables
(`D_80372E04`/`D_80372E0C`, `func_80367990`) pointing at non-glyph
data (`0xFB7CC`…), not converted.

## Opaque remainder

- **Model chunks** (`func_800B28A0`, 42 extents, 897,024 B) and
  **nested text archives** (`func_800C21BC`, 12 archives / 1,818
  inner glyph streams, 176,704 B): still inventoried only (wave 189).
- **Exact LZ encoder** still unrecovered; token list remains the
  source form. Decompressed texture/palette contents are not typed
  beyond the structure assertions; sprite-sheet frame layout (how
  consumers slice the 128×256 sheets) is untyped.
- Glyph names below `0xE2` and everything else per inventory §8/§10.
