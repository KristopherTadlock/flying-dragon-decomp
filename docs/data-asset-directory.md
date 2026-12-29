# Data extraction step 4 — asset-directory pair tables + ADPCM pool bases (wave 186 w3)

Project tree untouched (main `2ebbd92`). All work in `/tmp/fd-wave186-w3/`.
Chosen next segment: **asset-directory pair tables + ADPCM pool bases**
(both, because the pool bases turned out to live in a misphased directory
table; charset/font remains opaque, below).

## Deliverables

| file | committable? | what |
|---|---|---|
| `tools/gen_asset_directory.py` | yes | discovery + extractor + serializer + C emitter + verifier |
| `include/asset_directory.h` | yes | `BankDescriptor`/`MusicBankDescriptor`/`AudioBankDirectory`, format documentation (reuses `RomRange` from `include/data_segments.h`) |
| `README.md` | yes | this file (suggested home: `docs/data-asset-directory.md`) |
| `generated/asset_directory.json` | **no — gitignored** | structured pairs/descriptors + pool tiling data |
| `generated/asset_directory.inc.c` | **no — gitignored** | C source form of the same data |
| `generated/proof.json` | **no — gitignored** | per-extent size + sha256 (generated vs ROM) |

Run: `python3 tools/gen_asset_directory.py --rom <repo>/baserom.z64`
(extract + emit + prove), then `--verify` to re-serialize the JSON alone
(ROM read only for comparison) and re-prove. Baserom SHA-1 asserted.

## Segments converted — 17,000 B in 21 extents, byte-identical (16,844 B new)

- **20 `RomRange` pair tables, 16,600 B, 2,075 pairs** (1,350 nonempty,
  725 empty `0,0`, no zero-size nonempty): main bulk `0x92164` (80 B),
  `0x922A0` (320), `0x93730` (1,296), `0x93C7C` (160), `0x94138` (48),
  `0x94B64` (176), `0x94F30` (808), `0x97B48` (72), `0x97CE4` (96),
  `0x987C8` (280); main tail `0xA55A0` (1,072), `0xA5A10` (2,624),
  `0xA67A0` (3,328), `0xA7830` (320), `0xA7B6C` (2,736), `0xA8650`
  (1,152), `0xA92F0` (1,568); ov1 `0xE66E4` (320); ov0 `0xFC528` (64),
  `0xFC580` (80). Union of nonempty ranges covers 7,867,760 B = 71.0%
  of the bin pool (pair tables alone; strided/code-immediate coverage
  from wave 182 is additional).
- **Audio bank directory `0x94264–0x943F4`, 400 B**: 32 stride-12
  `BankDescriptor{bank_start, bank_end, pool_base}` (`D_80129664`) +
  16 B music descriptor `D_801297E4`. 156 B of this extent was already
  converted in wave 184 under a misphased reading (below), so new bytes
  are 17,000 − 156 = **16,844 B**.

Proof: serializer input is only the structured JSON; no raw byte blobs.
Result `BYTE-IDENTICAL`, 21/21 extents, sha256 pairs in
`generated/proof.json`. Negative control: flipping one pair end in the
JSON makes `--verify` report `MISMATCH`, exit 1. Generated C + header
pass host `cc -std=c99 -Wall -Wextra -fsyntax-only` (against the repo's
`include/`); target/IDO compile not attempted.

Discovery is re-derived and asserted on every extraction: maximal runs
of valid pairs (empty, or 16-aligned `0x102610 ≤ start ≤ end < 0xC00000`)
in main/ov1/ov0 data with ≥6 pairs, ≥6 nonempty, median nonempty size
≥32, max size ≤0x30000, ≥2 chained adjacencies (`end` = next nonempty
`start`). This rejects s16-pair lookalikes (ov1 `0xE6CA8/0xE6DAC/0xE8B28/
0xE8C2C/0xE8C70/0xE8CE8/0xEA2FC`, median size 0/16) and main `0x954F4`
(4 pairs, 1 MiB "chunks"). Two adjustments, both documented in the tool:
the ov1 table is extended 3 pairs back from the discovered `0xE66FC` to
its consumer-proven base `0xE66E4` (`D_803528E4`; preceding s16 words
form a spurious valid pair at the discovered phase), and the pair-valid
run at `0x94264` is the bank directory misread at pair phase.

## Findings

- **ADPCM pool bases: all proven.** Consumer `func_800ABC0C` indexes
  `D_80129664[arg1]` with stride 12, DMAs `bank_start..bank_end`, then
  calls alBnkfNew `func_80109934(loaded, entry[2])`, which adds
  `entry[2]` to every ADPCM wavetable `sample_base`
  (`src/tu/bank.c` `func_80109830`). For all 32 SFX entries
  `pool_base == bank_end` — the sample pool immediately follows the bank
  metadata. Entry 16 duplicates entry 15 exactly, so the entries name
  31 distinct SFX banks; with the music bank (`pool_base == bank_end ==
  0xAE9250`, `seq_start == 0x925C40`) that is all 32 B1 banks.
  Validation: every `bank_start` carries `B1\0\1`; each pool's used end
  (`pool_base + max(sample_base+sample_len)` over its wavetables) lies
  0–14 B below the next bank start in ROM order (music pool: 12 B below
  bin-pool end `0xB93EF0`) — banks+pools tile `0x952FE0–0xB93EF0` with
  only alignment slack. This closes the wave-183/184/185 opaque item
  "30 SFX banks' pool bases unproven".
- **Wave-184 audio directory was misphased.** Its `0x94358–0x943F4`
  "17 pairs + data_start + MusicDescriptor" is bank-directory entries
  20–31 plus the music descriptor read at pair phase; there is no
  separate pair table or `data_start` word, and the consumer is
  `func_800ABC0C` (stride 12), resolving wave 184's "consumer
  unidentified" note. Byte reproduction was unaffected. Integration
  should replace `AudioDirectory` in `include/data_segments.h` with
  `AudioBankDirectory` here (and the `AlcSeqHeader`→ALSeq rename from
  wave 185 is still pending).
- **Consumer-confirmed pair tables** (stride-8, `size = end − start`
  into DMA loader `func_800967CC`): `D_80127564` `0x92164`,
  `D_801276A0` `0x922A0`, `D_8012907C` `0x93C7C`, `D_8012A330` `0x94F30`,
  `D_8012CF48` `0x97B48`, `D_8012D0E4` `0x97CE4`, ov1 `D_803528E4`
  `0xE66E4`. The other 13 extents are maximal runs: bases/consumers not
  identified, and a run may contain several sub-tables separated by
  empty pairs (tail runs are sparse: e.g. `0xA67A0` 200 nonempty /
  216 empty). Sparse tail runs are *not* stride-24 records — the three
  pair slots per 24 B all validate as independent chained ranges.
- No pair table was found in ov4/ov5 data under the same criteria.

## Opaque remainder

- **Charset/font**: unchanged — glyph-index table location unconfirmed
  (inventory §4); ov0/ov1 charset-order byte tables not converted.
- **Tail non-pair tables** between/after the pair runs (`0xA59D0–0xA5A10`
  pointer words, `0xA6450–0xA67A0`, `0xA74A0–0xA7830`, `0xA7970–0xA7B6C`,
  `0xA8AD0–0xA92F0`, `0xA9910–0xA9BE0`): byte/`0xFF`-pattern tables,
  `{s16, ptr}` and `{range, ptr}` descriptor arrays pointing back into
  the tail — likely the consumers/indexes for the unanchored pair
  tables, not yet typed.
- **Sub-table boundaries and consumers** for the 13 unanchored pair
  extents; chunk contents (textures/models/animation) remain binary
  assets, as do the ADPCM sample bytes themselves (now fully located).
- Everything else per inventory §8 (main bulk typing, char-overlay
  data, microcode blobs).
