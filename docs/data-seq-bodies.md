# Data extraction step 3 — S1 sequence track bodies (wave 185 w3)

Project tree untouched (main `7588562`). All work in `/tmp/fd-wave185-w3/`.
Inputs: `docs/data-inventory.md`, `docs/data-segments.md` (wave 184:
credits/names/audio-directory/S1+B1 headers/banks, 104,206 B), plus the
player code in the tree. Chosen next segment from the candidate list:
**ALCSeq track bodies** — with a correction: the format is **ALSeq**, not
ALCSeq (below). Asset-directory pair tables, ADPCM sample pools, and
charset/font remain for later steps (see "Opaque remainder").

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_seq_bodies.py` | yes | extractor + serializer + C emitter + verifier |
| `include/seq_bodies.h` | yes | `SeqEvent`/`SeqBackref` definitions, format documentation |
| `README.md` | yes | this file (suggested home: `docs/data-seq-bodies.md`) |
| `generated/seq_bodies.json` | **no — gitignored** | structured events + compression directives |
| `generated/seqs/seqNN.inc.c` (53) | **no — gitignored** | C source form of the same data |
| `generated/proof.json` | **no — gitignored** | per-sequence size + sha256 (generated vs ROM) |

Run: `python3 tools/gen_seq_bodies.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON alone
(ROM read only for comparison) and re-prove. Baserom SHA-1 asserted.
Integration suggestion: copy tool/header into the repo, add `generated/`
already gitignored, and fix the "ALCSeq" naming in
`include/data_segments.h` (`AlcSeqHeader`) and `docs/data-segments.md` /
`docs/audio-b1-s1-headers.md` when convenient — headers themselves are
unchanged and still byte-true.

## Segment converted — 181,130 new bytes, byte-identical

All 53 sequence bodies in the S1 file (`0x925C40`): 402 tracks tiling
each blob after its 0x44 header (headers were wave 184; proof extents
here are whole blobs, 184,734 B, so the new bytes are
184,734 − 53×68 = **181,130 B**). Track raw extents are consumed exactly
by the parse, track by track, with no tails.

Proof: serializer input is only the structured JSON — events expand to
the logical byte stream (canonical VLQs regenerated; extraction asserts
every ROM VLQ is canonical), then backref/escape/loop-end directives
rebuild the raw bytes. No raw byte blobs. Result: `BYTE-IDENTICAL`,
53/53 sequences, sha256 pairs in `generated/proof.json`. Negative
control: flipping one note velocity in the JSON makes `--verify` exit 1.
Generated C + header pass host `cc -std=c99 -Wall -Wextra -fsyntax-only`
(against the repo's `include/types.h`); target/IDO compile not attempted.

## Format findings (beyond wave 183/184)

- **It is ALSeq, not ALCSeq.** `func_800AB7E0` creates the player with
  alSeqpNew-like `func_801096C0`; `func_800AB9B4` starts sequences with
  alSeqNew `func_8010A05C`. Grammar from `__alSeqNextEvent`
  `func_80109D64`, `__alSeqGetVarLen` `func_80109D04`, `__alSeqGetByte`
  `func_80109C40`.
- **Byte-stream backreference compression** in `__alSeqGetByte`: every
  stream byte is fetched through it. Raw `FE <offset u16 BE> <count>`
  replays `count` raw bytes from `marker_pos − offset` **in the whole
  sequence blob** — 2,151 of 16,153 backrefs reach into earlier tracks
  (none into the 0x44 header); `FE FE` is a literal `FE` (6 escapes).
  Offsets 8–8,323, counts 7–255. Expanded stream: 354,159 B from
  181,130 raw bytes (~1.96×). This is why the structured form carries
  explicit backref directives in expanded-stream coordinates: events
  alone cannot reproduce the raw layout, and a re-compressor would have
  to match the original encoder's choices exactly.
- **Events**: `[delta VLQ][event]` per track, delta before every event
  including the first and end-of-track. 76,932 events: 67,392 note-on
  (0x90, each with duration VLQ — no note-offs anywhere), 5,189 pitch
  bend (0xE0), 3,028 control change (0xB0), 326 program change (0xC0),
  60 tempo (FF 51 + 24-bit µs/quarter, 86–180 BPM), 268 loop-start
  (FF 2E, payload always `00 FF`), 267 loop-end (FF 2D, below), 402
  end-of-track (FF 2F). Channel nibble always equals track index;
  running status used for 71,953 channel events, explicit for 3,982;
  any FF meta clears running status. Data bytes all < 0x80; durations
  3–15,360 ticks, deltas up to 122,873 (division 480).
- **Loop-end payload is raw, not stream**: FF 2D is followed by 6 bytes
  `{count_init, count_work, jump_offset u32 BE}` read directly from
  curPtr (bypassing GetByte) and mutated in RAM as the loop counts
  down; `FF` count = loop forever. All 267 loop-ends are `FF/FF`
  (infinite loops; jump target `payload_end − jump_offset`, always
  inside the blob). One track (seq 19 track 7) has a loop-start with no
  loop-end. One-pass extraction falls through the payload to the final
  delta + FF 2F, which is how raw extents tile exactly.
- S1 inter-sequence alignment gaps (0–3 B, 86 B total incl. 4 B before
  the first B1 bank) contain nonzero leftover bytes and are **not**
  converted; they sit outside every sequence's `len`.

## Opaque remainder (candidate segments not done here)

- **Asset-directory pair tables** beyond the audio directory converted
  in wave 184: tail `0xA55A0…`, bulk, and ov1 pair/strided tables still
  untyped (inventory §5/§9 step 3; coverage ~90% of bin pool after
  wave 182, three ≤1,472 B slivers unresolved).
- **ADPCM sample pools**: music pool `0xAE9250–0xB93EF0` (699,552 B)
  and the `0x952FE0` SFX pool are located but remain binary audio;
  30 SFX banks' pool bases are still unproven (wave 183/184). Sample
  data is a binary asset even once located — source form would be
  per-sample arrays keyed to wavetables, not typed structure.
- **Charset/font**: glyph-index table location still unconfirmed
  (inventory §4); credits/names remain the only converted strings.
- Sequence alignment-gap leftovers (86 B, above) and everything else in
  the bin pool / tail bin per inventory §8.
