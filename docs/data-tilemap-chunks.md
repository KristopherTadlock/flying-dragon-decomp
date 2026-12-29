# Data extraction — tilemap chunks generalized (wave 189 w3)

Integrated wave 189 from worker scratch `~/workspace/fd-wave189-w3/`
(based on main `3fb3010`). Builds on wave 188
(`docs/data-charset-font.md`): the `func_800967CC` headerless LZ
format and the font chunk `0x8B46A0–0x8C7DC0` (already converted,
**not** re-converted here; overlap accounted below).

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_tilemap_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/tilemap_chunks.h` | yes | `TilemapTileRec`/`TilemapChunkInfo`, generalized descriptor documentation (extends `charset_font.h`) |
| `docs/data-tilemap-chunks.md` | yes | this file |
| `generated/tilemap_chunks.json` | **no — gitignored** | token lists, extra tokens, trailing pad, structure summaries, full classification |
| `generated/tilemap_chunks.inc.c` | **no — gitignored** | C source form (token arrays + `TilemapChunkInfo` table) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, classification, model/nested inventory |

Run: `python3 tools/gen_tilemap_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`).

## Converted — 319,904 B in 70 extents, byte-identical (all new)

| class | extents | bytes | what |
|---|---:|---:|---|
| `tilemap_desc` | 19 | 290,832 | descriptor chunks (below) |
| `cellmap` | 51 | 29,072 | bare u16 cell maps loaded into a layer's cells |

No converted extent overlaps another converted extent or the wave-188
font chunk (asserted). The four wave-188 spot-checked chunks are all
in: `0x8C80A0` (14,288 B), `0x8CD050` (16,832 B), `0x637740`
(10,528 B), `0x91EE20` (28,192 B). Full list with provenance is in
`generated/proof.json` (`_classified`); tilemap descriptor chunks:

| ROM extent | bytes | layers | cells | tile | tex width | tile recs | palette | texture |
|---|---:|---:|---|---:|---:|---:|---:|---:|
| `0x637740–0x63A060` | 10,528 | 1 | 10×8 | 32 | 0x100 | 100 | 480 | 32,768 |
| `0x63A060–0x63E0F0` | 16,528 | 1 | 40×15 | 32 | 0x100 | 500 | 224 | 32,768 |
| `0x893AE0–0x8951D0` | 5,872 | 1 | 20×15 | 16 | 0x100 | 300 | 32 | 12,288 |
| `0x8951D0–0x898990` | 14,272 | 2 | 20×15 + 28×22 | 16 | 0x100 | 300 | 160 | 32,768 |
| `0x898990–0x89AEA0` | 9,488 | 1 | 40×30 | 8 | 0xBC | 1,280 | 32 | 17,860 |
| `0x89AEA0–0x89DE30` | 12,176 | 2 | 20×15 | 16 | 0x100 | 320 | 128 | 32,768 |
| `0x89DEE0–0x8A41E0` | 25,344 | 2 | 20×15 | 16 | 0x100 | 800 | 1,024 | 65,536 |
| `0x8C80A0–0x8CB870` | 14,288 | 2 | 20×15 | 16 | 0x100 | 4,096 | 64 | 16,384 |
| `0x8CD050–0x8D1210` | 16,832 | 2 | 20×15 | 16 | 0x100 | 960 | 512 | 32,768 |
| `0x8D1E20–0x8D5C60` | 15,936 | 2 | 40×30 | 8 | 0x100 | 2,304 | 512 | 16,384 |
| `0x8F5620–0x8F99A0` | 17,280 | 1 | 40×30 | 8 | 0x100 | 840 | 512 | 32,768 |
| `0x8F99A0–0x8FD660` | 15,552 | 2 | 20×15 | 16 | 0x100 | 256 | 512 | 32,768 |
| `0x8FD660–0x8FFAC0` | 9,312 | 1 | 20×15 | 16 | 0x80 | 256 | 512 | 16,384 |
| `0x8FFAC0–0x9042E0` | 18,464 | 1 | 20×15 | 16 | 0x100 | 400 | 512 | 32,768 |
| `0x9042E0–0x908850` | 17,776 | 2 | 40×30 | 8 | 0x100 | 840 | 512 | 32,768 |
| `0x908850–0x90C350` | 15,104 | 1 | 20×15 | 16 | 0x100 | 256 | 512 | 32,768 |
| `0x90C350–0x90ECA0` | 10,576 | 1 | 20×15 | 16 | 0x80 | 256 | 512 | 16,384 |
| `0x90ECA0–0x913040` | 17,312 | 1 | 20×15 | 16 | 0x100 | 400 | 512 | 32,768 |
| `0x91EE20–0x925C40` | 28,192 | 3 | 20×15 | 16 | 0x200 | 600 | 1,024 | 65,536 |

Proof: serializer input is only the structured JSON — LZ token list
(flag bytes and short/long reference encodings recomputed), at most
one explicit extra token (below), and zero trailing pad. No raw byte
blobs; opaque payloads are LZ literal bytes. Descriptor structure
(layer count unique in 1–4, cell maps sequential, shared
+4/palette/texture sections tiling exactly to the decompressed end,
record bounds, referenced tile < record count) is asserted on
extraction and re-asserted from the token lists on `--verify`, with
decompressed sha256 recorded per chunk. Result `BYTE-IDENTICAL`,
70/70 extents. Negative control: flipping one literal byte in the
JSON makes `--verify` report `MISMATCH`, exit 1 (verified; restored
by re-extraction). Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` against the repo's
`include/`; target/IDO compile not attempted.

## Caller / extent inventory

All `func_800967CC` / `func_800ACBFC` callers in `src/matched` +
`src/nonmatching` (30 files; TU copies in `src/f*.c`/`ov*.c` are the
same functions). Extents come from pair tables (asset-directory
tables, consumer-trimmed) and code immediates; duplicates across
tables merge by extent (101 unique extents from tables+immediates).

Descriptor-installing loaders (`func_800ACBFC` on the decompressed
chunk, sometimes also `+0x18` for layer 1):

| caller | extent source | contents |
|---|---|---|
| `func_800AE8FC` | immediate `0x8B46A0–0x8C7DC0` | font tilemap (wave 188) |
| `func_800A0BC8` | immediate `0x91EE20–0x925C40` (+ layers 1, 2); also calls `func_800A056C(31/32)` | 3-layer tilemap; texture_desc |
| `func_800A4F5C` | immediate `0x8C80A0–0x8CB870` | tilemap |
| `func_800973C4` | immediate `0x8CD050–0x8D1210`; then cellmap `0x8D1BD0–0x8D1E20` into cells | tilemap + cellmap |
| `func_80097248` (nonmatching) | immediate `0x637740–0x63A060` | tilemap |
| `func_800A5D14` | immediates `0x4D0370–0x4F0420`, `0x89DEE0–0x8A41E0` | texture_desc + tilemap |
| `func_8009FAA4` | `D_80127564` (ROM `0x92164`, 10 entries) | [0,4,5,8,9] tilemap, [1,2,3,6,7] cellmap |
| `func_800A056C` | `D_801276A0` (ROM `0x922A0`, 39 + empty) | [0,38] tilemap, [31,32] texture_desc, rest cellmap |
| `func_800A4EC8` | `D_8012907C` (ROM `0x93C7C`, 19 entries) | all texture_desc |
| `func_800C0720` | `D_8012CF48` (ROM `0x97B48`, 8 entries; arg 4 = no load) | all texture_desc (6 unique) |
| `func_8031B484` (+ `8031B15C`/`8031B340` layer-1 installs) | ov1 `D_80352914` = `D_803528E4[6..]` (ROM `0xE66E4`, 40 entries; `8031B340` also cellmaps from `[0..5]`, `8031B510` views `[19..39]`) | [6–13,17,18] tilemap, [14,15] texture_desc, [16] font, [19–39] texture_desc via `8031B510` |
| `func_80368574` | ov0 `D_803739F0` (ROM `0xFC580`, 10 entries, [0] empty) | [1–5,8,9] tilemap, [6,7] texture_desc |

Cellmap-only loaders (decompress into a cells buffer, no
descriptor): `func_8009F9A8` (`D_80127564[arg]`), `func_8031B340`
(ov1 `[0..5]`), `func_80367E4C` (ov0 `D_80373998`, ROM `0xFC528`,
8 entries), and immediates in `func_8031C764` (`0x8CC880`),
`func_8032AA50`/`8032ABAC`/`803287F4` (`0x8D7A00`, `0x8DA420`),
`func_8032B5B8`/`8032EA9C` (`0x8D6B10`), `func_8033BF7C`
(`0x8D73E0`), `func_8034F7D4` (`0x8DB060`), `func_80350910`
(`0x8DB3A0`), `func_80350C9C` (`0x8DB6F0`) — all decompress to
exactly `0x258` (20×15) or `0x960` (40×30) bytes of u16 cells.

Other LZ consumers (inventoried, not converted):

| caller | extents | class |
|---|---|---|
| `func_800B28A0` | `D_8012A330` + `D_8012A5A8`, 21 + 21 entries, 897,024 B compressed | model/graphics (no descriptor; stored at object +0x180/+0x108) |
| `func_800C21BC` | `D_8012D0E4`, 12 outer archives, 176,704 B | nested text: outer DMA'd raw, inner `{offset,size}` pairs (1,818 streams, tiling asserted) name LZ glyph streams |

Classification of the 101 table/immediate extents: 19 tilemap_desc
(290,832 B) + 51 cellmap (29,072 B) converted; 30 texture_desc
(437,568 B) and the font chunk (79,648 B) not converted here; 0
unclassified. Every extent LZ-parses cleanly within its code/table
bounds.

## Findings

- **Descriptor generalizes with per-layer cell dimensions.**
  Layers share tile size, format, and the +4/palette/texture
  sections, but `0x8951D0` has 20×15 + 28×22 cell maps. Section
  order is always descriptors, cell maps, +4, palette, texture,
  with no slack. Layer count is recoverable uniquely from the
  tiling (asserted: exactly one count in 1–4 validates).
- **`+4` section = per-tile records** (renderer `func_800AE274`
  asm): 8-byte `{s16 tex_x, s16 tex_y, s16 palette_index, s16
  flip}` indexed by `cell & 0xFFF`. `palette_index` (in colors) is
  used only when the cell palette nibble is 0; a nonzero cell
  palette `p` selects `palette + p*0x200`. Flip bits 0/1 become
  the texture-rectangle flip bits. Record count = section/8
  (100–4,096); every cell-referenced tile is in range and its
  record lies inside the texture. Records for unused tiles may be
  stale (e.g. `0x8CD050` palette_index `0xE120`, `0x8D1E20` record
  1629 at `tex_y` == texture height) — not asserted.
- **`format` (+0x10) = texture width in pixels**, stored into the
  sprite struct by `func_8010B060`; `texture_bytes*2/format`
  (4bpp) is an exact integer height in all 19 + font chunks
  (widths `0x80/0xBC/0x100/0x200/0x400`; the `0xBC` chunk
  `0x898990` is 188×190). `unk12` (+0x12) is 0 in all converted
  tilemap chunks (renderer masks it to 2 bits).
- **Texture-only descriptor variant**: 30 chunks installed through
  the same `func_800ACBFC` path have `w=h=tile_w=tile_h=0` and
  `cells == unk4` (usually `== palette`): palette+texture sprite
  sheets with no cell map (all of `func_800A4EC8`/`func_800C0720`,
  `0x4D0370`, ov0 [6,7], ov1 [14,15] and the `func_8031B510` set).
  Descriptor installation alone does not prove a tilemap. Not
  converted: for `0x8A41E0` the 0x2000 pre-palette section is
  ambiguous (cells vs tile records), so the class is documented
  rather than asserted as tilemap structure.
- **Extra token past declared size** (the `0x8CD050` trailing
  bytes, generalized): in 8 of 101 extents the encoder wrote one
  extra token after the declared output size was reached — flag
  bit after the last real token (or a fresh `0x80` flag byte when
  the token count is a multiple of 8), then the token bytes
  (`0x8CD050`: length-8 reference `f7 97`), then zero padding to
  the 16-aligned extent end. The decompressor never reads it.
  Stored as `extra_tokens`; remaining trailing bytes are asserted
  all-zero padding (0–15 B). This also explains the other nonzero
  trailing heads (`eff f…`, `f000…`, `80e95f…`).
- **Glyph pointer-table sets identified, not converted** (wave-188
  follow-up, anchoring now proven): ov1 pointer tables at ROM
  `0xECBAC` (9 ptrs, `D_80358DAC`, consumed by
  `func_80350910`/`80350C9C` via `func_800AEA3C`), `0xECC38`
  (33 ptrs) and `0xECD7C` (9 ptrs); ov0 at `0xFCB50` (45 ptrs)
  plus smaller tables at `0xFB9A0`, `0xFBAA8`, `0xFBCC4`,
  `0xFC1A4`, `0xFC508`. Every pointed-to stream terminates with
  `0xFFFC`. Left for a charset follow-up so this wave stays
  tilemap-only.

## Opaque remainder

- **Texture_desc chunks** (30 extents, 437,568 B): descriptor +
  palette + texture structure is identified but not converted
  (ambiguity above); their consumers' sprite usage is untyped.
- **Model chunks** (`func_800B28A0`, 42 extents, 897,024 B) and
  **nested text archives** (`func_800C21BC`, 12 archives / 1,818
  inner glyph streams, 176,704 B): inventoried only.
- **Exact LZ encoder** still unrecovered (wave 188); token list
  remains the source form. Decompressed texture/palette/cell
  contents are not typed beyond the structure assertions.
- Everything else per inventory §8/§10.
