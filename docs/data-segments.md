# Data extraction step 2 — source-form generation (wave 184 w4)

Project tree untouched (main `2191075`, `git status` clean). All work here in
`/tmp/fd-wave184-w4/`. Inputs: `docs/data-inventory.md`,
`docs/asset-directory-step2.md`, `docs/audio-b1-s1-headers.md`,
`docs/credits-descriptor.md` (wave 182/183 typing, taken as given and
re-validated during extraction).

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_data_segments.py` | yes | extractor + serializer + C emitter + verifier |
| `include/data_segments.h` | yes | typed struct definitions, size asserts (IDO-safe idiom) |
| `README.md`, `.gitignore` | yes | this file; ignores `generated/` |
| `generated/*.json` | **no — gitignored** | structured data derived from baserom |
| `generated/*.inc.c`, `generated/banks/*.inc.c` | **no — gitignored** | C source form of the same data |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 (generated vs ROM) |

Run: `python3 tools/gen_data_segments.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON alone
(ROM read only for comparison) and re-prove. Baserom SHA-1 asserted.

## Segments converted — 104,206 B in 90 extents, all byte-identical

| segment | ROM extent(s) | bytes | structured form |
|---|---|---:|---|
| credits | `0x93EA0–0x93FD0` + `0x9F7E0–0x9F950` | 672 | 25 `CreditsLine{tick,x,text}`; order array and text pointers recomputed from slot packing |
| char names | `0xE5388–0xE545A` (ov1) | 210 | `char[21][10]`, space-padded; slots 9–18 blank, slot 20 ` RYUMAOU  ` |
| audio directory | `0x94358–0x943F4` | 156 | 17 `RomRange` pairs + `data_start` + `MusicDescriptor` (`D_801297E4`) |
| S1 seq file | `0x925C40` header + 53 seq headers | 428 + 3,604 | `SeqFileHeader` (53 offset/len) + 53 `AlcSeqHeader` (16 track offsets, division 480) |
| B1 banks | 32 metadata extents in bin pool | 99,136 | 2,313 typed objects (below), index references, explicit layout order |

Proof method: serializer input is only the structured JSON — cross-references
are object indices (bank offsets recomputed from layout order + struct
sizes), padding regenerated as zeros, credits pointers recomputed. No raw
byte blobs; the only opaque payloads are typed numeric arrays (ADPCM book
coefficients `s16[64]`, loop state `s16[16]`). Result: `BYTE-IDENTICAL`,
90/90 extents, sha256 pairs in `generated/proof.json` (e.g. credits strings
`c3fa985f31488510…`, matching wave-183's hash). Negative control: flipping
one envelope field in the JSON makes `--verify` report `MISMATCH`, exit 1.
Generated C + header pass host `cc -std=c99 -Wall -Wextra -fsyntax-only`
(against the repo's `include/types.h`); target/IDO compile not attempted.

## B1 bank findings (beyond wave-183)

- Discovery by scan (`B1\0\1` in bin pool) finds exactly the 32 known banks;
  S1 scan (`S1`, count 53) is unique at `0x925C40`.
- Every metadata extent is **exactly tiled** by its referenced objects:
  8-aligned, no gaps, no overlaps, no multi-type offsets. Object census:
  348 env (16 B), 450 keymap (8 B), 451 sound (16 B), 444 wavetable
  (**24 B**, trailing zero u32 — wave-183 said 20), 444 book (**144 B**:
  order 2, npredictors 4, `s16[64]` coeffs, 8 B zero pad — not 136),
  62 loop (**48 B**: start/end/count=-1/state, 4 B zero pad — not 44),
  82 instrument (16+4·sounds, padded to 8, pad zero), 32 bank
  (12+4·inst_count). Extent = meta end zero-padded to 16 (132 B pad total;
  only 6 extents were pair-table-verified in wave 183, but the pad bytes
  are zero in all 32, so the aligned extent is byte-true regardless).
- Sharing is real: 579 sound references → 451 distinct sounds, 348 envs,
  444 wavetable/book pairs. Index-reference form preserves it.
- Layout order = first-reference order of per-sound traversal
  (env, keymap, sound, wavetable, loop, book; instrument after its sounds;
  bank last) for **30/32 banks**. Exceptions: `0x952FE0` (two sounds
  swapped vs instrument order) and music bank `0xAE3100` (shared envelopes
  hoisted first). Generated data therefore carries explicit layout order
  for all banks; the traversal rule is documented in the header.
- Field invariants asserted on extraction: all pads/flags zero as typed in
  the header, keymap velocity 0–127/detune 0, wavetable type 0, loop
  count -1, book order/npredictors 2/4.

## Audio-directory ambiguity

Extent `0x94358–0x943F4` serializes non-overlapping as 17 pairs +
`data_start=0x98E970` + `MusicDescriptor`. The alternative reading —
18 pairs (6 groups of empty/bank/data) with the descriptor overlapping the
last pair's end word (`bank_start=0xAE3100`) — cannot be a plain C array
plus separate descriptor; `D_801297E4` is authoritative from matched
`func_800AB7E0`, and no reference to the pair base `0x80129758` exists in
`src/`/`symbol_addrs.txt`, so the pair table's consumer (if any) is still
unidentified. Byte reproduction is unaffected.

## What remains opaque

- **Sample data**: ADPCM sample pools are outside bank metadata;
  `sample_base/sample_len` are typed but pool bases proven only for
  `0xAE3100`/`0x952FE0` (wave-183). 30 SFX banks' pool bases still unknown.
- **Sequence bodies**: ALCSeq track data (~181 KB) untyped; only headers
  converted. Inter-sequence alignment gaps contain nonzero leftover bytes
  (23/52), so bodies+gaps cannot be regenerated from headers.
- **Charset/font**: not attempted — glyph-index table location still
  unconfirmed (inventory §4); credits/names were the tractable strings.
- **Asset directory beyond audio**: the other pair tables (tail `0xA55A0…`,
  bulk, ov1) and strided descriptors remain for a later step; only the
  audio directory at `0x94358` is converted here.
- Credits integration caveat stands (wave-183): descriptors in `.data`,
  literals in `.rodata` band — carve strings `0x9F7E0–0x9F950` as their own
  subsegment when integrating; generator output is segment-shaped for that.

## Suggested integration (parent's call, not done here)

Copy `tools/gen_data_segments.py` → repo `tools/`, `include/data_segments.h`
→ repo `include/`, add `generated/` (or chosen output dir) to `.gitignore`,
wire generation into the build as a baserom-derived step like splat asset
extraction, then carve the credits strings + audio directory in the yaml.
Bank/S1 extents live in the bin pool, so they integrate as generated asset
files rather than yaml subsegments until the bin pool is subdivided.
