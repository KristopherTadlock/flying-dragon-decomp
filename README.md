# Flying Dragon (N64, USA) — matching decompilation

Goal: reconstruct C source that, compiled with the original compiler and
flags, rebuilds the retail USA ROM byte for byte (same SHA-1), then refactor
toward readable, self-documenting C while keeping the checksum green.

Target ROM (supply your own dump as `baserom.z64`, never committed):

- Size: 12,582,912 bytes
- SHA-1: `5472fe1dcaaacaecba8d1bed8eab4a2146e58665`
- MD5: `272b359d8f8ac48acbf053c262f422e4`
- Game code `NFDE`, title `FLYING DRAGON`, libultra 2.0I (header field)

Status: **milestone 0 done (2026-12-25)** — the ROM splits into header,
IPL3, entry, main (1,322 functions of asm + data), and one large bin segment,
and relinks byte-identically (SHA-1 above). Compiler fingerprinted as IDO 5.3 `-O2 -mips2 -G0`
(see `docs/compiler-fingerprint.md`). Function-by-function C matching is underway; matched functions live in
`src/` and the full ROM still verifies byte-identical after each batch.
Progress: 1015 of 1,322 main functions C-matched, 224532 of 523,792 main code bytes, plus 39 asm-documented handwritten functions (5,908 bytes, GLOBAL_ASM in src/asm/, counted separately, never as C); overlay 1: 292 of 394 functions, 115452 of 243,572 text bytes; overlay 0: 90 of 115 functions, 27368 of 52,848 text bytes; overlay 5: 14 of 14 functions, 6768 of 6,768 text bytes; overlay 4: 0 of 1 functions, 0 of 272 text bytes; character overlays 6-21: 16 of 16 functions, 15872 of 15872 text bytes (IDO 5.3 -O2 -mips1). Combined 1427 of 1,862 functions C-matched (76.6%), 389992 of 843,124 bytes (46.3%), plus 39 asm-documented.

Build:

    tools/setup.sh        # binutils-mips-linux-gnu, ninja, splat venv
    cp /path/to/rom.z64 baserom.z64
    make split            # splat: asm/, assets/, linker script
    make verify           # assemble + link + compare SHA-1

Rules:

- The ROM and extracted assets are never committed; the repo holds code,
  config, and tooling only, and builds from a locally supplied `baserom.z64`.
- Every commit on the matching branch must keep the full-ROM checksum green.
- Readability refactors that break the match get reformulated until they
  match, or live behind a `NON_MATCHING` variant.
