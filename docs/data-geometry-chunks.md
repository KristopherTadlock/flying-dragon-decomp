# Data extraction — geometry/texture chunks (wave 194 w3)

Worker scratch `/tmp/fd-wave194-w3/`, based on repo main `1bd110d`;
repo untouched (`git status` clean). Builds on wave 186
(`docs/data-asset-directory.md`: the pair tables), wave 187
(`docs/data-tail-index.md`: no code references the tail segment),
wave 188 (LZ format), and wave 193
(`docs/data-joint-anim-chunks.md`: prior-extent inventory,
extended here with the wave-193 extents so overlap with every
prior converted extent in that scope is asserted).

Chosen class: the chunks named by the wave-186 pair tables inside
ROM `0x63E0F0–0x86C680` (2.29 MB) — the largest remaining opaque
bin-pool gap after wave 193. They turned out to be three
LZ-compressed formats (model parts, index/position archives, and
texture archives), plus one raw non-LZ table at the end of the
region.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_geometry_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/geometry_chunks.h` | yes | `ModelPartHeader`/`ModelPartRecord`/`VertexRecord`/`TriRecord`/`IndexPosRecord`/`IndexRecord`/`PositionRecord`/`TextureSubHeader`/`GeometryChunkInfo`, format documentation (extends `charset_font.h`) |
| `SUMMARY.md` | yes | this file (suggested home: `docs/data-geometry-chunks.md`) |
| `generated/geometry_chunks.json` | **no — gitignored** | 481 chunks (token lists, extra tokens, trailing pad, structure summaries), raw/composite/sliver extents, prior-extent list (16 MB) |
| `generated/geometry_chunks.inc.c` | **no — gitignored** | C source form (token arrays, `GeometryChunkInfo` table) (19 MB) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, raw/composite/sliver extents, prior-extent list |

Run: `python3 tools/gen_geometry_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`). (`--out` overrides the generated directory;
used here because `/tmp` was nearly full.)

## Converted — 2,263,152 B in 481 unique extents, byte-identical (all new)

| class | extents | bytes | decompressed | records |
|---|---:|---:|---:|---|
| `model_part` | 224 | 2,146,576 | 4,476,448 | 1,645 parts |
| `index_position` | 49 | 24,640 | 47,328 | 315 parts |
| `texture_archive` | 208 | 91,936 | 200,144 | 330 textures |

Inventory: the 20 wave-186 pair tables name 612 entries inside the
region, from six tables (`0xA67A0` 200 entries, `0xA5A10` 164,
`0xA7B6C` 122, `0xA8650` 73, `0x987C8` 33, `0xA7830` 20; the other
14 tables name nothing here), 511 unique extents. Of those, 478
convert (578 entries), 32 are the raw `0x987C8` extents below (33
entries), and one entry (`0xA7B6C[147]`, `0x796250–0x7966D0`,
1,152 B) is a composite of four 288 B `model_part` chunks, three
of them also named individually (`[138]`/`[141]`/`[144]`); the
fourth (`0x7965B0–0x7966D0`) is unnamed. Two further unnamed
chunks fill the only other gaps the tables do not name
(`0x7FF170–0x7FF5D0`, 1,120 B, `model_part`; `0x848CD0–0x848D30`,
96 B, `texture_archive`; their boundaries occur only as
neighbouring extents' ends/starts, as with wave 193's gap chunks).
Including the three gap chunks, converted extents plus the raw
extents plus a 16 B sliver at `0x794B40–0x794B50` tile
`0x63E0F0–0x86C680` contiguously (asserted). No converted extent
overlaps another or any of the 438 recomputed prior extents
(wave-186 asset tables, wave-188 font/glyph table/streams,
wave-189 tilemap/cellmap, wave-190 texture/glyph sets, wave-191
text-archive directory + archives, wave-192 anim_root/anim_script,
wave-193 joint-animation chunks — all asserted).

Proof: serializer input is only the structured JSON — LZ token
list (flag bytes and short/long reference encodings recomputed),
at most one explicit extra token (100 chunks), trailing pad
(≤15 B; in 14 chunks the pad contains one nonzero byte, stored
verbatim, every other pad all zero). 1,427,488 tokens (656,705
literal, 770,783 reference). No raw byte blobs; opaque payloads
are LZ literal bytes. Structure (below) is asserted on extraction
and re-asserted from the token lists on `--verify`, with
decompressed sha256 recorded per chunk. Result `BYTE-IDENTICAL`,
481/481 extents. Negative control: flipping one literal byte in
the JSON makes `--verify` report `MISMATCH`, exit 1 (verified at
both ends of the chunk set; restored). Generated C + header pass
host `cc -std=c99 -Wall -Wextra -fsyntax-only` cleanly against the
repo's `include/`; target/IDO compile not attempted.

## Formats

All fields BE, offsets from chunk start; asserted in the tool's
`check_*` functions. No consumer of these tables is identified
(wave 187: no code references the tail segment), so class and
field names rest on decompressed structure only.

### `model_part` — texture + vertex + triangle sections per part

- Header `{u32 unk0, u32 part_count}`; part_count 1–25 (61
  single-part chunks, the rest 2–25). unk0 is 0 except in the
  `0x795220` chunk (0x27B8, see below).
- `part_count` × 12 B records `{u32 verts_off, u32 tex_off, u32
  tris_off}`, then zero pad to an 8-byte boundary.
- Per part, in chunk order: texture section, vertex section,
  triangle section; parts tile from the header end to the
  decompressed end exactly, every section 8-aligned in size.
- Texture section: `{u32 sub_count, u32 sub_offsets[sub_count]}`
  (absolute offsets, strictly increasing, subsections 8-aligned
  in size), then the subsections (3,818 total; palette/texture-
  like contents untyped). An optional zero terminator word after
  the offsets occurs in 476 of the 1,354 nonempty sections (the
  first subsection then starts 4 B later); sub_count 0 is exactly
  8 zero bytes (292 parts).
- Vertex section: `{u32 count, u32 0, count × 16 B records}`
  (54,983 vertices; s16 fields, field 3 always 0, exact meanings
  unproven).
- Triangle section: `{u32 count, u32 0, count × 8 B records}`
  (72,680 records; u16 fields, meanings unproven). The one
  exception is `0x795220` (also the only unk0 chunk): 40 extra
  bytes after its 78 records.

This is model geometry at last (vertices + triangles + per-part
textures), presumably what the character overlay (`unkC`, wave
192) or the tail tables ultimately reach; the keying is unproven.
For scale: the `0xA7B6C` table's first entries form triplets of a
large `model_part` chunk (17–25 parts), a small `model_part`
chunk (13–18 parts) and an `index_position` chunk with the same
part count as the small chunk — character-shaped, but not
cross-checked against the wave-192/193 character tables here.

### `index_position` — index records + position records per part

- Header `{u32 part_count}` (1–18), then `part_count` × 12 B
  records `{u16 index_count, u16 pos_count, u32 index_off, u32
  pos_off}`; counts ≤ 32.
- Per part: `index_count` × 12 B index records (1,900 total;
  u16[6] with field 0 = 0, field 1 ∈ {0, 1}, fields 2–5 <
  pos_count) then `pos_count` × 8 B position records (2,569
  total; s16[4], last always 0), tiling exactly. Exact role
  (collision/simplified geometry is a guess) unproven.

### `texture_archive` — palette + texture sub-chunks

- Header `{u32 count, u32 offsets[count]}`; count ∈ {1, 2, 4, 6}
  (177 single-texture archives), offsets[0] is the header size
  (8 for count 1, else 4·count + 8), a zero terminator word
  follows the offsets when count > 1, sub-chunks tile to the end.
- Sub-chunk: `{u32 8, u32 palette_end, u32 palette_colors, u32
  0}` with `palette_end == 16 + 2·palette_colors`, then the
  palette (`palette_colors` u16; 37,520 colors total) and texture
  bytes to the sub-chunk end (117,528 B total; dimensions/format
  unproven).

## Opaque remainder

- **Raw `0x987C8` extents**: 32 unique extents,
  `0x866970–0x86C680`, 23,824 B, named by the main-bulk pair table
  at `0x987C8` (33 entries, entry 10 == 22, entries 0/34 empty).
  Not LZ streams: record/command-like u16 data with `0xFFFF`
  terminators, format and consumer unproven. Plus the 16 B
  sliver at `0x794B40–0x794B50` (between two `texture_archive`
  extents; contents unproven).
- **Exact LZ encoder** still unrecovered; token list remains the
  source form. Vertex/triangle/index/position field meanings,
  texture-section subsection contents, the texture terminator
  variant, `unk0`/the 40 extra bytes in `0x795220`, texture
  dimensions, and every consumer/keying are unproven (above).
- Everything else per inventory §8/§10. With this wave, the
  `0x63E0F0–0x86C680` region leaves the opaque list except the raw
  table and sliver above; the largest remaining bin-pool gaps are
  `0x4F0420–0x637740` (1.34 MB), the ADPCM sample pools inside
  `0x925C40–0xB93EF0`, and the tail bin `0xBC1FB0–0xC00000`.

## Build integration (wave209 W4)

The geometry region now builds from generated C instead of the
raw asset-pool bin blob, applying the wave207 stage / wave208
joint-anim pattern unchanged (token serializer storage form;
see `docs/data-stage-chunks.md` for the decision record):

- yaml: `asset_pool_mid` shrinks to the 27,056 B tilemap gap
  `0x637740–0x63E0F0` (two wave189 tilemap chunks,
  `0x637740–0x63A060` + `0x63A060–0x63E0F0`; stays raw bin —
  its own generator wiring is a separate step), and a new
  `geometry_chunks` bin segment covers `0x63E0F0–0x866970`;
  `effect_chunks` now follows it. Split still extracts
  `assets/geometry_chunks.bin`, but nothing links it.
- `tools/gen_geometry_chunks.py --emit-c generated` emits only
  `generated/geometry_chunks_data.c` (gitignored; no
  JSON/inc.c/proof writes, so builds never dirty the tree):
  one `GeometryChunksData` struct object, 481 per-extent `u32`
  word-array members in ROM order with provenance comments
  (class, table entries/gap, records, decompressed size, token
  count), words from `lz_serialize` over parsed tokens + extra
  token + trailing pad, asserted byte-identical to each ROM
  slice, decompressed structure re-asserted on every emit.
  Every extent size is a multiple of 16, so no padding;
  `FD_STATIC_ASSERT` pins `sizeof(GeometryChunksData)` to
  `GEOMETRY_TOTAL_BYTES` (2,263,168).
- **Sliver**: the 16 B at `0x794B40–0x794B50` (between
  `texture_archive` extents `0x794720–0x794B40` and
  `0x794B50–0x794CC0`, contents unproven, no table names it)
  is an explicit named member `sliver_794b40[4]` in its ROM
  position, words verbatim from the ROM slice and commented
  as the one non-serializer exception — rather than splitting
  the yaml segment around 16 B. It is counted separately from
  the 481 converted extents / 2,263,152 B everywhere.
- `tools/fix_ld.py` swaps the `geometry_chunks` bin line for
  `build/generated/geometry_chunks_data.o(.data)` (asserting
  yaml start `0x63E0F0`); Makefile stamp rule +
  `GEOMETRY_OBJ` (`BIN_OBJS` unchanged — `asset_pool_mid.o`
  now covers only the tilemap gap); `include/geometry_chunks.h`
  gains region defines + wiring note; `flyingdragon.ld`
  regenerated.
- The raw `0x987C8` extents after the region
  (`0x866970–0x86C680`) are the effect-chunk region, already
  build-wired in wave206 (`docs/data-effect-chunks.md`); they
  are not part of this segment.

Gate (clean slate: `rm -rf build asm assets generated
flyingdragon.ld flyingdragon.d`, then `make split`,
`make -j4 verify`, mips-binutils on PATH): byte-identical,
SHA-1 `5472fe1dcaaacaecba8d1bed8eab4a2146e58665` both sides.
Generated C is 7.2 MB (565,792 words) in one TU; IDO 5.3
compiles it in ~6 s, `.data` exactly 2,263,168 B (`0x228880`,
align 16), `cmp`-identical to the ROM slice — no per-extent
TU split needed. Generator run ~19 s clean-build,
stamp-gated after.

Remaining raw bin after this wave: `asset_pool`
1,286,800 B (`0x3B6190–0x4F0420`, middle band) +
`asset_pool_mid` 27,056 B (tilemap gap above) +
`asset_pool_tail` 3,307,632 B (`0x86C680–0xB93EF0`) =
4,621,488 B, plus ipl3 4,032 B and tail pad 7,792 B.
