# NON_MATCHING mechanism — design (wave184 w5, first tranche)

Status: **absent today.** `grep NON_MATCHING src include Makefile` finds
only the splat `macro.inc` label suffix and plan/README mentions. The
39 asm-documented functions and every unmatched function are bare
`#pragma GLOBAL_ASM("asm/nonmatchings/<piece>/func_X.s")` lines inside
the piece files in `src/*.c` (built via `tools/compile_src.py` ->
asm-processor -> IDO 5.3; per-piece opt level from
`docs/piece_flags.json`, default `-O2 -mips2`).

## Mechanism

Each resisting function keeps its slot in its piece file, wrapped:

```c
/* <canonical name if identified> [confidence]
 * <prototype>
 * <semantics, from the asm; caveats>
 * NON_MATCHING: clean C below is semantically equivalent, NOT matched
 * (best diff N words, waveXXX). Matching build uses the asm. */
#ifdef NON_MATCHING
<clean C>
#else
#pragma GLOBAL_ASM("asm/nonmatchings/<piece>/func_X.s")
#endif
```

- Default build: `NON_MATCHING` undefined -> GLOBAL_ASM -> ROM stays
  byte-identical, `make verify` green. This is the only build that
  counts for checksum/progress.
- Readability build: `NON_MATCHING=1 make` adds `-DNON_MATCHING` in
  `tools/compile_src.py` (one-line change: append to flags when the
  env var is set; asm-processor passes it through to IDO — verified
  wave184 w5, both branches compile through the real pipeline).
  This build is expected NOT to match the ROM; it exists so the
  clean C is compile-checked and readable in context. Never run
  `verify` against it and never count its functions as matched.
- Local struct views/externs needed only by the clean C sit above
  the `#ifdef` (declarations only, no code, matching build
  unaffected) or move into `include/{structs,globals,prototypes}.h`
  when shared. Header gaps found in tranche 1 are listed per
  function in the registry.
- Registry: `docs/non-matching.json`, one entry per function:
  name, canonical name + confidence, piece file, size, best known
  diff + source wave, validation (opt level, compiled size, word
  diff), caveats (ABI differences, dead code, header gaps).
  Functions in the registry are **never** added to `docs/matched.json`
  or the matched counts; if one later matches for real, remove the
  `#ifdef`, keep the C, delete the registry entry, add to matched.
- Admission bar: semantics confident from the asm (identified
  libultra tentative-or-better, or a low-diff plateau whose behavior
  is fully readable). Handwritten asm-only routines (cache/CP0/
  exception/setjmp/RSP microcode, the 39 asm-documented) do NOT get
  NON_MATCHING C — they were never C. Static/IPA-ABI functions may
  be admitted only with the ABI caveat recorded (clean prototype
  differs from the original register convention; source-level
  semantics only).
- Validation per function: compile the clean branch with IDO 5.3 at
  the function's unit opt level (game -O2, libultra -O1, audio -O3),
  check jal targets/order, behavior-critical constants and control
  flow against the asm, and report compiled size + raw/masked word
  diff vs the ROM bytes honestly. A small diff is not a match claim.

## Tranche 1 (wave184 w5) — 8 functions, 1,596 bytes

Candidates in `/tmp/fd-wave184-w5/candidates/` (not integrated;
project tree untouched). See `non-matching.json` alongside for the
registry entries as they would land in `docs/`.

| function | canonical (confidence) | size | piece | best diff before | clean C compiled |
|---|---|---:|---|---|---|
| func_800C082C | game, unnamed | 128 | f2B320 | 2w plateau | -O2 136B, 27/32w raw |
| func_80103530 | guRandom (tentative) | 44 | f6E130 | 5w | -O2 44B, 7/11w raw |
| func_801038D8 | guMtxL2F (confident) | 180 | f6E320 | 79 | -O1 148B, 37/37w raw |
| func_80109C40 | __alSeqGetByte (tentative) | 196 | f74700 | — | -O3 188B, 47/47w raw |
| func_8010A05C | alSeqNew (confident) | 276 | f74700 | — | -O3 280B, 63/69w raw |
| func_8010DBE4 | __osPfsCheckSum (tentative) | 252 | f786B0 | 68 | -O1 120B, 30/30w raw |
| func_801116FC | __alAddEvent (tentative) | 292 | f7C1E0 | ~24w @-O3 | -O3 272B, 63/68w raw |
| func_80113790 | __alSynStartVoice (tentative) | 228 | f7E340 | 49 | -O3 204B, 45/51w raw |

Word diffs are raw (relocations unapplied) over the shorter length;
they measure distance, not correctness. Correctness evidence:
jal target sequences identical to the original for all four calling
functions (800C082C, 8010A05C, 801116FC x7, 80113790 + jalr);
constants present in compiled output (2^-16 `lui 0x3780`,
0x7FFFFFFF, 1.0 double + div.d/cvt.s.d, multu/srl seed update);
sizes within ~15% at the unit opt level except where the original
is unrolled (8010DBE4 checksum, 801038D8 paired-element walk).

## Integration checklist (for the integrating wave)

1. `tools/compile_src.py`: honour `NON_MATCHING=1` env -> `-DNON_MATCHING`.
2. Paste each candidate into its piece at the GLOBAL_ASM slot,
   dropping the repeated `#include`s (pieces already include the
   shared headers). `ALSeqView` is defined in two candidates but
   both live in f74700 — define once, or move to `include/structs.h`.
3. Header gaps to close or keep local: globals D_801330E0,
   D_8012248C, D_802092A4; prototypes for func_801038D8,
   func_80109C40, func_80113790; Mtx/ALSeq/event struct views.
4. Add `docs/non-matching.json` (draft alongside this doc).
5. `make verify` (default) must stay byte-identical;
   `NON_MATCHING=1 make` must compile (checksum will differ — expected).
