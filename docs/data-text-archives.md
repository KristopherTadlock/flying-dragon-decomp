# Data extraction — nested text archives (wave 191 w3)

Integrated wave 191 from worker scratch `~/workspace/fd-wave191-w3/`;
generated files are gitignored-class. Based on main `9732660`. Builds on
wave 188 (`docs/data-charset-font.md`: LZ format, glyph codes),
wave 189 (`docs/data-tilemap-chunks.md`: inventory; nested archives
inventoried there) and wave 190 (`docs/data-texture-chunks.md`).
The LZ parser and the pair-table/immediate inventory are reused so
overlap with every wave-188/189/190 converted extent is asserted.

One correction to the wave-189 shorthand: the outer archive is
**not** itself an LZ stream. `gameLoadTextArchiveStream`
(`func_800C21BC`) DMAs the outer extent raw, reads the inner
`{offset, size}` pair for the requested stream from its head, and
LZ-decompresses only that inner extent. So the source form is:
directory pairs + per-archive inner pair table (recomputed) +
1,818 inner LZ token lists + the decoded inner code lists.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_text_archives.py` | yes | extractor + classifier-free serializer + C emitter + verifier |
| `include/text_archives.h` | yes | directory/stream-entry/info structs, escape codes, format documentation |
| `docs/data-text-archives.md` | yes | this file |
| `generated/text_archives.json` | **no — gitignored** | directory, per-stream token lists, extra tokens, trailing bytes, decoded codes, decoded text, prior-extent list |
| `generated/text_archives.inc.c` | **no — gitignored** | C source form (directory, token arrays, code arrays, archive/stream info tables) |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 pairs, archive summaries, prior-extent list |

Run: `python3 tools/gen_text_archives.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison), re-derive every code list
from its token list, and re-prove. Baserom SHA-1 asserted
(`5472fe1d…e58665`).

## Converted — 176,800 B in 13 extents, byte-identical (all new)

| class | extents | bytes | what |
|---|---:|---:|---|
| directory | 1 | 96 | `D_8012D0E4` at ROM `0x97CE4`, 12 `{rom_start, rom_end}` pairs |
| archives | 12 | 176,704 | inner pair tables (14,544 B) + 1,818 inner LZ streams (162,046 B) + zero slack (114 B) |

No converted extent overlaps another or any of the 315 recomputed
wave-188/189/190 converted extents (glyph table, 43 anchored
streams, font/tilemap/cellmap/texture chunks, glyph pointer
tables and their streams — all asserted). Proof: serializer input
is only the structured JSON — directory pairs; per archive, inner
offsets/sizes recomputed from the serialized inner streams (LZ
token list, flag bytes and short/long reference encodings
recomputed, at most one explicit extra token, zero trailing
bytes), slack regenerated as zeros. The decoded code list is
stored alongside the tokens and re-derived from them on
`--verify`: both layers are needed, since the exact LZ encoder is
still unrecovered (wave 188) and codes alone cannot re-encode
byte-identically. No raw byte blobs; opaque payloads are LZ
literal bytes and the `0xFFF2` parameter codes. Result
`BYTE-IDENTICAL`, 13/13 extents. Negative controls: flipping one
literal byte, or one decoded glyph index, in the JSON makes
`--verify` report `MISMATCH`, exit 1 (both verified; restored by
re-extraction). Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` cleanly against the
repo's `include/`; target/IDO compile not attempted.

## Archive layout — inner tiling asserted on all 12

Each archive: inner pair table (`8 × streams` bytes, u32 BE
`{offset, size}`, first offset = table size), inner LZ streams
tiling consecutively (sizes even, 8–758 B, half of them
2 mod 4), then 6–14 zero slack bytes to the directory-given end.
The 12 archives tile ROM `0x4A3830–0x4CEA70` contiguously;
directory order is not ROM order (archive 7 sits between 9 and
10). 105,480 LZ tokens total (58,585 literal, 46,895 reference),
114 streams carry the wave-189 extra token past the declared
size, 2,753 zero trailing bytes inside inner extents.
Decompressed total 237,530 B; note archives 0, 5, 8, 9, 11 are
short-string sets whose compressed form is *larger* than the
decompressed text (per-stream LZ overhead).

| archive | ROM extent | bytes | streams | decompressed B | slack | sample content |
|---:|---|---:|---:|---:|---:|---|
| 0 | `0x4A3830–0x4A7D50` | 17,696 | 442 | 13,396 | 12 | menu/UI strings ("BACK", "DECIDE", "DIFFICULTY") |
| 1 | `0x4A7D50–0x4B0DD0` | 36,992 | 436 | 38,484 | 12 | story/win dialogue |
| 2 | `0x4B0DD0–0x4C0F90` | 65,984 | 200 | 122,768 | 8 | item descriptions |
| 3 | `0x4C0F90–0x4C24D0` | 5,440 | 60 | 6,402 | 8 | treasure-menu help |
| 4 | `0x4C24D0–0x4C38E0` | 5,136 | 64 | 5,124 | 6 | shop dialogue |
| 5 | `0x4C38E0–0x4C5C30` | 9,040 | 200 | 6,390 | 8 | item names ("BLUE DRAGON CLAW", …) |
| 6 | `0x4C5C30–0x4C6220` | 1,520 | 18 | 1,600 | 10 | result/rank praise |
| 7 | `0x4C95A0–0x4CBE50` | 10,416 | 36 | 18,444 | 8 | metal-character data |
| 8 | `0x4C6220–0x4C72A0` | 4,224 | 65 | 4,222 | 8 | character profiles |
| 9 | `0x4C72A0–0x4C95A0` | 8,960 | 140 | 8,052 | 6 | technique stats/descriptions |
| 10 | `0x4CBE50–0x4CCF00` | 4,272 | 21 | 6,548 | 14 | tournament/ending text |
| 11 | `0x4CCF00–0x4CEA70` | 7,024 | 136 | 6,100 | 14 | dragon dialogue |

Sample-content labels are from the decoded text, not from a
proven per-archive consumer; archive 5 = item names is also
proven by the escape layer below. `gameSetTextArchiveStream`
maps its selector through `D_8012D144` (values
`1,1,2,4,4,5,6,7,0,0,0,0,10,10,11,0,0`, bounds unproven, not
converted) to a directory index and passes the low 14 bits of
its code argument as the stream index; archive 5 is also loaded
directly (ov1 `func_8033ECE8`).

## Inner code layer — fully proven, all 1,818 streams

Every inner stream decompresses to an even number of bytes of
u16 BE codes ending in exactly one `0xFFFC`, at the end (3
streams are just the terminator). 117,665 structured codes:
86,225 glyphs (all palette 0, index ≤ `0x1C3`, stored
`{palette, index}`), controls `space` 11,985 / `wide` 9,662 /
`nl` 4,282 / `wait` 678 / `end` 1,818 (no `cr` `0xFFFE`), and
3,015 escapes. The escape layer is proven from the typewriter
interpreter `gameInterpretTextStream`
(wave192 name; handlers inline, read from the jump tables) (jump tables `jtbl_801359DC` for
`0xFF41–0xFF80`, `jtbl_801359A0` for `0xFFF0–0xFFFE`), which
intercepts these before the wave-188 drawer:

| code | count | meaning (consumer evidence) |
|---|---:|---|
| `0xFF61` `palette8` | 285 | current palette mask := `0x8000` |
| `0xFF62` `palette9` | 270 | current palette mask := `0x9000` |
| `0xFF63` `palette_restore` | 1,368 | palette mask := caller-supplied |
| `0xFF70` `number_preset` | 9 | splice `gameFormatNumberGlyphs(gameTextNumberValue, gameTextNumberWidth, gameTextNumberFlags)` (wave192 correction: wave191 lumped this with item name) |
| `0xFFF0` `item_name` | 14 | splice archive 5 stream `gameTextSubstIndexA` |
| `0xFFF3` `item_name2` | 1 | splice archive 5 stream `gameTextSubstIndexB` |
| `0xFF71` `player_name` | 18 | splice 6-glyph player name (`gameCopyPlayerNameGlyphs`) |
| `0xFF73` `number` + param | 1,000 | numeric substitution; param ∈ {0–5, 7–10}, selects via table at `D_8012CDE`, formatted by `gameFormatNumberGlyphs` (width 3, flags 1) |
| `0xFFF2` `esc_fff2` + 2 params | 50 | params skipped by the interpreter; semantics unproven |
| `0xFFFB` `wait` | 678 | wait for input, blinking prompt (`gameDrawBlinkingCursor`) — not the drawer's advance-2 |

Splices push the return pointer on `gameTextSpliceReturnStack`
(depth `gameTextSpliceDepth`) and copy into 0x200-byte buffers at
`D_80209710[depth]`; spliced streams are terminated with
`0xFF80` (`gameCopyTextArchiveStream` appends it), which pops
back to the outer stream; `0xFF80` never occurs in the data.
Other interpreter escapes likewise do not occur here:
`0xFF41/4F/50/51` (`gameStopAllSounds`, `gameLoadSoundBank(2,
…)`, `gamePlaySound(code & 0xFF)`), `0xFF60` no-op, `0xFF72`
glyph-entry lookup by `gameTextSubstIndexA`, `0xFF75/76`
archive-0 splice by subst index A/B, `0xFFF1`
`gamePlaySound(next code)`, `0xFFFE` clear-and-reset. The
generator tag for `0xFF70` is now `number_preset` (JSON
regenerated; serializer still byte-identical, verified wave192).
Decoded text with escape markers is in the JSON/C comments, e.g.
archive 2: "LEGEND SAYS THAT THIS CLAW IS MADE / FROM THE SACRED
BLUE DRAGON… [palette8]THE NUMBER OF EXPERIENCE[palette] …".

## Opaque remainder

- **Model chunks** (`gameLoadModelChunks`, 42 extents, 897,024 B):
  still inventoried only (wave 189). With this wave, nested text
  archives leave the opaque list.
- **Exact LZ encoder** still unrecovered; token list + code list
  is the source form. Editing text cannot yet re-encode
  byte-identically.
- **`0xFFF2` parameter semantics** (50 occurrences, params
  preserved verbatim), the exact value table behind `0xFF73`
  number substitution, glyph names below `0xE2`, the
  `D_8012D144` selector bounds, and everything else per
  inventory §8/§10.
