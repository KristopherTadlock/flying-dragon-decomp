# Data extraction — stage chunks (wave 195 w3, recovery redo)

Worker scratch `~/workspace/fd-wave195-recovery-w3/`, based on repo
main `2e5f8ed`; repo untouched (no repo edits; the earlier `/tmp`
deliverables were lost and this is a redo reproducing the known
result). Builds on wave 186 (`docs/data-asset-directory.md`: the
pair tables), wave 188 (LZ format), wave 189 (tilemap descriptor
layout), and wave 194 (`docs/data-geometry-chunks.md`:
`model_part` section layouts, prior-extent inventory extended
here with the wave-194 geometry-region extents so overlap with
every prior converted extent in that scope is asserted).

Chosen class: the whole ROM gap `0x4F0420–0x637740` (1,340,192 B)
— the largest remaining opaque bin-pool gap after wave 194. It
turned out to be stage data: single-part model chunks followed by
stage tilemap chunks, tiling the gap contiguously with no slack.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_stage_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/stage_chunks.h` | yes | `StageDescriptor` (pair at +0x14 only), `StageModelHeader`, `StageTrailingHeader`, `StageChunkInfo`, format documentation (extends `geometry_chunks.h` / `tilemap_chunks.h`) |
| `SUMMARY.md` | yes | this file (suggested home: `docs/data-stage-chunks.md`) |
| `generated/stage_chunks.json` | **no — gitignored** | 50 chunks (token lists, extra tokens, trailing pad, structure summaries), empty-slot accounting, prior-extent list (9.1 MB) |
| `generated/stage_chunks.inc.c` | **no — gitignored** | C source form (token arrays, `StageChunkInfo` table) (12 MB) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, empty-slot accounting, prior-extent list |

Run: `python3 tools/gen_stage_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`). (`--out` overrides the generated directory.)

## Converted — 1,340,192 B in 50 unique extents, byte-identical (all new)

| class | extents | bytes | decompressed | records |
|---|---:|---:|---:|---|
| `model_part` | 33 | 764,352 | 1,494,120 | 33 parts (1 each), 14,336 verts, 21,424 tris |
| `stage_tilemap` | 17 | 575,840 | 1,325,912 | 17 layers, 6,468 tile records |

Inventory, three sources naming every byte:

- Pair table ROM `0xA7B6C`, entries 216–333 step 3: 40 triplet
  slots, 33 nonempty (empty slots 240, 273, 288, 294, 297, 303,
  324; the two intervening entries of every triplet in this range
  are zero — asserted), naming 32 unique `model_part` extents
  (entry 261 repeats entry 252, `0x507390–0x509BD0`).
- One unnamed gap chunk `0x516F80–0x517540` (1,472 B, `model_part`)
  between the entries 276 and 279 extents; its boundaries occur
  only as the neighbouring extents' end/start, as with wave
  193/194 gap chunks.
- Stage descriptor array `D_80128018` (ROM `0x92C18`, 19 entries
  of 148 B): the `{rom_start, rom_end}` pair at +0x14 names the
  17 `stage_tilemap` extents (entries 8 and 15 have a zero pair).
  The descriptor array itself is main-segment data and is not
  re-converted; only the extents it names are.

Converted extents tile `0x4F0420–0x637740` contiguously
(asserted): `model_part` `0x4F0420–0x5AADE0`, then
`stage_tilemap` `0x5AADE0–0x637740`. No converted extent overlaps
another or any of the 952 recomputed prior extents (wave-186 asset
tables, wave-188 font/glyph table/streams, wave-189
tilemap/cellmap, wave-190 texture/glyph sets, wave-191
text-archive directory + archives, wave-192 anim_root/anim_script,
wave-193 joint-animation chunks, wave-194 geometry-region extents
— all asserted). The gap is bracketed by prior extents ending at
`0x4F0420` (wave-189 `func_800A5D14` chunk) and starting at
`0x637740` (wave-189 `func_80097248` chunk).

Proof: serializer input is only the structured JSON — LZ token
list (flag bytes and short/long reference encodings recomputed),
at most one explicit extra token (18 chunks: 13 `model_part`, 5
`stage_tilemap`), trailing pad (≤15 B, all zero, 366 B total).
858,938 tokens (420,042 literal, 438,896 reference). No raw byte
blobs; opaque payloads are LZ literal bytes. Structure (below) is
asserted on extraction and re-asserted from the token lists on
`--verify`, with decompressed sha256 recorded per chunk. Result
`BYTE-IDENTICAL`, 50/50 extents, on both the extract run and the
JSON-only `--verify` run. Negative control: flipping one literal
byte in a scratch copy of the JSON makes `--verify` report
`MISMATCH`, exit 1 (verified at both ends of the chunk set, first
chunk `0x4F0420` and last chunk `0x634060`; original JSON
untouched and re-verified). Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` cleanly against the
repo's `include/`; target/IDO compile not attempted.

## Consumer

`func_800A1870` selects `D_80128018[a1 * 148]` (a1 from
`D_80128B14[...]`, or the `D_801288C4` fallback with a1 = 15) and
calls `func_80096B24(desc, a1, &D_8020FE80)`; `func_80096B24`
loads the descriptor's +0x14/+0x18 pair through
`gameLzDecompress` and passes the result to
`gameTilemapLayerInit`. That proves the descriptor extents are
tilemap chunks. No consumer of the pair-table `model_part`
extents is identified here; their class name rests on
decompressed structure.

## Formats

All fields BE, offsets from chunk start; asserted in the tool's
`check_*` functions.

### `model_part` — single-part model with trailing section

- Header `{u32 trailing_off, u32 part_count}`; part_count is 1
  in every chunk. Header word 0 is `trailing_off`, not the
  wave-194 header's `unk0`.
- One 12 B record `{u32 verts_off, u32 tex_off, u32 tris_off}`,
  then a zero pad word to 0x18.
- Texture, vertex and triangle sections in that order, tiling
  from 0x18 to `trailing_off` (wave-194 section layouts):
  texture `{u32 sub_count, u32 sub_offsets[sub_count]}` (absolute
  offsets, strictly increasing, subsections 8-aligned in size;
  2,065 subsections total, contents untyped; an optional zero
  terminator word after the offsets occurs in 29 of 32 nonempty
  sections; sub_count 0 is exactly 8 zero bytes, the gap chunk),
  vertex `{u32 count, u32 0, count × 16 B records}` (14,336
  vertices; s16 fields, field 3 always 0), triangle
  `{u32 count, u32 0, count × 8 B records}` (21,424 records; u16
  fields, meanings unproven).
- Trailing section at `trailing_off` (32 chunks):
  `{u32 count, u32 0, u16[count]}`, count a multiple of 16
  (16–1024; 12,992 u16 total, 26,240 B with headers), running to
  the decompressed end; contents untyped. In the gap chunk
  `trailing_off` is 0, there is no trailing section, and the
  triangle section ends the chunk.

### `stage_tilemap` — single-layer stage tilemap

- One `TilemapDesc` (wave-189 layout): cells `u16[w*h]` at 0x18
  (w 40/48/64, h 15, tile 32×32; every cell's palette nibble is
  0), per-tile 8 B records (6,468 total), palette, then 4bpp
  texture to the decompressed end; no slack between sections.
  `tex_width` is 256 or 512, `unk12` 0, texture height
  256/352/512 by the 4bpp size formula.
- Records a cell references have `tex_x < tex_width` and
  `tex_y < texture_height` (asserted); some unreferenced records
  carry stale coordinates outside the texture (descriptors
  12/14/17 are the clear cases), so the bounds are not asserted
  for unreferenced records. All records have tex_x/tex_y
  multiples of 16 and flip field in 0..3 (only 0, and 2 in
  descriptor 18, occur).

## Opaque remainder

- Nothing in `0x4F0420–0x637740`: the whole gap converts. With
  this wave it leaves the opaque list; the largest remaining
  bin-pool gaps are the ADPCM sample pools inside
  `0x925C40–0xB93EF0` and the tail bin `0xBC1FB0–0xC00000`
  (per wave 194).
- **Exact LZ encoder** still unrecovered; token list remains the
  source form. Unproven: the `model_part` consumer/keying (which
  stage each chunk belongs to), texture-section subsection
  contents, vertex/triangle field meanings, trailing-section u16
  contents, the stage descriptor fields other than the +0x14
  pair, and why triplet slots 240/273/288/294/297/303/324 and
  descriptors 8/15 are empty.
- Everything else per inventory §8/§10.

## Integration steps for the coordinator

1. Copy `tools/gen_stage_chunks.py` → repo `tools/`,
   `include/stage_chunks.h` → repo `include/`, and this file
   → `docs/data-stage-chunks.md`.
2. `generated/` is already gitignored; run the tool with
   `--rom baserom.z64`, then `--verify`, and confirm
   `BYTE-IDENTICAL: 50 unique extents, 1340192 bytes`.
3. No yaml/build wiring (same as waves 188–194: generated asset
   form only).

## Build integration (wave207 W4, implemented)

All 50 extents / 1,340,192 B now build from generated C instead
of the raw asset-pool bin blob; clean-slate `make split &&
make verify` is byte-identical (SHA-1 `5472fe1d…e58665`).
This is the first LZ class wired into the build, so the source
form decision matters beyond this region:

- **Chosen: token list inside the generator, compressed
  storage bytes as generated C.** `gen_stage_chunks.py
  --emit-c generated` (Makefile stamp rule) parses the token
  lists, re-asserts decompressed structure
  (`verify_structure`), re-serializes via `lz_serialize`
  (tokens + extra token + trailing pad), asserts the result
  byte-identical to each ROM slice, and emits
  `generated/stage_chunks_data.c` (gitignored): one
  `StageChunksData` struct object, 50 members in ROM order,
  each a `u32` word array of that extent's LZ stream, with a
  per-extent comment (ROM range, class, provenance,
  decompressed size, token count). With `--emit-c` the tool
  writes no JSON/inc.c/proof, so a build never dirties the
  tree. Every extent size is a multiple of 16 and all members
  are u32-typed (no padding); `FD_STATIC_ASSERT` pins
  `sizeof(StageChunksData)` to `STAGE_TOTAL_BYTES`; IDO 5.3
  `.data` is exactly 1,340,192 B. No pointer rebasing: the
  format holds no pointers (pair table / descriptors naming
  the extents hold ROM offsets in main data).
- **Rejected: token-list C + build-time compressor.** The
  token serializer is already exact, so this adds a layer
  without adding proof: either the token C is parsed back by
  a host tool (a second parser for a form the generator
  already holds), or it is compiled and linked, which cannot
  fit the region (858,938 tokens × 4 B `LzToken` = 3,435,752 B,
  2.6× the 1,340,192 B region; the generated token C is
  12 MB). And the token form is gitignored either way — the
  ROM and anything extracted from it are never committed — so
  no committed readability is gained; the auditable artifacts
  are the generator, header, and this doc.
- **Rejected for now: decompressed data + recompression.**
  The exact encoder is unrecovered: a greedy longest-match
  encoder does not reproduce the original token choices in
  general (wave 188: 1,022 token-choice differences on the
  font chunk), the final-token length can overshoot the
  declared size, and 18 of these 50 extents carry an extra
  token past the declared end that a recompressor would have
  to reproduce by rule, not by content. A different-but-valid
  encoding would also change extent sizes and break the
  pair-table/descriptor ROM offsets — not a matching rebuild.
  The decompressed payloads are also not yet typed source
  (texture subsections, vertex/triangle fields untyped), so
  today this would be decompressed byte arrays: no readability
  gain over the token list, with encoder risk added. If an
  exact encoder is ever proven across all classes, only the
  generator's emitter changes; the wiring below does not.

Wiring, following the wave205 char / wave206 effect pattern:

1. The yaml splits the asset-pool `bin` segment
   (`0x102610–0x866970`) at the stage region: `asset_pool`
   (`0x102610–0x4F0420`), `stage_chunks`
   (`0x4F0420–0x637740`), `asset_pool_mid`
   (`0x637740–0x866970`), then `effect_chunks` /
   `asset_pool_tail` as before, chained with `follows_vram`.
   Split still extracts `assets/stage_chunks.bin`, but nothing
   links it: `tools/fix_ld.py` swaps its
   `build/assets/stage_chunks.o` line in `flyingdragon.ld` for
   `build/generated/stage_chunks_data.o(.data)` (asserting the
   yaml region start), and the Makefile's `BIN_OBJS` keeps
   ipl3 / `asset_pool` / `asset_pool_mid` / `asset_pool_tail`
   / tail pad.
2. Costs at this scale: the generated C is 4.2 MB (335,048
   words), IDO compiles it in ~7 s, and the generator run
   (extract + structure re-assert + serialize + emit) is
   ~20 s on a clean build, stamp-gated thereafter.

Remaining gap: the linked payload is compressed storage form,
not readable decompressed source — the token list and
structure assertions in the generator are the audit trail,
exactly as the effect bodies are u16 stream arrays with the
typed commands in JSON. The extracted
`assets/stage_chunks.bin` still appears on split (unused), as
with char/effect.
