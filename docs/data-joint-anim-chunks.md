# Data extraction — joint-animation chunks (wave 193 w3)

Worker scratch `/tmp/fd-wave193-w3/`, based on repo main `cb39db6`;
repo untouched (`git status` clean). Builds on wave 186
(`docs/data-asset-directory.md`: the pair table itself), wave 187
(`docs/data-tail-index.md`: no code references the tail segment),
wave 188 (LZ format), and wave 192 (`docs/data-model-chunks.md`:
anim_root cross-check + prior-extent inventory, extended here with
the wave-192 extents so overlap with every prior converted extent
in that scope is asserted).

Chosen class: the chunks named by the wave-186 pair table at ROM
`0xA55A0` — the largest remaining opaque bin-pool region
(`0x102610–0x3B6190`, ahead of the `0x63E0F0–0x86C680` and
`0x4F0420–0x637740` gaps and the ADPCM pools). All of them turned
out to be one format, a joint-animation archive, and the same
format also fills the one gap the table does not name.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_joint_anim_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/joint_anim_chunks.h` | yes | `JointAnimHeader`/`JointAnimRecord`/`JointRecord`/`JointAnimChunkInfo`, format documentation (extends `charset_font.h`) |
| `SUMMARY.md` | yes | this file (suggested home: `docs/data-joint-anim-chunks.md`) |
| `generated/joint_anim_chunks.json` | **no — gitignored** | 134 table entries, 53 chunks (token lists, extra tokens, trailing pad, structure summaries), cross-check, prior-extent list (21 MB) |
| `generated/joint_anim_chunks.inc.c` | **no — gitignored** | C source form (token arrays, `JointAnimChunkInfo` table) (32 MB) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, table entries, cross-check, prior-extent list |

Run: `python3 tools/gen_joint_anim_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`).

## Converted — 2,833,280 B in 53 unique extents, byte-identical (all new)

| class | extents | bytes | decompressed | records |
|---|---:|---:|---:|---|
| `character` (370 records) | 19 | 2,819,200 | 3,373,724 | 5,327 present |
| `small` (1–8 records) | 34 | 14,080 | 34,160 | 42 present |

The table at `0xA55A0` has 134 entries, 90 nonempty, naming 51
unique extents (2,833,104 B); entries 0–20 are the character
chunks (entry 8 empty, 15 == 9, 20 present), later entries repeat
subsets (62–71 repeat characters 0–7 + 20; 93–113 repeat small
chunks) and name the small chunks. The one gap the table does not
name, `0x3B5FA0–0x3B6050` (176 B), contains two more chunks of the
same format (`0x3B5FA0–0x3B6010`, 112 B, and `0x3B6010–0x3B6050`,
64 B); no ROM word references the `0x3B6010` boundary, so the pair
is unreferenced by any pair table (dead, or reached by a computed
address). Including them, the 53 unique extents tile
`0x102610–0x3B6190` contiguously (asserted), ending where the
wave-192 anim_root chunks begin. No converted extent overlaps
another or any of the 385 recomputed prior extents (wave-186 asset
tables incl. this table, wave-188 font/glyph table/streams,
wave-189 tilemap/cellmap, wave-190 texture/glyph sets, wave-191
text-archive directory + archives, wave-192 anim_root/anim_script
— all asserted).

Proof: serializer input is only the structured JSON — LZ token
list (flag bytes and short/long reference encodings recomputed),
at most one explicit extra token (8 chunks), zero trailing pad
(≤15 B). 2,252,353 tokens (1,907,804 literal, 344,549 reference).
No raw byte blobs; opaque payloads are LZ literal bytes. Structure
(below) is asserted on extraction and re-asserted from the token
lists on `--verify`, with decompressed sha256 recorded per chunk.
Result `BYTE-IDENTICAL`, 53/53 extents. Negative control: flipping
one literal byte in the JSON makes `--verify` report `MISMATCH`,
exit 1 (verified at both ends of the chunk set; restored).
Generated C + header pass host `cc -std=c99 -Wall -Wextra
-fsyntax-only` cleanly against the repo's `include/`; target/IDO
compile not attempted. Nothing is excluded: every table entry and
both gap chunks classify into the format.

| char | extent | bytes | present | joints (counts) | skeleton joints/roots | list entries | streams |
|---:|---|---:|---:|---|---:|---:|---:|
| 0 | `0x102610–0x125AB0` | 144,544 | 290 | 14×289, 16×1 | 30/2 | 74 | 4,062 |
| 1 | `0x125AB0–0x14E4D0` | 166,432 | 282 | 18×274, 20×8 | 38/2 | 58 | 5,092 |
| 2 | `0x14E4D0–0x1758E0` | 160,784 | 286 | 16×282, 18×4 | 34/2 | 98 | 4,584 |
| 3 | `0x1758E0–0x197B70` | 139,920 | 283 | 14×277, 16×6 | 30/2 | 100 | 3,974 |
| 4 | `0x197B70–0x1BA7B0` | 142,400 | 283 | 14×278, 16×5 | 30/2 | 44 | 3,972 |
| 5 | `0x1BA7B0–0x1DF8E0` | 151,856 | 292 | 15×289, 17×3 | 32/2 | 86 | 4,386 |
| 6 | `0x1DF8E0–0x200D50` | 136,304 | 280 | 14×277, 16×3 | 30/2 | 44 | 3,926 |
| 7 | `0x200D50–0x2236A0` | 131,120 | 287 | 14×284, 16×3 | 30/2 | 100 | 4,024 |
| 9, 15 | `0x2436D0–0x269200` | 154,416 | 285 | 14×284, 16×1 | 30/2 | 88 | 3,992 |
| 10 | `0x269200–0x290B40` | 162,112 | 269 | 16×262, 18×7 | 34/2 | 86 | 4,318 |
| 11 | `0x290B40–0x2B5EA0` | 152,416 | 272 | 14×269, 16×3 | 30/2 | 44 | 3,814 |
| 12 | `0x2B5EA0–0x2DBAA0` | 154,624 | 279 | 14×277, 16×2 | 30/2 | 88 | 3,910 |
| 13 | `0x2DBAA0–0x307930` | 179,856 | 288 | 16×276, 18×12 | 34/2 | 66 | 4,632 |
| 14 | `0x307930–0x32BCF0` | 148,416 | 272 | 14×271, 16×1 | 30/2 | 144 | 3,810 |
| 16 | `0x32BCF0–0x350990` | 150,688 | 273 | 14×265, 16×8 | 30/2 | 118 | 3,838 |
| 17 | `0x350990–0x374E90` | 148,736 | 270 | 15×267, 17×3 | 32/2 | 88 | 4,056 |
| 18 | `0x374E90–0x3937C0` | 125,232 | 264 | 12×1, 14×258, 16×5 | 42/3 | 100 | 3,704 |
| 19 | `0x3937C0–0x3B2A90` | 127,696 | 257 | 14×257 | 28/2 | 98 | 3,598 |
| 20 | `0x2236A0–0x2436D0` | 131,120 | 279 | 14×277, 16×2 | 30/2 | 30 | 3,910 |

Small chunks: 22 single-record, 2×2, 2×3, 4×4, 2×7, 2×8 records;
max_joints 2 (24 chunks) or 14/15/16 (10 chunks, whose
skeleton/list areas match character-chunk variants — e.g. the
single-record chunk at `0x3B4190` carries the same 600 B skeleton
area and 288 B list area as character 14's chunk).

## Format — joint-animation archive

Proven layout on every chunk (all fields BE, offsets from chunk
start; asserted in `check_joint_anim`):

- Header `{u16 record_count, u16 max_joints}`; record_count is
  370 (character) or 1–8 (small); max_joints is the maximum
  joint_count over present records (14–20 character, 2/14/15/16
  small).
- `record_count` × 16 B records `{u16 last_frame, u16
  joint_count, u32 skeleton_off, u32 joint_list_off, u32
  body_off}`. An absent record is all zero (character chunks:
  257–292 present of 370; small chunks: all records present).
  Present joint_count is normally the character's base count or
  base+2 (= max_joints); the one exception is a single 12-joint
  record in character 18.
- Skeleton area (immediately after the records, a whole number of
  20 B joint records): `{s16 parent, s16 first_child, s16
  next_sibling, s16 unk[6], s16 pad=0}`. Link fields are joint
  indices within a skeleton variant (-1 = none, root parent -1);
  a record's skeleton is `joint_count` consecutive records at
  `skeleton_off`. The area holds 2 variants in character chunks
  (3 in character 18: 14+16+12 joints; character 19 has two
  14-joint variants though every record uses 14), including
  variants no record references. `unk[6]` values are
  offset/rotation-like (ranges in the tool's structure summary
  are not recorded per-field; exact meanings unproven).
- Joint-list area (u16 BE indices, values ≤ 28): a record's list
  is `joint_count` rounded down to even entries at
  `joint_list_off` (the 15/17-joint variants space 28/32 B, not
  30/34 — data-proven). Unreferenced lists occur. Exact role
  unproven (joint→part mapping is a guess; values exceed
  joint_count, so it is not a permutation of joints).
- Bodies: one per present record, no aliases, tiling from the
  list-area end to the decompressed end exactly, each 4-aligned.
  A body starts with `joint_count` u32 BE stream offsets (first
  = 4·joint_count, strictly increasing, last inside the body),
  then one stream per joint; stream sizes are even, 6–420 B
  observed, 77,883 streams total. Stream encoding is unproven
  (presumably per-joint keyframes over `last_frame + 1` frames).

Character/animation keying is proven by cross-check, not by a
consumer (none is identified; wave 187 found no code references
to the tail segment): for table entries 0–20, the present-record
set equals the same character's wave-192 anim_root
present-animation set and `last_frame == frame_count - 1` for
every shared id, with exactly two exceptions — entry 8 is empty
here (anim_root entries 7 == 8, so character 8 presumably reuses
character 7's chunk or loads none) and character 18 has five
extra present records (71, 76, 83, 237, 358) whose anim_root
entries are absent. The cross-check is re-run on every extraction
and recorded in `generated/proof.json` (`_cross_check`).

This is skeletal/joint animation data, still not model geometry:
no vertices or display lists. Character geometry remains wherever
the character overlay (player `unkC`) points, per wave 192.

## Opaque remainder

- **Exact LZ encoder** still unrecovered; token list remains the
  source form. Per-joint stream encoding, joint `unk[6]` field
  meanings, joint-list role, small-chunk identity (props/objects
  is a guess), the consumer of the `0xA55A0` table, character 8's
  empty entry, and character 18's five extra records are
  unproven (above).
- Everything else per inventory §8/§10. With this wave, the
  `0x102610–0x3B6190` region leaves the opaque list; the largest
  remaining bin-pool gaps are `0x63E0F0–0x86C680` (2.29 MB),
  `0x4F0420–0x637740` (1.34 MB), the ADPCM sample pools inside
  `0x925C40–0xB93EF0`, and the tail bin `0xBC1FB0–0xC00000`.

## Build integration (wave208 W4, implemented)

All 53 extents / 2,833,280 B (19 character 2,819,200 B + 34
small 14,080 B; decompressed 3,407,884 B; 2,252,353 tokens + 8
extra tokens) now build from generated C instead of the raw
asset-pool bin blob, following the wave207 stage pattern
(docs/data-stage-chunks.md, where the source-form decision is
argued in full): the token list stays the source form inside
the generator, and the linked form is the compressed storage
bytes, because the exact LZ encoder is unrecovered and a
linked token array would be 2,252,353 x 4 B = 9,009,412 B,
3.2x the region. Clean-slate `make split && make -j4 verify`
is byte-identical (SHA-1 `5472fe1d...e58665`).

- `gen_joint_anim_chunks.py --emit-c generated` (Makefile
  stamp rule) parses the token lists, re-asserts decompressed
  structure (`verify_structure`, incl. the anim_root
  cross-check via `extract`), re-serializes via `lz_serialize`
  (tokens + extra token + trailing pad), asserts the result
  byte-identical to each ROM slice, and emits
  `generated/joint_anim_chunks_data.c` (gitignored, 8.8 MB,
  708,320 words): one `JointAnimChunksData` struct object, 53
  members in ROM order, each a `u32` word array of that
  extent's LZ stream, with a per-extent comment (ROM range,
  class, table entries or gap, records present, max joints,
  decompressed size, token count). With `--emit-c` the tool
  writes no JSON/inc.c/proof, so a build never dirties the
  tree. Every extent size is a multiple of 16 and all members
  are u32-typed (no padding); `FD_STATIC_ASSERT` pins
  `sizeof(JointAnimChunksData)` to `JOINT_ANIM_TOTAL_BYTES`;
  IDO 5.3 `.data` is exactly 2,833,280 B (`0x2B3B80`, align
  16) and compiles the single TU in ~6 s, so no per-extent TU
  split is needed. No pointer rebasing: the format holds no
  pointers (the pair table naming the extents holds ROM
  offsets in main data). Generator run is ~20 s on a clean
  build, stamp-gated thereafter.
- Wiring: the yaml splits the head of the asset pool into
  `joint_anim_chunks` (`0x102610-0x3B6190`) / `asset_pool`
  (`0x3B6190-0x4F0420`), then `stage_chunks` /
  `asset_pool_mid` / `effect_chunks` / `asset_pool_tail` as
  before, chained with `follows_vram`. Split still extracts
  `assets/joint_anim_chunks.bin`, but nothing links it:
  `tools/fix_ld.py` swaps its `build/assets/joint_anim_chunks.o`
  line in `flyingdragon.ld` for
  `build/generated/joint_anim_chunks_data.o(.data)` (asserting
  the yaml region start), and the Makefile's `BIN_OBJS` keeps
  ipl3 / `asset_pool` / `asset_pool_mid` / `asset_pool_tail`
  / tail pad.

Remaining raw bin in the asset pool after this:
`asset_pool` 1,286,800 B (`0x3B6190-0x4F0420`) +
`asset_pool_mid` 2,290,224 B (`0x637740-0x866970`) +
`asset_pool_tail` 3,307,632 B (`0x86C680-0xB93EF0`) =
6,884,656 B, plus ipl3 (4,032 B) and the tail pad
(7,792 B). The linked payload is compressed storage form, not
readable decompressed source -- the token list and structure
assertions in the generator are the audit trail, exactly as
for stage. The extracted `assets/joint_anim_chunks.bin`
still appears on split (unused), as with char/effect/stage.
