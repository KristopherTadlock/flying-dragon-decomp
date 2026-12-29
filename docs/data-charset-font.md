# Data extraction step 6 — charset/font located, LZ chunk format (wave 188 w3)

Integrated wave 188 from worker scratch `~/workspace/fd-wave188-w3/`
(based on main `84071f6`). Chosen segment: **charset/font**
(inventory §4 / §9 step 2), which turned out to also pin the
graphics chunk compression format.

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_charset_font.py` | yes | extractor + LZ parser + serializer + C emitter + verifier |
| `include/charset_font.h` | yes | `TilemapDesc`/`LzToken`, control codes, format documentation |
| `docs/data-charset-font.md` | yes | this file |
| `generated/charset_font.json` | **no — gitignored** | glyph entries, stream tokens, font-chunk LZ tokens |
| `generated/charset_font.inc.c` | **no — gitignored** | C source form of the same data |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 (generated vs ROM), decompressed-chunk summary |

Run: `python3 tools/gen_charset_font.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON alone
(ROM read only for comparison) and re-prove. Baserom SHA-1 asserted.

## Converted — 81,904 B in 45 extents, byte-identical (all new)

| extent | bytes | contents |
|---|---:|---|
| glyph table ROM `0x94790–0x94B28` | 920 | 460 `{kind, tile}` entries (`D_80129B90`) |
| 43 anchored glyph streams (main/ov1/ov0) | 1,336 | `{palette, index}` codes + named controls, decoded text in JSON/C comments |
| font chunk ROM `0x8B46A0–0x8C7DC0` | 79,648 | 46,956 LZ tokens (16,292 literal, 30,664 reference) + 4 zero pad |

Proof: serializer input is only the structured JSON; glyph entries are
repacked from `{kind, tile}`, stream codes from `{palette, index}` /
control names, and the compressed chunk from its token list (flag bytes
and the short/long reference encodings recomputed, pad regenerated as
zeros). No raw byte blobs; opaque payloads are LZ literal bytes and
numeric glyph indices. Result `BYTE-IDENTICAL`, 45/45 extents, sha256
pairs in `generated/proof.json`. Negative control: flipping one glyph
tile in the JSON makes `--verify` report `MISMATCH`, exit 1. Generated
C + header pass host `cc -std=c99 -Wall -Wextra -fsyntax-only` (against
the repo's `include/`); target/IDO compile not attempted.

## Findings

- **Charset located.** Text is u16 glyph-code streams consumed by
  `func_800AEA3C` into a tilemap cell buffer. Controls (jump table
  `jtbl_80134D90`, index `code + 7`, read from ROM): `0xFFF9` blank
  1×2/advance 1, `0xFFFA` blank 2×2/advance 2, `0xFFFB` advance 2,
  `0xFFFC` end, `0xFFFD` next text row (2 cell rows), `0xFFFE` row
  start. Otherwise palette = `code >> 12`, index = `code & 0xFFF`,
  entry `D_80129B90[index]`: kind 0 = 2×2 cells (365 entries),
  kind 1 = 1×2 (93), kind 2 = 2×1 (only codes `0xC8`/`0xC9`), kind 3
  handled by the drawer (1×1) but absent from the table. Tiles are
  `entry & 0xFFF` (max `0xFBE`), sheet 64 tiles wide (`tile+0x40` is
  the cell below). Entries 0 and `0x1CB` are zero (the latter
  presumably padding; no anchored stream exceeds `0x1C3`).
- **ASCII mapping** (credits consumer `func_800A6ADC`): `' '`→`0xFFF9`,
  `','`→`0x00A5`, `'.'`→`0x011C`, NUL→`0xFFFC`, else `c + 0xC1`.
  `A`–`Z` = `0x102`–`0x11B` (kind 1), `0`–`9` = `0x0F1`–`0x0FA`
  (kind 0). Codes below `0xE2` are kana/kanji/symbols, kept numeric:
  `0xB4`–`0xBD` small digits, `0xBE` apostrophe-like (`MIND<be>S`),
  `0xA3`/`0xA4` brackets, `0xA7` sentence-final, `0xB6`/`0xB7` the
  "2"/"3" of `<b6>D RULE`, `0xAA`/`0xAB` + `P` (1P/2P markers).
  The ov0/ov1 "charset-order byte tables" of inventory §4 are not a
  charset table; the real table is the main-data `D_80129B90` above,
  already referenced by `func_800C3114`'s width rule.
- **Streams decode cleanly**, e.g. `NUMBER OF CONTINUE  <b3>`,
  `FREE TRAINING / COMMAND TRAINING / … / MODE SELECT`,
  `WILL YOU TAKE PART IN / THIS TOURNAMENT<a8> / YES / NO`. Only
  call-site-anchored streams are converted; pointer-table-anchored
  streams (ov1 technique names `0xECB20…`, ov0 descriptions
  `0xFB9A4…`, interleaved with pointer tables) are identified but
  not converted here.
- **Bin-pool compression identified**: `func_800967CC` is a
  headerless LZ decompressor — u32 **little-endian** decompressed
  size, flag bytes MSB-first, 0 = literal, 1 = back-reference
  (`b0 < 0x80`: length 2, offset `b0+1`; else length
  `((b0 & 0x7F) >> 4) + 1` ∈ 1–8, offset
  `(((b0 << 8) | b1) & 0xFFF) + 1`). This supersedes inventory §5's
  "custom/headerless compression not excluded": it is the chunk
  format for tilemap chunks and, via other callers
  (`func_800B28A0`, `func_800A056C`, …), graphics/model chunks too.
  A greedy longest-match encoder does **not** reproduce the original
  token stream (1,022 token-choice differences at common boundaries
  on the font chunk), so the token list is the source form for now;
  exact-encoder recovery is future work.
- **Font chunk located**: `func_800AE8FC` loads ROM
  `0x8B46A0–0x8C7DC0` and installs it as text layers
  `D_80208290`/`D_802082A8` (layer 1 = chunk+`0x18`). Decompressed
  176,880 B (sha256 `48ae27eb…`): two `TilemapDesc` (0x18 B each;
  pointer fields are offsets from the descriptor's own address,
  rebased by `func_800ACBC8`), two 40×30 u16 cell maps (layer 0
  zeroed, layer 1 pre-filled border), a `0x8000` section at `+4`
  (purpose unproven; renderer `func_800AE274` loads it with
  cells/palette/texture), palette `0x2000` B (256×16 u16 colors),
  texture `0x20000` B = 4096 tiles × 32 B (8×8 4bpp, matching the
  12-bit tile index). Descriptor tail: format s16 `0x0400`, then
  `w=40, h=30, tile_w=8, tile_h=8` bytes (0 means `0x100`).
- **Descriptor shape generalizes**: checked four more
  `func_800ACBFC` tilemap chunks through the same LZ + tiling
  assertions — `0x8C80A0` (2 layers, 20×15, 16×16 tiles, format
  `0x0100`), `0x8CD050` (same shape; 8 trailing nonzero bytes
  `f7970000…` after the last token, so its code-given end overshoots
  the stream), `0x637740` (1 layer, 10×8, 32×32), `0x91EE20`
  (3 layers, format `0x0200`). Section sizes vary; `+4` section is
  `0x8000` in both the font and `0x8C80A0` chunks.

## Opaque remainder

- **Decompressed layouts beyond tilemaps**: model/other graphics
  chunks share the LZ layer but their decompressed structure
  (vertices, animation) is not typed; neither is the tilemap `+4`
  section or the format s16 (`0x0100`/`0x0200`/`0x0400`).
- **Exact LZ encoder**: token-choice rule not recovered (above), so
  editing decompressed data cannot yet re-encode byte-identically
  except by keeping the token list.
- **Glyph names below `0xE2`** (kana/kanji/symbols) and the
  pointer-table-anchored stream sets; tail-bin role and everything
  else per inventory §8/§10.
