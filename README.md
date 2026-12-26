# Flying Dragon (N64, USA) — matching decompilation

Goal: reconstruct C source that, compiled with the original compiler and
flags, rebuilds the retail USA ROM byte for byte (same SHA-1), then refactor
toward readable, self-documenting C while keeping the checksum green.

Target ROM (supply your own dump as `baserom.z64`, never committed):

- Size: 12,582,912 bytes
- SHA-1: `5472fe1dcaaacaecba8d1bed8eab4a2146e58665`
- MD5: `272b359d8f8ac48acbf053c262f422e4`
- Game code `NFDE`, title `FLYING DRAGON`, libultra 2.0I (header field)

Status: ROM identified and initial segment analysis done
(see `docs/rom-identification.md`). No build system yet — milestone 0 is an
asm-only split/relink that reproduces the ROM exactly before any C is written.

Rules:

- The ROM and extracted assets are never committed; the repo holds code,
  config, and tooling only, and builds from a locally supplied `baserom.z64`.
- Every commit on the matching branch must keep the full-ROM checksum green.
- Readability refactors that break the match get reformulated until they
  match, or live behind a `NON_MATCHING` variant.
