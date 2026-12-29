# Flying Dragon (N64, USA) — matching decompilation

Goal: reconstruct C source that, compiled with the original compiler and
flags, rebuilds the retail USA ROM byte for byte (same SHA-1), then refactor
toward readable, self-documenting C while keeping the checksum green.

Target ROM (supply your own dump as `baserom.z64`, never committed):

- Size: 12,582,912 bytes
- SHA-1: `5472fe1dcaaacaecba8d1bed8eab4a2146e58665`
- MD5: `272b359d8f8ac48acbf053c262f422e4`
- Game code `NFDE`, title `FLYING DRAGON`, libultra 2.0I (header field)

## Status digest (2026-12-29, wave 183)

Progress: 1017 of 1,322 main functions C-matched, 225928 of 523,792 main code bytes, plus 39 asm-documented handwritten functions (5,908 bytes, GLOBAL_ASM in src/asm/, counted separately, never as C); overlay 1: 292 of 394 functions, 115452 of 243,572 text bytes; overlay 0: 90 of 115 functions, 27368 of 52,848 text bytes; overlay 5: 14 of 14 functions, 6768 of 6,768 text bytes; overlay 4: 0 of 1 functions, 0 of 272 text bytes; character overlays 6-21: 16 of 16 functions, 15872 of 15872 text bytes (IDO 5.3 -O2 -mips1). Combined 1429 of 1,862 functions C-matched (76.7%), 391388 of 843,124 bytes (46.4%), plus 39 asm-documented. The full ROM verifies byte-identical (SHA-1 above) at every commit; percentages count code only, not graphics/audio/data.

Completed:

- ROM identified (known retail USA dump) and split with splat: header, IPL3,
  entry, main segment, and overlays 0, 1, 4, 5 and character overlays 6–21
  (segment table decoded, see `docs/overlay.md`); asm-only relink proved the
  layout byte-identically before any C was written.
- Compiler fingerprinted from the binary: IDO 5.3 `-O2 -mips2 -G0` for game
  code, `-O1` for libultra, `-O3` for audio units, `-O2 -mips1` for character
  overlays (`docs/compiler-fingerprint.md`). IDO 6.2/7.1 were tested against
  the remaining near-misses and decisively ruled out.
- 1,429 functions reconstructed as matching C in `src/`, smallest-first then
  breadth-first rotation (common library code first, hardest deferred,
  bounded attempts per function). Overlay 5 and character overlays 6–21 are
  100% matched.
- 39 handwritten libultra assembly routines (exception/thread/cache/FPU
  control; never C in the original build) integrated as documented
  `GLOBAL_ASM` in `src/asm/` with canonical libultra names and comments,
  counted separately from C-matched functions.
- Libultra region (`8010xxxx`–`8011xxxx`) identified against known library
  signatures: 31 confident / 49 tentative / 2 game code
  (`docs/libultra-identification.md`).
- Shared headers reconstructed (`include/{types,structs,globals,prototypes}.h`:
  164+ structs, 2,528 globals, 1,690 prototypes) and adopted by all 1,017
  matched main functions with the checksum staying green.
- Data/assets largely decoded: ~90% of the asset directory, 131 jump tables
  mapped, audio sequences/banks and credits data typed (see `docs/`).

Work remaining:

- ~394 C-matchable functions (main 266, overlay 1 102, overlay 0 25,
  overlay 4 1), concentrated in large game-logic functions: 176 functions
  ≥1 KB hold ~72% of the remaining code bytes.
- Known blockers: ~30 register-coloring plateaus a few diffs from exact and
  invariant under flag/version/permuter search; audio code bound by
  whole-file interprocedural coloring; large structural functions whose
  original source structure is not yet recovered. Matching in full
  original-file context is the next lever to test.
- Data extraction into the build (jump-table carve, graphics/model formats)
  so non-code segments generate from source-form data instead of the ROM.
- Readability phase: rename functions/globals/fields and document the
  matched C, testing every refactor by recompiling; cleanups that break the
  match live behind `NON_MATCHING` variants.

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
