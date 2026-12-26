# ROM identification (2026-12-25)

Source: Michael's uploaded `Flying Dragon (USA).z64`, extracted to
`baserom.z64` (gitignored).

## Identity — verified

| Field | Value |
| --- | --- |
| Size | 12,582,912 bytes (96 Mbit) |
| CRC32 | `91bc9aeb` |
| MD5 | `272b359d8f8ac48acbf053c262f422e4` |
| SHA-1 | `5472fe1dcaaacaecba8d1bed8eab4a2146e58665` |
| SHA-256 | `9025db18dfa8926b4ad0fbc003b641b3f6ccb107c23adee1195af6e453795060` |
| Byte order | big-endian `.z64` (magic `80 37 12 40`) |
| Title | `FLYING DRAGON` |
| Game code | `NFDE` (USA), version byte `0x00` |
| Header CRCs | `a92d52e5` / `1d26b655` |
| Entry point field | `0x80096400` |
| Libultra field | `0x00001449` → 2.0I |

Hashes match the known USA dump, so this is the standard retail image.

## Initial segment analysis — hypotheses, not yet proven

- `_start` at ROM `0x1000`: clears BSS at `0x8013efe0` (size `0xd0e90`),
  sets stack to `0x8016d550`, jumps to `0x800ba190`. This is consistent
  with the main segment loading at VRAM `0x80096400` (the header entry
  field): ROM `0x1000` ↔ `0x80096400`, so BSS start `0x8013efe0`
  corresponds to ROM `0xa9be0`.
- Main code: roughly ROM `0x1000`–`0x8d000`. 5,976 `jal` sites in
  `0x1000`–`0x90000`, 5,800 of them targeting inside the segment, 1,256
  unique in-segment targets — order of ~1,300 functions including libultra.
- Main data/rodata: roughly ROM `0x8d000`–`0xa9be0` (`jr ra` density drops
  to zero). Contains the credits strings (`0x9f7e8`) and RSP microcode
  (F3DEX/F3DLX.Rej/F3DLP.Rej/L3DEX 1.23 strings at `0xa27c0`+).
- A second code-like region at ROM `~0xa9c00`–`0x100000`: `jal` targets
  cluster in the main segment's VRAM range and around `0x8031xxxx`–
  `0x8036xxxx`, suggesting an overlay loaded near `0x80300000` that calls
  back into main. Load address and boundaries unproven.
- ROM `0x100000` onward shows no code signature (`jr ra` ≈ 0): assets.
  Character-name strings at `0xe5388` sit inside the second region, so it
  mixes code and data — boundaries to pin down.
- Almost no `$gp`-relative memory ops in the main segment (21 in the first
  1 MiB, all in one area), suggesting `-G0` codegen. Compiler identity
  (IDO 5.3/7.1 vs KMC GCC 2.7.2 vs other) is still open and must be
  fingerprinted against known libultra 2.0I functions.

## Open questions

1. Exact main-segment end and overlay load address(es)/boundaries.
2. Why `_start` jumps to `0x800ba190`, which does not look like a normal
   prologue under the `0x80096400` mapping.
3. Compiler and per-file flags.
4. Compression format(s) for assets, if any.
