# Data extraction — model/animation chunks (wave 192 w3)

Integrated wave192 (worker scratch `~/workspace/fd-wave192-w3/`,
based on main `e13b4a5`); generator/header/doc in repo,
generated JSON/C gitignored. Builds on wave 188 (`docs/data-charset-font.md`: LZ
format), wave 189 (`docs/data-tilemap-chunks.md`: inventory; model
chunks inventoried there), wave 190/191 readability notes
(`gameLoadModelChunks`, `gameModelChunkTableA`/`B`, player
`model_chunk`/`model_archive`) and wave 186 (the two pair tables
themselves, already converted in `docs/data-asset-directory.md`,
not re-converted here). The LZ parser and prior-extent inventory
are reused from `tools/gen_text_archives.py`, extended with the
wave-191 text archives and wave-186 asset tables, so overlap with
every prior converted extent in that scope is asserted.

Two corrections to the wave 189–191 shorthand: the 42 table
entries name only **38 unique extents** (entries 7 == 8 and
9 == 15 in both tables), and the byte total is **812,736 unique**
(897,792 counting duplicate entries), not 897,024.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_model_chunks.py` | yes | inventory + extractor + classifier + serializer + C emitter + verifier |
| `include/model_chunks.h` | yes | `AnimEntry`/`AnimFrame`/`ModelChunkInfo`, format + command-kind documentation (extends `charset_font.h`) |
| `docs/data-model-chunks.md` | yes | this file |
| `generated/model_chunks.json` | **no — gitignored** | 42 entries, token lists, extra tokens, trailing pad, structure summaries, prior-extent list |
| `generated/model_chunks.inc.c` | **no — gitignored** | C source form (token arrays, `ModelChunkInfo` table) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, entry list, prior-extent list |

Run: `python3 tools/gen_model_chunks.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-assert structure from the
token lists, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`).

## Converted — 812,736 B in 38 unique extents, byte-identical (all new)

| class | entries | unique | bytes (unique) | decompressed |
|---|---:|---:|---:|---:|
| `anim_root` (Table A → player +0x180) | 21 | 19 | 645,760 | 1,401,268 |
| `anim_script` (Table B → player +0x108) | 21 | 19 | 166,976 | 300,692 |

No converted extent overlaps another or any of the 347 recomputed
prior extents (wave-186 asset tables incl. both model tables,
wave-188 font/glyph table/streams, wave-189 tilemap/cellmap,
wave-190 texture/glyph sets, wave-191 text-archive directory +
archives — all asserted). Unique Table A extents tile ROM
`0x3B6190–0x453C10` contiguously and Table B extents tile
`0x47ABF0–0x4A3830` (ending where the wave-191 text archives
begin); character 20's chunks sit between 8 and 9 in both.
Proof: serializer input is only the structured JSON — LZ token
list (flag bytes and short/long reference encodings recomputed),
at most one explicit extra token (8 chunks), zero trailing pad.
488,315 tokens (183,535 literal, 304,780 reference). No raw byte
blobs; opaque payloads are LZ literal bytes. Structure (below) is
asserted on extraction and re-asserted from the token lists on
`--verify`, with decompressed sha256 recorded per chunk. Result
`BYTE-IDENTICAL`, 38/38 extents. Negative control: flipping one
literal byte in the JSON makes `--verify` report `MISMATCH`,
exit 1 (verified; restored). Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` cleanly against the
repo's `include/`; target/IDO compile not attempted. Nothing is
excluded: all 42 entries classify into the two classes.

| char | Table A extent | bytes | anims | frames | Table B extent | bytes | table words | streams | trail B |
|---:|---|---:|---:|---:|---|---:|---:|---:|---:|
| 0 | `0x3B6190–0x3BD050` | 28,352 | 290 | 7,145 | `0x47ABF0–0x47C7E0` | 7,152 | 375 | 178 | 104 |
| 1 | `0x3BD050–0x3C3E90` | 28,224 | 282 | 7,077 | `0x47C7E0–0x47E370` | 7,056 | 376 | 179 | 128 |
| 2 | `0x3C3E90–0x3CAD40` | 28,336 | 286 | 6,922 | `0x47E370–0x47FDC0` | 6,736 | 376 | 176 | 96 |
| 3 | `0x3CAD40–0x3D1DB0` | 28,784 | 283 | 7,135 | `0x47FDC0–0x481800` | 6,720 | 376 | 174 | 84 |
| 4 | `0x3D1DB0–0x3D8E90` | 28,896 | 283 | 7,134 | `0x481800–0x4832A0` | 6,816 | 376 | 176 | 100 |
| 5 | `0x3D8E90–0x3DFD60` | 28,368 | 292 | 7,149 | `0x4832A0–0x484D50` | 6,832 | 375 | 177 | 104 |
| 6 | `0x3DFD60–0x3E6C20` | 28,352 | 280 | 6,956 | `0x484D50–0x486800` | 6,832 | 376 | 174 | 80 |
| 7, 8 | `0x3E6C20–0x3EDBC0` | 28,576 | 287 | 7,126 | `0x486800–0x488350` | 6,992 | 376 | 179 | 92 |
| 9, 15 | `0x3F52A0–0x3FECE0` | 39,488 | 285 | 10,424 | `0x489E50–0x48C560` | 10,000 | 481 | 187 | 56 |
| 10 | `0x3FECE0–0x408080` | 37,792 | 269 | 10,042 | `0x48C560–0x48EA40` | 9,440 | 481 | 178 | 48 |
| 11 | `0x408080–0x411D10` | 40,080 | 272 | 10,779 | `0x48EA40–0x4912B0` | 10,352 | 481 | 183 | 64 |
| 12 | `0x411D10–0x41B650` | 39,232 | 279 | 10,528 | `0x4912B0–0x493B00` | 10,320 | 481 | 188 | 72 |
| 13 | `0x41B650–0x425DC0` | 42,864 | 288 | 11,629 | `0x493B00–0x496EE0` | 13,280 | 481 | 201 | 68 |
| 14 | `0x425DC0–0x42F1F0` | 37,936 | 272 | 10,266 | `0x496EE0–0x4996A0` | 10,176 | 480 | 187 | 76 |
| 16 | `0x42F1F0–0x439410` | 41,504 | 273 | 10,893 | `0x4996A0–0x49C150` | 10,928 | 481 | 191 | 64 |
| 17 | `0x439410–0x442B80` | 38,768 | 270 | 10,963 | `0x49C150–0x49E9D0` | 10,368 | 481 | 182 | 52 |
| 18 | `0x442B80–0x44B290` | 34,576 | 259 | 9,420 | `0x49E9D0–0x4A13E0` | 10,768 | 481 | 187 | 56 |
| 19 | `0x44B290–0x453C10` | 35,200 | 257 | 9,982 | `0x4A13E0–0x4A3830` | 9,296 | 481 | 164 | 44 |
| 20 | `0x3EDBC0–0x3F52A0` | 30,432 | 279 | 7,649 | `0x488350–0x489E50` | 6,912 | 376 | 171 | 88 |

Characters 0–8 and 20 are the small class (~7k frames, 375-word
script table), 9–19 the large class (~10k frames, 480-word table).

## Findings — these are animation chunks, not model geometry

Neither class contains vertices or display lists. Character
geometry is reached through the character overlay (player `unkC`,
loaded by `gameLoadPlayerModels` alongside these chunks); both
classes here are keyed by animation id (player `unk8`, also the
`func_800B06C0` index and the `unk1C8` flag-table index).

### `anim_root` (Table A) — entry table + frame records

Proven layout on every chunk: 370 entries of `{u32 offset, u32
packed}` BE, 6 zero bytes, frame data from `+0xB96` to the end
(≤2 zero tail bytes). Entry 369 is present in all 19; 257–292
entries are present per chunk, the rest exactly `{0, 0}` (absent;
`func_800B06C0` then defaults packed to `0x80000000`).
`packed`: bit 31 is a flag (`func_800B06C0` maps it, inverted, to
player `+0x104` bit `0x80000`; 73 entries over the 21), bit 30 is
always 0, bits 16–29 are the frame count (player `+0x18C`), and
the low s16 (player `+0x188`) is either `0x8000 | next` with
next < 370 and itself present, or `0xFFFF` (113 entries; bit 14
occurs only in this form). `func_800B085C` chains to `next &
0x3FFF` when the frame count runs out, unless the low s16 is -1.
Frame records are 8 bytes, 4 s16 BE; `func_800B085C` reads frame
f at body+8f (and frame 0's successor field at +8 in one branch),
scaling fields by 1/10 with signs +,-,-,- — root-motion-like
values (first frames carry a large negative second field, later
frames small deltas), exact axis meanings unproven. Entry bodies
`[offset, offset+8·frames)` cover the frame section with no gaps;
aliases share bodies, and many bodies are `8·frames−2` bytes
before the next body starts (the last frame's final s16 doubles
as the next body's first), so offsets are even but rarely
4-aligned. The 6 zero bytes between table and frame data are
asserted as-is; whether they are a partial 371st entry or padding
is unproven.

### `anim_script` (Table B) — offset table + command streams

Proven layout on every chunk: u32 BE offset table, u32 BE command
streams, trailing byte-index section. `func_800B103C` indexes the
table by animation id + 1, so word 0 is the id −1 slot; it holds
the trailing section's offset. Words 1..370 are stream offsets or
0 (absent, and only where the same character's Table A entry is
absent — cross-asserted). Table length is 375/480 words by
character class plus one zero pad word in most chunks (375/376,
480/481 observed); entries past animation 369 all hold one common
stream offset (or the final zero), so an id range past 369 is
**not** proven by this table — the extra entries may be padding
to a class-fixed size. Unique streams (164–201 per chunk) tile
from the table end to the trailing section with no gaps (a few
entries alias another stream's terminator word), each ending in
`0xFFFFFFFF`. `func_800B1184` interprets a stream frame-gated
against player `+0x190`, resuming at `+0x10C`; command kinds and
word lengths are decoded from its dispatch and asserted on every
stream (35,156 commands over the 19 unique chunks):

| kind | top bits | words | count | effect (consumer evidence) |
|---|---|---:|---:|---|
| `off110b` | `00` | 3 | 4,627 | offset extra → +0x110, /10 extra → +0x120, gate `v&0x7FFF`, stops |
| `off110a` | `01` | 2 | 416 | offset extra → +0x110, gate `v&0x7FFF`, stops |
| `div10` | `1001` | 1 | 2,175 | `(v>>16&0xFFF)/10`, `(v&0xFFFF)/10` → +0x158/+0x15C |
| `flag104` | `10`, bit15, hi=`0x3FFF` | 1 | 247 | sets +0x104 bit `0x100000` |
| `c6fcc` | `10`, bit15, other | 5 | 7,345 | `func_800C6FCC(obj, (s16)(v>>16), next 4 words)` |
| `ac384` | `10`, no bit15 | 1 | 8,608 | `func_800AC384((v>>16)&0xFFF)` (0xFF0 toggles +0x2AC), gate `v&0xFFFF` |
| `fields124` | `1100` | 1 | 3,903 | six bit fields → +0x124..+0x12E |
| `fields130` | `1101` | 1 | 908 | fields → +0x130/+0x132, +0x150/+0x152 or +0x154/+0x156 |
| `off138` | `1110` | 2 | 188 | offset extra → +0x138, fields → +0x134/+0x136 (only if +0x13C < 2) |
| `off14c` | `11110` | 2 | 202 | offset extra → +0x14C, fields → +0x148/+0x14A |
| `b162c` | `11111` | 1 or 3 | 3,105 | `func_800B162C`, subtype `(v>>24)&7` |
| `end` | `0xFFFFFFFF` | 1 | 3,432 | terminator (one per unique stream, plus aliases) |

`b162c` subtypes present are 0 (2,885), 1 (59), 2 (59), 3 (44),
4 (58); subtypes 2/3 are 1 word and the rest 3 — this length rule
is data-proven (with it, every stream ends exactly on a stream
boundary and every offset extra lands in the trailing section;
without it, parses desync into payload words), but subtype
semantics inside `func_800B162C` are unproven. Every
`off110`/`off138`/`off14c` extra word is an offset into the
trailing section: 44–128 bytes of small indices (≤17), first 16
always `1..13,0,0,0` — bone/part index lists, tentative;
consumers of player `+0x110`/`+0x138`/`+0x14C` were not read.

## Opaque remainder

- **Exact LZ encoder** still unrecovered; token list remains the
  source form. Frame-field axis meanings, packed bit 31, the
  6-byte Table A gap, Table B entries past animation 369, `b162c`
  subtype semantics, `c6fcc` payload semantics, and the trailing
  byte lists' exact role are unproven (above).
- Model geometry/vertices are not in these chunks at all; they
  remain wherever the character overlay (`unkC`) points.
- Everything else per inventory §8/§10. With this wave, the
  wave-189 model-chunk line leaves the opaque list.
