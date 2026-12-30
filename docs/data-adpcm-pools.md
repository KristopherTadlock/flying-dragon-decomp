# Wave 197 W3 — ADPCM pools converted; tail bin identified as character overlays 24–47

Repo main `6cec8ca`, no repo edits (`git status` clean before/after).
Deliverables in `~/workspace/fd-wave197-w3/`: `tools/gen_adpcm_pools.py`,
`include/adpcm_pools.h`, this SUMMARY, plus generated (gitignored)
`generated/adpcm_pools.json`, `generated/adpcm_pools.inc.c`,
`generated/inventory.json`, `generated/proof.json`.

Run: `python3 tools/gen_adpcm_pools.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON
alone (ROM read only for comparison) and re-prove. Baserom SHA-1
asserted (`5472fe1d…e58665`).

## Inventory — the two remaining regions, fully classified

### `0x925C40–0xB93EF0` (2,548,400 B) — audio, now fully source-form

| extent | bytes | contents | status |
|---|---:|---|---|
| `0x925C40–0x952FE0` | 185,248 | S1 sequence file (header + 53 ALSeq bodies) | converted waves 184/185 |
| 32 B1 bank metadata extents in `0x952FE0–0xB93EF0` | 99,376 | bank/instrument/sound/wavetable/book/loop/env/keymap objects | converted wave 184 (see correction below) |
| 32 ADPCM sample pools, each immediately after its bank | 2,263,776 | 443 nonzero samples (2,262,458 B) + 1,318 B zero gaps | **converted here** |

Banks+pools tile `0x952FE0–0xB93EF0` contiguously (asserted): 31
distinct SFX banks from the stride-12 directory at ROM `0x94264`
(entry 16 duplicates 15) plus the music bank `0xAE3100`. Every
wavetable (444, one with `len = 0`) is type 0 ADPCM with book
order 2 / 4 predictors (asserted); rates 44100 ×341, 22050 ×103
(music). No sample extents overlap within a pool; every pool starts
with a sample at base 0; sample bases are 8-aligned and all
inter-sample/end gaps (322 gaps, 2–14 B) are zero bytes.

Correction to wave 184: bank metadata extents are 99,376 B, not
99,136 B. Fifteen banks whose metadata ends exactly 16-aligned carry
a further 16 zero bytes before the pool (extent = metadata end
rounded up to the *next* 16, i.e. at least one pad byte, as wave 183
stated); the wave-184 serializer extents stop 16 B short on those
banks. The extra 240 B are all zero, so no content was missed.

### `0xBC1FB0–0xC00000` (254,032 B) — not opaque: character overlays 24–47 + `0xFF` pad

The segment table at ROM `0x8D590` (`D_80122990`, 0x28-byte entries,
loader `func_8009B2A4`) has **48 entries, not 22**; `docs/overlay.md`
and the yaml stop at entry 21. Entries 24–35 and 38–47 are
character overlays exactly like 6–21, tiling `0xBC1FB0–0xBFE190`
contiguously, followed by 7,792 B of `0xFF` padding to the 12 MiB
ROM end (asserted all-`0xFF`). Entries 22/23 and 36/37 are empty
(only the entry-point word `0x803AE800`/`0x803B1C00` is set), as are
2/3. So there are 38 character overlays in 19 even/odd pairs
(P1 VRAM `0x803AE800` / P2 `0x803B1C00`), consistent with the loader
call `func_8009B2A4(char_id * 2 + 6, …)` / `+ 7` in
`func_800D7FD8`; which char ids are reachable in play is not proven
from matched code alone.

| class | extents | bytes |
|---|---:|---:|
| overlay text (22 × `0x3E0` init function) | 22 | 21,824 |
| overlay data (9,632–10,800 B each) | 22 | 224,416 |
| `0xFF` pad `0xBFE190–0xC00000` | 1 | 7,792 |

Classification evidence, same schema as overlays 6–21:

- Text: 248 words per overlay; across all 38 character overlays 167
  words are constant and 81 vary, all in load/store/addiu immediate
  fields (data-base offsets and the 9 pointer constants). Each pair
  differs in exactly those 81 words.
- Data: 50.2% zero bytes; 6,286 aligned words point into the
  overlay's own VRAM extent, 310 point elsewhere in kseg0
  (`0x800Axxxx` 150, `0x8000xxxx` 76, `0x8005xxxx` 42, `0x8003xxxx`
  40, `0x8004xxxx` 2), none into the other player's char VRAM.
- Even/odd pair data: every aligned word is either identical or
  exactly `+0x3400` (the P2−P1 VRAM delta) — across all 19 pairs
  44,291 equal / 5,353 relocated / 0 other. One shared struct schema,
  relocated per player, as with overlays 6–21.

Consequence for the counts: the 22 init functions (21,824 text
bytes) are not in the current 1,862-function / 843,124-byte
denominator. Splitting overlays 24–47 in the yaml (same shape as
6–21) and matching the init functions with the established
IDO 5.3 `-O2 -mips1` form is the obvious next step; their data
stays bin like the other character overlays until the shared
struct schema is typed.

## Converted — ADPCM pools, 2,263,776 B in 32 extents, byte-identical

Tractable class chosen: the VADPCM sample pools (the tail bin is
code+struct data, above). A sample is 9-byte frames
`{header = (scale << 4) | predictor, 16 signed 4-bit residuals}`;
200 samples have length 1 mod 9 and carry one trailing zero byte
(asserted zero in all 200). Frame census over all 251,362 frames:
scale 0–12 (peak at 10), predictor 0–3 — every header validates
against the codebook parameters, which random or misphased data
would not.

Proof: serializer input is only the structured JSON (per sample:
base, len, rate, frame list `[scale, predictor, nibbles]`,
trailing-zero flag); frames are repacked, trailing zeros and pool
gaps regenerated as zeros from the layout. No raw byte blobs; the
only payload is the typed residual nibbles, as with LZ literals in
earlier waves.

```
$ python3 tools/gen_adpcm_pools.py --rom <repo>/baserom.z64
ADPCM: 32 pools, 444 samples (443 nonzero), 2262458 sample bytes, 251362 frames, 1318 zero-gap bytes
tail bin: 22 char overlays (text 21824 B, data 224416 B) + 7792 B 0xFF pad
BYTE-IDENTICAL: 32 pools, 2263776 bytes
$ python3 tools/gen_adpcm_pools.py --rom <repo>/baserom.z64 --verify
... BYTE-IDENTICAL: 32 pools, 2263776 bytes
```

`generated/proof.json` holds per-pool size and SHA-256 pairs
(serialized vs ROM), all matching. Negative control: flipping one
residual nibble in a scratch copy of the JSON makes `--verify`
print `MISMATCH pool 0x955470-0x982170` and exit 1; the original
re-verifies byte-identical. Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` (against the repo's
`include/`); target/IDO compile not attempted.

## What remains opaque

- Character-overlay data (all 38 overlays, 397,152 B) as typed
  struct initializers, and the 22 newly identified init functions
  to split/match (above).
- Everything else per `docs/data-inventory.md` §8 that is not in
  these two regions (main bulk typing, microcode blobs). Within
  `0x925C40–0xB93EF0` and `0xBC1FB0–0xC00000` nothing is now
  unclassified: audio is fully source-form, and the tail is
  overlays + pad.
