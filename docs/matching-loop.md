# Matching loop brief (2026-12-25)

Goal (Michael, 2026-12-25 22:49 PT): continue until all functions are
matched in C and the full ROM recompiles byte-identical. Then create the
GitHub repo and push (not before; visibility still undecided).

State at brief time: 5 of 1,322 main functions matched (320 of 523,792
code bytes), commit `b5c8176`, `make verify` byte-identical
(SHA-1 `5472fe1dcaaacaecba8d1bed8eab4a2146e58665`).

## Method that works

- Compiler: IDO 5.3 `-O2 -mips2 -G0 -non_shared -Wab,-r4300_mul`
  (`~/workspace/tools/ido/5.3/cc`; see `docs/compiler-fingerprint.md`).
  Libultra objects may use different flags (try `-O1`); check per file.
- Extract a function: `python3 tools/extract_func.py func_XXXXXXXX`,
  draft with `.venv/bin/m2c -t mips-ido-c /tmp/fd-match/func_XXXXXXXX.s`,
  clean up types/structs, test with
  `python3 tools/match_test.py candidate.c func_XXXXXXXX ROM_OFF SIZE [SYM=ADDR ...]`
  and require `IDO 5.3 -O2 -mips2: MATCH`.
- IDO 5.3 scheduling is sensitive to source line formatting: assignments
  on separate lines vs same line can change the match. Try both.
- Integrate: add a splat `c` subsegment in `flyingdragon.yaml` in ROM
  order (carve only 16-aligned starts with 16-multiple sizes, or whole
  original files from `docs/file-boundaries.txt`), put C in `src/`,
  `make split`, `rm -rf build && make verify` must stay byte-identical,
  commit locally with progress counts, update README progress line.
- Prefer whole original files (boundaries list) over isolated functions
  as the queue progresses; context fixes register-allocation near-misses.
- Park near-misses with byte-diff counts in `docs/near-misses.md`
  (known: `func_800C09D0` 4 bytes, `func_8010B040` 2 bytes).
- Overlay: ROM ~0xA9C00-0x100000 unsplit; loader candidate
  `func_8009B2A4` walks a 0x28-byte segment table at `D_80122990`.
  Split and match it once main is substantially done, or earlier if it
  unblocks understanding. Data/assets may remain extracted blobs
  (gitignored) as in standard decomp projects; code must be C.
- Never commit/push `baserom.z64`, `asm/`, `assets/`, `build/`.
  Never push to GitHub until Michael says the recompiled ROM is ready
  to publish. Local commits only, author Muse <muse@localhost>.
- Report aggregate progress (functions, bytes, %, verify status,
  blockers) at each checkpoint, not just per-function landings.

- Rodata migration (2026-12-26): switch/FP functions that match modulo
  compiler-generated rodata placement are integrated via
  `docs/rodata.json` (func, ROM offset, size of the jump table / FP
  constants). `tools/gen_src.py` splits the containing file so the
  function is its own piece, carves the extent out of the data blob as
  a placeholder subsegment, and writes `docs/section_sizes.json`;
  `tools/fix_ld.py` (run by `make split`) swaps the placeholder for
  the C object's `.rodata` and lowers `.main` to SUBALIGN(4);
  `tools/trim_sections.py` trims IDO/GNU 16-byte section padding to
  exact extents during the build. First migrated: `func_800C443C`
  (jump table ROM 0xA070C, 44 bytes), ROM still byte-identical.

- Libultra -O1 (2026-12-26): per-piece optimization via
  `docs/o1.json` + `docs/piece_flags.json` + `tools/compile_src.py`;
  `tools/integrate_wave.py` accepts -O1 MATCH and records it.
  `tools/wave_lists.py libultra` assigns libultra-region functions.
  Zero-padding pieces between split functions are recorded in
  `docs/empty_pieces.json`; `tools/fix_ld.py` inserts the gap.
  Wave 26 (first libultra wave) matched 47 functions.
- Current checkpoint (wave 30): 717 of 1,322 main functions,
  92,276 of 523,792 main code bytes, ROM byte-identical.
  Remaining main: ~399 game + ~206 libultra-region functions;
  overlay still unsplit (see docs/overlay.md).

## -O3 pieces (2026-12-26, wave 40)
Some libultra float-arg wrappers (gu*-style, mtc1/mfc1 round-trips) match
only at IDO 5.3 -O3, e.g. func_801028E4, func_80103298, func_80103404,
func_801036B4, func_8010B1FC, func_8010F08C, func_8010F740. Support mirrors
-O1: docs/o3.json, gen_src splits the function into its own piece with
piece flag -O3, integrate_wave accepts -O3 MATCH (preferring -O2, then -O1),
match_test fast mode tries -O1/-O2/-O3. compile_src bypasses asm-processor
for -O3 pieces without GLOBAL_ASM (asm-processor rejects -O3). Rescanning
all prior wave candidates at -O3 integrated 4 more. Workers: always check
-O3 for float-arg / home-slot near misses.

## TU groups: -O3 static-callee context (2026-12-26, wave 60)
Some libultra/audio functions never match standalone at any opt level
but match exactly compiled together at IDO 5.3 -O3 with callees defined
`static` in the same TU. IDO interprocedural register allocation then
uses $t6-$t9 temps, preserves $a2/$a3 across static calls, and passes
params in $t2/$t3 with results in $t1 (e.g. VLQ readers). This explains
most "custom register convention" near misses in the audio/MIDI region.
Support: `docs/tu_groups.json` lists contiguous groups; `tools/gen_src.py`
emits the group extent as one piece whose source is `src/tu/<name>.c`
verbatim, compiled at the group opt level; static members get
absolute-address aliases in `undefined_aliases.txt` so external
references link (IDO strips static symbol names). First group:
midi15 = func_80115CC8 + func_80115D18 (static) + func_80115D48,
byte-exact as a TU (standalone diffs were 36/6/187). Also verified
exact-in-context but not yet integrated: func_80109C40/func_80109D04/
func_8010A05C (needs func_80109D64 between D04 and A05C matched in
context too; D04 has trailing duplicate jr/nop padding) and
func_80115848 (needs func_80115894 exact in context; currently 170
masked diffs). Workers: for near misses with $t6-$t9 temps or
caller-saved regs preserved across calls, build a multi-function TU
with static callees at -O3 and compare masked/located bytes; report
the whole group, not just the assigned function.
Checkpoint wave 60: 922 of 1,322 main functions, 177,200 of 523,792
main code bytes, ROM byte-identical. Overlay still unsplit.

Wave 61 TU update: IDO -O3 IPA emits functions in REVERSE definition
order, so TU source is written in reverse ROM order (with prototypes)
for emission to match ROM order. A tiny static helper inlined at every
call can be the missing piece; its emitted stub occupies its ROM slot
(func_80115840, a u8 byte reader). Whole MIDI TU func_80115800..
func_80115C70 (10 functions, src/tu/midi58.c) is byte-exact at -O3;
the midi15 trio after it is a separate TU (merging breaks D18/D48).
Audio quad func_80109C40/D04/D64/A05C in reverse-order TU: A05C exact,
D04 padding-only (trailing duplicate jr/nop), C40 12 masked diffs,
D64 89; func_8010A170 exact-ish (1) when included. func_8010BAE4
(2 diffs) / func_8010BA9C (27) resist all TU contexts and sit between
handwritten thread asm; likely handwritten, GLOBAL_ASM disposition.
Checkpoint wave 61: 926 of 1,322 main functions, 178,308 of 523,792
main code bytes, ROM byte-identical.

Wave 62 TU update: audio bank TU func_80109830..func_80109934 exact
at -O3 (src/tu/bank.c) — three inlined static helpers whose stubs are
the "empty functions" at 80109830/80109838/8010992C. Audio TU extent
is func_80109B00..func_8010A44C; in reverse-order -O3 TU all exact
except func_80109C40 (4 bytes, comparison operand order) and
func_80109D64 (79 bytes); D04's trailing jr/nop is stub slot
func_80109D5C (empty static called at D64 start). Game near misses
(98EDC/A4CD4/ADC70/AF450/D055C/F19B4) are -O2 coloring/scheduling;
TU context does not move them. Libultra file 80114B30..8011577C is
-O3 reverse-order but helpers non-static (static inlines/clones);
C90/E18/FA4 spill layout still unmatched. Remaining main after
wave 62: 290 game + 64 libultra-region + 40 asm-only functions.
Checkpoint wave 62: 928 of 1,322 main functions, 178,812 of 523,792
main code bytes, ROM byte-identical.

Wave 63: overlay 1 matching begins; 82 of 96 smallest overlay
functions matched exact in one wave (mostly -O2, a few -O1 pieces).
Padding gaps between overlay functions must be gen_src split points
or the gap collapses and later code shifts. Checkpoint: main 928/
1,322 functions (178,812/523,792 bytes), overlay1 82/394 functions
(9,884/243,572 bytes), ROM byte-identical.

## Coordinator resume (2026-12-27, waves 118-121)
In-flight wave verified and committed as wave 118 (dba0eef). Waves
119-121: main 973->980/1,322 (208,256/523,792 bytes), overlay1
285->287/394 (108,484/243,572), overlay0 85->86/115 (24,004/52,848),
overlay5 12/14, overlay4 0/1, character overlays 16/16. Combined
1,381/1,862 functions, 356,536/843,124 bytes, ROM byte-identical at
a78c288. Yield has collapsed to ~3-4 matches/wave: remainder is the
hard tail (register allocation/scheduling plateaus, TU-context and
handwritten-asm libultra). Low-diff near misses are listed in
docs/near-misses.md; best candidates in /tmp/fd-wave119*/120*/121*/,
older waves archived at ~/workspace/projects/fd-candidates-archive/.
Watch /tmp: worker variant files filled tmpfs (512M) and broke IDO
temp files + git object writes at wave 121; archive/clean old wave
dirs periodically. Nothing pushed (Michael: wait until recompiled).
Wave 122 (72 functions attempted across all segments incl. 12 low-diff
near misses): 0 new matches. Yield: w118 +3, w119 +3, w120 +3,
w121 +4, w122 +0. Remaining 481 functions / 486,588 bytes are
register-allocation/scheduling plateaus, TU-context libultra, and
44 asm-only handwritten functions. Next coordinator: whole-TU/file
context matching and large-scale permuter search are the untried
levers; smallest-first fresh waves are exhausted.
Correction/follow-up: wave 122 did produce one rodata-modulo match,
func_8009CB00, initially missed because integrate_rodata.py did not
define six-digit segmented D_ symbols. After fixing that, it
integrated exact (text + jump table) and make verify stayed
byte-identical: main 981/1,322 (208,800/523,792 bytes), combined
1,382/1,862 functions, 357,080/843,124 bytes; remaining 480
functions / 486,044 bytes.

## Phase 2 wave 123 (2026-12-27): 0 new exact; stale near-miss list
Permuter search (~70k variants) on 31 low-diff near misses, whole-TU
audio + libultra14 reconstruction, struct rewrites overlay4/5/0.
Five reported "matches" (func_800C09D0, func_800A9DE8, func_800B03E4,
func_8010B040, func_801021B0) were already in docs/matched.json —
near-misses.md was stale; workers must check registries first.
All remaining low-diff near misses are pure regalloc/scheduling/
spill-slot plateaus unmoved by mutation. Structural gains:
- Audio TU func_80109B00..8010A44C: 11/12 slots byte-exact in TU
  context (-O3 reverse order, statics C40/D04/D5C); only
  func_80109D64 remains, 53 diff bytes in its 0x2D case. Integrating
  the TU when D64 closes nets +4 functions / +1,332 bytes.
  Candidates archived fd-candidates-archive/wave123.tar.gz (w4).
- Libultra14 TU = n_audio mainbus; TU context does not move
  BD8(12)/C90(52); FA4 148, 1543C 434, 13790 49, 11E7C 25.
  SDK IDs for remaining libultra recorded in wave123 archive (w5).
- Overlay4 func_803B1C00 structure solved (message lookup, 114
  diffs, regalloc only); overlay0 func_8036FDF4 65, func_8036AE5C
  108 (regalloc); overlay5 ED9C/F6C8 = save serialize/deserialize,
  full struct layouts inferred, need loop-fusion matching (w6).
- func_80102750 improved 12->8 via line grouping.
Counts unchanged: combined 1,382/1,862, 357,080/843,124 bytes,
ROM byte-identical. /tmp wiped by VM refresh mid-wave; binutils/
ninja reinstalled; candidates archived per wave from now on.

## Phase 2 wave 124 (2026-12-27): 0 new exact, several near-closes
Candidates archived fd-candidates-archive/wave124.tar.gz.
- Audio TU: func_80109D64 53->2 diff bytes (lbu/sb prev in $v1 vs
  orig $a1; count/prev reuse type/tmp locals). TU otherwise exact.
  Closing D64 nets +4 funcs/+1,332B via TU group.
- Overlay5 ED9C 16 diffs, F6C8 24 (struct-row copies, b114 counter
  swap outer j/inner i, u32 counters; tail coloring only).
- Seqplayer TUs mapped: seq 801085D0..801096C0, snd
  8010A640..8010AC14 (A640 exact in TU though listed asm-only),
  cseq 80111E7C..801130D4; AC14 8 diffs -O3, 08670 2, 11E7C 22 TU.
- Env TU 8010F930..80110480, resample 80110480..80110780 (1056C
  161), aux 80110894..801113E0 (10DDC 41, size exact);
  func_8010C3E0 = __osViSwapContext, func_8010F300 = reverb init.
- gu: func_80102750 guRotateF 8, func_80102B50 guLookAtReflectF 12;
  PFS cluster -O2 size-exact candidates 117-1096 diffs.
- Overlay0 func_8036FDF4 65->45 (local alias p=arg0); overlay4
  func_803B1C00 still 114; largest funcs drafted (8009D6C4 display
  list builder, 8034D9B0 screen state machine).
Counts unchanged 1,382/1,862, 357,080/843,124, ROM byte-identical.

## Phase 2 wave 125 (2026-12-27): +3 functions, overlay5 complete
Overlay5 ED9C/F6C8 matched (line-grouping f-loop + single-word
struct-copy field f5D08/f2EB4 — $at load tell; struct-copy lever is
general). guRotateF func_80102750 matched (line grouping, volatile
zx). Combined 1,385/1,862 functions, 362,332/843,124 bytes, ROM
byte-identical at c11a58a. D64 still 2 diffs (helper/permuter
exhausted; whole-dispatch helper + larger permuter remain).
guMtxL2F 80, guLookAtReflectF 12, FDF4 45, AE5C 101, overlay4 106,
seq stub-pair mechanism solved (empty static called from TU),
090AC frame exact, env/aux frame-size gaps = unidentified locals.
Candidates archived wave125.tar.gz.

## Phase 2 wave 126 (2026-12-27): +1 function
func_800973C4 matched (dummy-if + line grouping). Combined
1,386/1,862 functions, 362,500/843,124 bytes, ROM byte-identical.
Near: func_80106A00 1 diff byte, func_801065F4 31, func_8009D670 7,
func_800A0374 55-67, func_803228EC 38, func_8009B578 padding-only.
Fresh overlay0/1/main batches all regalloc plateaus 22-462 diffs.
Candidates archived wave126.tar.gz.

## Phase 2 wave 127 (2026-12-27): +5 functions
PFS func_80106A00, func_801065F4, func_80105CA4 exact; overlay0
func_80371520 exact; func_8009B578 exact in TU context (standalone
padding drops in file piece; integrated manually, verify green).
Combined 1,391/1,862 functions, 364,460/843,124 bytes, ROM
byte-identical at 72102aa. D64 still 2 diffs after ~13.5k more
variants (helper/dummy-if/struct-copy/line-grouping/permuter) —
prev register pinned. Near: func_800ADBC8 2, func_800B3578 12,
func_8031682C 31, func_803228EC 35, func_800DEEFC 45.
Candidates archived wave127.tar.gz.

## Phase 2 wave 128 (2026-12-27): 0 new exact
Closers/fresh/TU batches all regalloc plateaus. Near: func_800F13E8
16, func_800F286C 18, func_8009A498 20, func_800ADBC8 2,
func_80108670 2 (mul.s operand canonicalization), func_8010AC14 8.
f40AD0 is largest remaining file (67 unmatched, 82,596B), -O2 fwd.
Combined unchanged 1,391/1,862, 364,460/843,124, byte-identical.
Candidates archived wave128.tar.gz.

## Phase 2 wave 129 (2026-12-27): +3 functions
func_800F13E8 exact (store-then-reload q->c form), func_800F286C
exact (init order p,head,i), func_800E04EC exact (nested != guards
+ chained 0.0f stores). Combined 1,394/1,862 functions,
365,524/843,124 bytes. Near: func_8009A498 7 (sp34 $f0 vs $f16),
func_8009B8E0 padding-only (TU candidate), func_80110DDC 41,
func_800AE038 50, func_800FCFC4 54, func_8010DBE4 68,
func_801116FC 74 (-O3, alEvtqPostEvent), func_800F1BDC 99.
Overlay0 fresh all >=876B now (smaller all matched/attempted);
overlay1 fresh smallest now 588B+. Libultra fresh exhausted:
only 4 archive-fresh left (801090AC, 8011293C, 8011211C,
8010887C, all >1.5KB TU-bound). Candidates archived wave129.tar.gz.
Note: two workers initially blocked on execution-risk approval;
replacements with explicit authorization wording completed.

## Phase 2 wave 130 (2026-12-27): +2 functions (TU padding)
func_8009B75C + func_8009B8E0 integrated manually: standalone
instruction-identical, epilogue nop padding depends on TU offset
mod 32 (9B8E0 at f5F90 TU offset 0x550, %32==16 exact); verify
green. Combined 1,396/1,862 functions, 366,252/843,124 bytes.
New lever: in-call mask assignment f(x &= 0x3F, x, ...) collapses
DA-family plateau (DA9F4 459->105, DA53C 447->114; apply DA7B4).
Seqplayer TU: Voice.f36 is u8 (090AC 1209->980), 0887C no status
local + 24B params (1739->1436), 08670 still 2 (mul.s order,
IPA-driven). Overlay low-diff closers (2-8 diffs) plateaued again
under ~20k new-lever compiles. Near: func_800B9E84 33,
func_800CABCC 34, func_80110DDC 40, func_800F1BDC 83,
func_8031CC5C 17 word diffs. Candidates archived wave130.tar.gz.

## Phase 2 wave 131 (2026-12-27): +2 functions, DDC TU-exact
func_800B9E84 exact (chained for-init flag=j=0), func_800BB768
exact (true u8[2][11][15] array). Combined 1,398/1,862,
367,004/843,124 bytes. func_80110DDC byte-exact in auxbus TU
context only (prototype (f32,s32,s16,u16), mutate n in place,
-O3 reverse, statics) — integration blocked: TU-group piece
needs whole extent exact (0974/B44/E8C plateaus) and
GLOBAL_ASM+-O3 unsupported; try minimal synthetic-caller piece.
Near: func_800F1BDC 13, func_800CABCC 34, func_800B06C0 40,
func_800E2930 53, func_800DA7B4/DA9F4 68, func_800B8D90 74,
func_8034725C 66 word diffs. Fresh frontier main 412B,
overlay1 848B. Candidates archived wave131.tar.gz.

## Phase 2 wave 132 (2026-12-27): +1 function (DDC piece)
func_80110DDC integrated as auxddc TU piece: static DDC + dead
synthetic caller (E8C call sites in if(0) + 81 dead if/else);
-O3 emits DDC exact 176B at .text+0 + 8B jr/nop stub, trimmed
via new tu_groups "trim" flag (gen_src/trim_sections support,
relocation-into-tail refused). Combined 1,399/1,862 functions,
367,180/843,124 bytes. Closers all plateaued (F1BDC 13, CABCC
34, B06C0 40, E2930 53, DA pair 68, 712F8 18, FDF4 45);
func_800F3130 24, func_80366CF8 292. /tmp wiped mid-wave:
w4/w5 candidates lost (reports only; 4725C seed gone).
Candidates archived wave132.tar.gz (w1/w3/w6) + wave132-w2b.

## Phase 2 wave 133 (2026-12-27): +1 function
func_800F3130 exact (dummy-if flips sw/lw order). Combined
1,400/1,862 functions, 367,644/843,124 bytes. func_800A9470 at
2 diffs (frame 72 vs 64 only). D64/08670 dead-caller pieces:
both still exactly 2 diffs in minimal form (08670 piece ready
to integrate once mul order flips; audiocore extent C40+D04+
D5C+D64 at 2 diffs total, integrates as trim TU group when D64
closes, netting 4). Overlay0 fresh exhausted (all 28 attempted);
overlay1 func_803315A8 44 word diffs. Parallel IDO compiles
race on temp files: per-compile TMPDIR/cwd required.
Candidates archived wave133.tar.gz.

## Phase 2 wave 134 (2026-12-27): 0 new exact, closers advance
Combined unchanged 1,400/1,862, 367,644/843,124, byte-identical
at 353a1eb. func_80111E7C 22->2 (byte-order v=(p[8]<<8)|p[9]|
(p[7]<<16); mul.s canonicalization, piece-ready trim form).
func_800A89E4 trunc 3 (arg0!=0 compares), func_800A9470 2
(frame), func_800BB9C4 28, func_800993A8 46, func_800D055C 56,
func_8034725C 29 word diffs (asymmetric x indexing).
Address-taken dead caller preserves ABI for extern libultra
pieces (AC14 8, BD8 12, 02B50 12, 03530 11, all trim-ready).
Candidates archived wave134.tar.gz.

## Phase 2 wave 135 (2026-12-27): +2 functions
func_80108670 (60B) and func_80111E7C (120B) exact as dead-caller
trim pieces (tu_groups seq670/cseq11e7c). Mul.s canonicalization
flip: identity op on one operand ((tempo * 1.0f) * factor) plus
typed struct-field load for the factor; either alone stays 2 diffs.
Combined 1,402/1,862 functions, 367,824/843,124 bytes, ROM
byte-identical. func_80109D64 still 2 diffs (audiocore extent
unchanged). Closers: BB9C4 trunc 8, 993A8 trunc 22, D055C trunc 51,
E940 158->65 (u16 proto + buf array local); A9470 2 / A89E4 trunc 3
plateaued incl. TU-context tries. Fresh main frontier 588B
(99130 baseline 60, CCDF0 146); overlay1 4725C 29 word diffs,
315A8 44; overlay0 siblings improved (B4DC 576, A958 971,
AF7C 999, 692C0 2467; single-byte copy loops unroll 4/iter).
Candidates archived wave135.tar.gz.

## Phase 2 wave 136 (2026-12-27): +2 functions
func_800F580C (640B) exact modulo rodata (8 double constants,
integrate_rodata); func_8010AC14 (308B) exact as ac14 trim piece
via absolute-address global access (*(void**)0x801342F0 stops
address/value temp coalescing; identity lever inert for extern
targets). Combined 1,404/1,862 functions, 368,772/843,124 bytes,
ROM byte-identical. Closers: D055C trunc 5, BB9C4 trunc 8,
993A8 trunc 14, 99130 trunc 27, CCDF0 trunc 89, E940 trunc 51;
03530 5 (absolute store), BD8/02B50 12, D64 still 2.
Overlay0: AF7C 999->22, 66CF8 292->4. Overlay1 closers
4725C/315A8 plateaued. Fresh main frontier ~648B+.
Candidates archived wave136.tar.gz.

## Phase 2 wave 137 (2026-12-27): +2 functions (overlay0)
func_80366CF8 (876B) exact and func_8036AF7C (1376B) exact modulo
rodata (48B jump table). Key lever: IDO scheduling/regalloc is
source line-number sensitive — same-line statement grouping flips
store order/coloring (66CF8 one joined line; AF7C three joins +
decl perm + dummy[2] frame restore). Combined 1,406/1,862
functions, 371,024/843,124 bytes, ROM byte-identical.
func_800D055C trunc 2 (cond >= unk190+1; INT_MAX caveat).
Absolute-address lever: only helps where orig keeps separate
address temp; lattice-optimal seeds elsewhere (12 targets
plateaued). Fresh main frontier 712B, overlay1 ~1560B+.
Candidates archived wave137.tar.gz.

## Phase 2 wave 138 (2026-12-27): 0 new exact
Combined unchanged 1,406/1,862, 371,024/843,124, byte-identical
at 133aebf. Line-grouping exhaustive sweeps (~55k compiles w2,
12k w4) plateau on low-diff set + overlay1 closers + f40AD0:
seed partition is local optimum; grouping needs source-form
change. Dummy-if hill-climb gains overlay0: B4DC 569->513,
68158 282->196 (-O2 via if(0){}else), AE5C 108->98.
Fresh main frontier 836B (BD520 127, A6D28 156 baselines);
overlay1 frontier ~1696B+. w1 worker aborted mid-sweep
(candidates archived, no summary). Candidates wave138.tar.gz.

## Phase 2 wave 139 (2026-12-27): 0 new exact
Combined unchanged 1,406/1,862, 371,024/843,124, byte-identical
at f0ab33e. Adjacent-statement swap lever (overlay0: 68158
196->164, FDF4 45->39, B4DC 513->510); dummy-if pair breaks
overlay1 315A8 44->33 masked. Big functions: 4D9B0 align
887->651 (glyph arrays), 9D6C4 align 2635->2094 (block-scoped
Gfx macro form), both regalloc/frame bound. Fresh frontiers:
main 896B, overlay1 1908B, f40AD0 fresh 1124B (E4380 250).
E52AC seed semantic-break flagged (uninitialized temp_v1).
Candidates archived wave139-w*.tar.gz.

## Phase 2 wave 140 (2026-12-28): 0 new exact
Combined unchanged 1,406/1,862, 371,024/843,124, byte-identical
at 05e6a13. Swap permuter gains store-heavy: BD520 trunc
119->102, B223C 101->95, E4380 250->106 (clause form),
68158 164->153, B4DC 510->454 (structure-changing, verify vs
asm before trusting). Low-diff set + overlay1 closers plateau
under swap/dummy/join (~19k compiles). f8270 TU context worse
for 9D6C4. Fresh frontiers main 1024B, overlay1 2248B.
Candidates wave140-w*.tar.gz.

## Phase 2 wave 141 (2026-12-28): +1 function
func_8010A640 (140B) exact as snd640 trim piece (static C, not
asm-only; dead caller = real A6CC live-range skeleton in if(0)
forces IPA params $s2/$s3; empty stubs called before each site).
Combined 1,407/1,862 functions, 371,164/843,124 bytes, ROM
byte-identical. B4DC wave140 454 form semantically wrong;
corrected 502. E4380 106->69 (temp merges). 4D9B0 align
651->619 (s16 input mask). Main closers structural plateau;
TU-context suggested. Candidates wave141-w*.tar.gz.

## Phase 2 wave 142 (2026-12-28): +1 function
func_8037180C (540B, overlay0) exact at -O2: dummy-if on
`t = local.sum.u.p.lo` plus direct tail store (no temp).
Combined 1,408/1,862 functions, 371,704/843,124 bytes, ROM
byte-identical. Main closers TU-context inert for D055C/BB9C4/
993A8/99130/E940/CCDF0 - do not re-run. Audio: A6CC 1106->1034,
1293C 1205->1092, FB04 frame exact, SDK layouts confirmed.
Overlay1: 4D9B0 masked 962->846 (dummy-if stacking), 2BA88
242->238, closers 315A8/4725C TU-context tie; fresh 1A564/
174D8/36554/33D80 baselined, only 4F7D4 (3480B) fresh left.
f40AD0: E4380/E3FC0 plateau 69/396, EF31C 1790->1408,
EFE44 fresh 1835. Fresh main: C86D0 66, FB548 123 size-exact.
Overlay0 baselines D4C8 106, F12C 337; 25 remain.
Candidates wave142-w*.tar.gz.

## Phase 2 wave 143 (2026-12-28): +1 function
func_800C86D0 (1136B) exact at -O2: sole SS1* local for
arg0->unk70, FP subtract as statement before call, dummy[2]
frame slot. Combined 1,409/1,862 functions, 372,840/843,124
bytes, ROM byte-identical. FB548 123->37 (struct pad fix +
p70 two-site local), B5A34 align 124->21 (constant-1 CSE
blocker). Audio: D64 still 2 (prev $v1 invariant; only full
TU incl. func_8010A05C untested), A6CC 1034->782 (f64 delta,
player->nextEvent.*, extern double), 1293C float->unsigned
(u8) fcsr fix. Overlay1: 4D9B0 dummy stacking exhausted 846,
33D80 rewrite 776->720, 4F7D4 fresh 856 exact-len, 2BA88
plateau 238. f40AD0: EF31C 1398, EFE44 rewrite 1742,
E4380 struct forms fail, dropped at 69; fresh D999C 1764,
E339C 1709. Overlay0 batch gains B978 515->179, F70C 371->244
(u8 params), 712F8 plateau 18. Trim pieces 03530 5 / 02B50 12
/ BD8 12 plateau; skeleton inert with address-taken caller.
Candidates wave143-w*.tar.gz.

## Phase 2 wave 144 (2026-12-28): +1 function
func_800FB548 (1104B) exact at -O2: element-pointer local at
first two index sites only + sequential FP assignment for
add.s operand order. Combined 1,410/1,862 functions,
373,944/843,124 bytes, ROM byte-identical. B5A34 align 21 ->
12 byte diffs size-exact (u16 fields break const-1 CSE;
$v0/$v1 early swap remains). Audio: A05C reconstructed 4
diffs, full C40..A2DC TU 6 diffs/1692B, D64 prev still 2 in
full context; A6CC 780; cseq conversions complete. Overlay1
masked: 4D9B0 747 (chained Fade assigns; track B structural
likely true form), 33D80 693, 4F7D4 855. f40AD0: EF31C 1395,
EFE44 1741 artifact-free form 1742, fresh ED978 1907,
E6EC4 2138. Overlay0: B978 146, F70C/7068C/B1C00 plateau.
Seq 08670 exact in TU; aux 10E8C 1032. Candidates
wave144-w*.tar.gz. /tmp wiped mid-wave; restored from archive.

## Phase 2 wave 145 (2026-12-28): +1 function
func_800B5A34 (1136B) exact at -O2: chained assignment
sp5C = buttons = D_80122488 flips early $v0/$v1 coloring.
Combined 1,411/1,862 functions, 375,080/843,124 bytes, ROM
byte-identical. Fresh main: A3540 183, A6600 562, 99F88 787
size-exact, 99A78 1164. Audio TU still 6 diffs (D64 2 +
A05C 4; all new shapes fail); A6CC 780, FB04 788, FEB0 211.
Overlay1 masked: 4D9B0 747->352 exact-len (volatile u8 head
+ goto dispatch), 4F7D4 855->539 (sp50 extern-char diff),
33D80 691. f40AD0: EC630 fresh 1165, EAEF8 fresh 1921,
EF31C clean 1790, EFE44 clean 1660. Overlay0: B978 146->104
(default break + element forms, frame exact), F12C 325,
F4E8 honest 401 (seed semantically broken); 25 remain,
inventory in wave145-w5 SUMMARY. Main mid-diff set plateau
(CABCC 34, B06C0 40, E2930 41, FCFC4 42). Candidates
wave145-w*.tar.gz.

## Phase 2 wave 146 (2026-12-28): 0 new exact
Combined unchanged 1,411/1,862, 375,080/843,124, byte-identical
at ba10c2f. Overlay1 4F7D4 masked 539->2 exact-length (frame
128 vs orig 112 only); 4D9B0 352, 33D80 691 plateau. Overlay0
stale big rebuilt honestly: 68E74 634->235, C964 708->256,
664C4 686->272 size-exact, C478 546->349 (several stale seeds
semantically broken). Audio separate-block Acmd macro form:
FEB0 211->32, FB04 788->590, 10B44 528->328, FFDC 947;
seq 086AC 339->270 (090AC 981 trade), aux 10974 honest 311.
Main: A6600 honest 502, 99F88 769, A3540 183 plateau;
low-diff set plateau under chained/volatile/element levers
except 9A498 7->4. f40AD0: EC630 1160, EFE44 1660, fresh
D8C18 3020, DC524 3521; E5674 last fresh. Candidates
wave146-w*.tar.gz.

## Phase 2 wave 147 (2026-12-28): 0 new exact
Combined unchanged 1,411/1,862, 375,080/843,124, byte-identical.
Overlay1 4F7D4 masked 2, frame 128->120 (union112 form masked
20); 4D9B0 352, 33D80 691 plateau. Overlay0: 664C4 272->31
size-exact, 68E74 235->35, C964 251, C478 338. Audio: FEB0 32
IPA-context bound, FB04 545, FFDC 949, 10974 278 table home
exact, 10B44 328. Main: A3540 183 plateau (rodata modulo-exact,
carve ready), A6600 489, fresh C0BB8 751/F9300 1181/C5CC8 1164;
9A498 wdiff 2, CABCC wdiff 12, 9D6C4 align 2094->1835 frame
exact (g=g self-assign lever flagged). f40AD0: E5674 fresh
3405 (last fresh), EC630 1160, D8C18 2972, DC524 3517.
Candidates wave147-w*.tar.gz.

## Phase 2 wave 148 (2026-12-28): +1 function
func_8009A498 (320B) exact at -O2: reuse y as scratch inside
if to kill copy-propagation into neg.s/add.s. Combined
1,412/1,862 functions, 375,400/843,124 bytes, ROM
byte-identical. Overlay1 4F7D4 masked 2 frame120 / pack112
masked 11; closers 315A8/4725C plateau. Overlay0 68E74
35->33 both-pointers-walk, 664C4 31 plateau. Audio: FFDC
949->616, FB04 545->469, 10974 278->183 size-exact, 10B44
328->173, 086AC 270->205; FEB0 32. Main C0BB8 align 76
size/frame exact, A6600 align 79 honest (char form broken),
9D6C4 wdiff 1676 (3 semantic seed bugs fixed: ptr scaling,
switch fallthrough, case-7 init), CABCC wdiff 12. f40AD0
EC630 1160->946 (tail duplication), EAEF8 1920. Candidates
wave148-w*.tar.gz. /tmp pruned of archived wave dirs.

Wave 149: +1 exact (overlay1 func_8034F7D4, 3480B, scratch-reuse
temp_v0 as &D_8DB060 scratch eliminating a54 home). Combined
1413/1862 (75.9%), 378880/843124 (44.9%), verify byte-identical.
Near: ov0 C478 338->40 (pos-0x14==0 kills constant CSE);
9D6C4 structurally exact (emitted 8424 exact, frame exact, 65/65
jal landmarks delta 0, wdiff 1479, sp1C0 home rotation);
C0BB8 align 49; audio FB04 frame 80 exact via decl perm (469);
seq net -61 (case-order perms; seq_s32 honest variant extent-exact);
EC630 932 (adjswaps, 946 form kept). Candidates wave149-w*.tar.gz.

Wave 150: 0 exact. Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Gains: ov1 4D9B0 masked 352->337 (dummy-if
hill-climb); ov0 C478 40->37, D4C8 106->105, 68158 seed broken
(honest 155); main ADBC8 wdiff 1 floor, D055C honest form wdiff 2
(levers removed, no score change); 9D6C4 all sp homes exact,
wdiff 1477, pure cyclic coloring rotation remains; f40AD0
E3FC0 396->355, D999C 1764->1423, EC630 946 form kept over 932;
audio env 1131->1087 (FEB0 32->30 param order, FFDC 616->574),
audiocore 6 diffs invariant. Candidates wave150-w*.tar.gz.

Wave 151: 0 exact. Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Big gains: ov1 4D9B0 masked 337->171
(pointer-form digit index + volatile-global CSE break, caveat);
9D6C4 wdiff 1477->505 (void callee returns + u16 cast web-priority
lever, caveat); f40AD0 E3FC0 355->287 emitted exact, EC630 933,
EF31C 1781; ov0 BC84 1493->1001, stale-big audited (A958 seed
broken, honest 993); audio FEB0 25, FFDC 573 size exact (wave150
a22 uninit lever found+fixed honestly), audiocore 6 invariant;
TU-context inert for ADBC8/C082C/C3114/A9470 floors; 801116FC
-O3-shaped w24. Candidates wave151-w*.tar.gz.

Wave 152: 0 exact. Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Audiocore 6->2 diffs: A05C EXACT in TU
(line-split init), only D64 prev $v1/$a1 remains. ov1 4D9B0
171->111 (void returns, remainder-temp digit form). f40AD0
EF31C 1781->1124 (widen narrow locals to unsigned int; narrowing
casts = broken trap). 9D6C4 wdiff 488. ov0 BC84 939, 70EFC 783,
E150 805, A464 980, 68E74 30. D19CC w13. 99A78 seed w251,
F9300 seed 355. Candidates wave152-w*.tar.gz.

Wave 153: 0 exact. Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Gains: f40AD0 E3FC0 287->136 (inline
temp, orig reloads), D999C 1359, EF31C 1119; ov1 4D9B0 109,
33D80 structural 681, 1A564 671 (seed width-broken), 32BFC 649;
ov0 9F48 931, 70EFC 768, E150 795, A464 971, BC84 937; audio
FFDC 555, audiocore 2 invariant (~3300 compiles, extent inert);
9D6C4 488 TU-context inert; C5CC8 seed w319, F9300 329; main
fresh batch baselined (F5A8C 6132B largest). Candidates
wave153-w*.tar.gz.

Wave 154: 0 exact (w2 overlay1 + w5 f40AD0 lost to restart drain,
redo wave 155). Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Gains: F9300 329->228 size-exact (void
params, f32 locals), C5CC8 w313 frame 200/192, fresh large
97A98 w740, BA130 w645, FFA98 w1030 emitted exact, FD0E8 w821,
F5A8C w1440 (K&R proto f32 promotion fix); audio FEB0 22,
10B44 143 (hi-temp first block), audiocore 2; ov0 9F48 928,
E150 764 at -O3. Candidates wave154-w1/w3/w4/w6.tar.gz.

Wave 155: 0 exact. Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Gains: F9300 228->60, C5CC8 w297
size+frame exact, FFDC 548 frame 176 exact (buf[24] first),
ov0 9F48 817, 70EFC 711, A464 888, E150 736 -O3; ov1 32BFC
617; fresh BA130 w576, 97A98 w726 size-exact; scaled-pointer
seed bugs + f32-arg proto levers found. Audiocore 2.
Candidates wave155-w*.tar.gz.

Wave 156: 0 exact (7th consecutive zero; steering pivot adopted:
audit remaining, whole-TU libultra/audio + overlay large struct
inference, systematic flag variants; stop+blocker report if
waves 157-158 also zero). Combined unchanged 1413/1862 (75.9%),
378880/843124 (44.9%). Gains: F9300 51 size-exact, A6600 143,
B51BC 418, F747C w640, FC52C w532, ov0 BC84 895/59F0 2001,
ov1 36554 610/1A564 654, FFDC 547, 10974 179 frame exact,
audiocore 2. Candidates wave156-w*.tar.gz.

Wave 157: 0 exact (pivot wave; 2nd zero since steering).
Audit: remaining 449 funcs/460,828 function-bytes; docs numerator
corrected 378,880->380,880 (45.2%); denominator includes 1,416
gap bytes (pure function denominator 841,708); true asm-only
39/5,916B; stale pre-140 pool 103/101,524B; fresh large main
20/32,644B. Flag sweeps: -O2/-mips2 game, -O3/-mips2 audio
uniquely correct, no flag lever. Whole-TU libultra/audio inert
for closers. Struct inference: 349D4 561, 33D80 643, 36554
honest 670. Candidates wave157-w*.tar.gz.

Wave 158: 0 exact (3rd zero since steering; 9th consecutive).
STOP RULE TRIGGERED: no wave 159 dispatched; blocker report
delivered instead. Combined unchanged 1413/1862 (75.9%),
380880/843124 (45.2%). Audit classes all worked: audiocore
extended TU 2740B extent at 2 diffs (D64 prev invariant to
struct typing/TU extent/-G; untried: other compiler version,
prev-as-2nd-arg inlined helper, snd-TU context); low-diff
plateau 15 targets zero improvement (~7.1k variants); stale
ov1 batch u16-web dominant (20588 338->198, 2CA94 293->203),
phantom-drop mostly harmful (real register setup); stale main
C21BC 20 (w10), A1F08 426->241 scaled-ptr; fresh large main
FEA60 w242 (true-proto -141), C2360 -O3 emitted-exact w397;
overlay closers F12C 309->11 (w145 seed; recorded "8" was
stale), 2BA88 537->162 (u16 width seed bug), rest plateau;
f40AD0 whole-file TU (118,576B, 203 funcs) inert for all 8
candidates (E3FC0 136, E4380 61 symbol-slice). Candidates
wave158-w*.tar.gz.

Wave 159 (2026-12-28, phase 3): IDO VERSION TEST, 0 exact.
Michael chose IDO 6.2/7.1 test + structural/unmeasured waves.
Six workers compiled best candidates for ~32 plateau/mid-diff
functions (main low-diff, audiocore TU + audio/libultra,
overlay1, overlay0/4, mid-diff) with IDO 5.3/6.2/7.1 across
flag variants, plus re-fingerprinted 144 matched items/157
functions. VERDICT: 6.2/7.1 never beat 5.3 anywhere; identical
output on most, strictly worse where different (C082C wd2->27,
C3114 2->22, D055C 2->38, CABCC 12->50, 3EB78 masked2->22,
4725C 27->85, F12C 8->146, B1C00 101->173, audiocore bd2->74
6.2 / 62 7.1, D64 prev still $v1 under all versions).
6.2 vs 7.1 nearly indistinguishable (differ on 1/144 matched
items). Re-fingerprint: 115/144 exact under 6.2, 116/144 7.1;
control func_800A4400 11 diffs both, as documented. Only
formally-live TU was C082C/f2B320 (16/16 neighbors exact
under 6.2/7.1) but its candidate is far worse there, closing
the lead. Compiler version is NOT the plateau lever; IDO 5.3
confirmed. Do not re-run version sweeps. Corrections: F12C
best 8/2 (wave123-w3), B1C00 best 101/45 (wave104-3, proto
caveat). Candidates wave159-w*.tar.gz. Combined unchanged
1413/1862 (75.9%), 380880/843124 (45.2%).

Wave 160 (2026-12-28): 0 exact. Structural: 9D6C4 wdiff 488
unchanged (~2050 variants, rotation inert); 4D9B0 masked 109
honest (108 volatile-flagged), 33D80 643->640; ov0 59F0
1996->1654 byte (plain switch), BC84 882->857, F12C 8/2
plateau confirmed (~390 variants + TU context), 92C0 frame/
case-order diagnosed. Unmeasured baselined: stale ov1 12
(masked 269-480, narrowing webs main lever, true-proto harmful),
stale main 12 (masked 212-779, CB2D8 355->212; CA5F8/9D144
seed bugs fixed), fresh large main last 10 (masked 105-374,
F9EA0 closest 105). Fresh pool now fully baselined. Candidates
wave160-w*.tar.gz. Combined unchanged 1413/1862, 380880/843124.

Wave 161 (2026-12-28): 0 exact. Structural gains: F9EA0 masked
105->38 exact len (2-arg callee), 59F0 1654->1408 byte exact
len/frame, BC84 857->753 frame exact (buf[6] locals), E4380
61->59, E3FC0 136->131, EC630 929->918, EF31C 1112->1103,
shared f40AD0 structs merged. Audiocore snd/mega-TU context:
D64 still 2 in every extent/order/static mix — TU lever closed.
Stale ov1 tail+closers baselined (513CC masked4, 4D42C 5,
256BC 6, 3FEF8 8 plateaus; big five ~410-477), stale main 12
(A05F8 202, C501C 211 size-exact; adjswap uninit trap rejected),
stale libultra/audio 12 (13790 49->38, A6CC 790->738).
Candidates wave161-w*.tar.gz. Combined unchanged 1413/1862,
380880/843124 (45.2%).

Wave 162 (2026-12-28): +2 exact. func_800A05F8 (1488B, gDP
macro block-scope local + write order) and overlay1
func_8031C08C (340B, chained zeroing + if(!v)) integrated;
combined 1415/1862 (76.0%), 382708/843124 (45.4%), verify
byte-identical. Gains: F9EA0 95->91, C501C 319->278, 59F0
1408->1257, BC84 753->701, BA88 masked131->98, E4380 59->39,
13790 38->19 honest (8 flagged), 100C00 104->28, AA1EC
padding-exact (TU pad integration owed). Stale pools now
essentially fully baselined. Candidates wave162-w*.tar.gz.

Wave 163 (2026-12-28): +3 exact integrated, verify byte-
identical. func_800AA1EC (148B, TU-offset padding in f14D90
piece; main.c decl s32), func_80100C00 (732B, angle/theta
same slot, rodata carve), func_8009F7AC (428B pad, trailing
if(arg2){} flagged dummy). Combined 1418/1862 (76.2%),
384016/843124 (45.5%). Gains: C501C 278->144 (f3A u8),
F9EA0 91->79, BA88 masked98->86 (flagged index), 59F0
1257->1095 chained assigns, BC84 701->653, 92C0 frame-128
form built, F5A8C emitted-exact w1415, 13790 honest 8,
993A8 maskedW2. Candidates wave163-w*.tar.gz.

Wave 164 (2026-12-28): +2 exact integrated, verify byte-
identical. func_800C21BC (180B, same-slot buf/r merge),
overlay1 func_8031B744 (2376B, A05F8-style cleanup: typed
Gfx* direct assigns, GFXW macro, BEGIN block expanded in
situ on separate lines). Combined 1420/1862 (76.3%),
386572/843124 (45.8%). Gains: C501C 144->44 (volatile f10
field forces lui/addiu bases; volatility unverified, flag
removed), F9EA0 79->78, E4380 39->34 honest, 13790 8->5
flagged dummy (honest 8 kept), F5A8C w1415->1381 emitted-
exact (s8 truncation flagged; honest w1408), FFA98
w982->974 (ft4 f64), 33D80 masked 641->640, B3F88 76->71,
A0374 52->43. Plateaus held: 993A8 maskedW2, ov0
59F0/BC84 seeds optimal, 92C0 directed s3/s4 form worse
(2696), D9B0 masked105 (volatile 104 flagged). Candidates
wave164-w*.tar.gz.

Wave 165 (2026-12-28): +1 exact integrated, verify byte-
identical. Overlay1 func_8033FEF8 (212B; first call arg1
0 -> D_8035AD0C global just stored 0, folds to zero but
fixes t1/t2 rotation + a1 scheduling). Combined 1421/1862
(76.3%), 386784/843124 (45.9%). Gains: A7708 w1078->879
(A05F8-style cleanup), F5A8C w1381->1360 flagged / honest
1408->1370 (4-struct split + proto pair), FFA98 w974->909
(per-temp f32/f64 widths, coloring caveat), EC630
918->901, EF31C 1103->1083, ov0 68158 155->59, B223C
95->53, FEA60 752->623. Plateaus: C501C 44 (volatile f10
load-bearing), F9EA0 78 honest (74 flagged dummy), E4380
34, 9D6C4 w488 rotation invariant, ov1 513CC masked4 /
4D42C 5 / 256BC 6. Candidates wave165-w*.tar.gz.

Wave 166 (2026-12-28): 0 exact (first zero wave since
161; combined unchanged 1421/1862, 386784/843124, 45.9%).
Gains: A7708 w879->776 (C038/C288 u32 index -> sll/subu
expansion), E5674 w1029->979, DC524 w1012->993 (AEA8 is
struct value), F5A8C w1360->1356 flagged / honest
1370->1367, FFA98 w909->908 (exact-size w912), A0374
43->37, BD520 102->80 (arg=global-just-stored lever
again), F70C 244->221, 68158 59->58. Plateaus: ov0
low-diff six (F12C masked2, 712F8, 68E74, 664C4, C478,
FDF4), B223C 53 (cast width pure coloring, semantics
verified), D5DBC 137, F3054 164, 315A8 40, E2930 41.
9D6C4 w488 parked: macro-helper and TU-decl hypotheses
both failed; orig has one extra t-web at FB40 setup.
Candidates wave166-w*.tar.gz.

Wave 167 (2026-12-28): 0 exact (2nd consecutive zero;
combined unchanged 1421/1862, 386784/843124, 45.9%).
Near-exact: B33E0 189->9 byte (element-pointer r after
call; x/y frame offset + one swap remain). Gains: A7708
w776->709 (zero-chain split), DC524 w993->954 (pp local
forces &global CSE+reload), E5674 w979->977, ov1 36554
masked 660->620, 174D8 688->679, 1A564 654->653, D8C18
w868->813 (true protos + phantom drop), BA130 w576->573,
FD0E8 w799 emitted-exact, FFA98 w908->907, BD520 80->79,
315A8 40->38, AF820 109->99, 442F0 94->88. F5A8C frame
120 both; delta is extra s1 pool. Candidates
wave167-w*.tar.gz.

Wave 168 (2026-12-28): +2 exact integrated, verify byte-
identical. func_800B33E0 (296B, decl order q,r,x,y,p +
r-block reorder) and func_800AE038 (356B, (s16)(f32)
casts + stmt reorder). Combined 1423/1862 (76.4%),
387436/843124 (46.0%). Gains: C501C 44->20 (zero-chain
split; volatile f10 still flagged), BA004 38->24, B8D90
58->32, ov1 36554 masked 620->612, 174D8 679->669,
1A564 653->639, D9B0 105->103, BA130 w573->523, D8C18
w813->779 emitted-exact, 97A98 w726->652 (emitted +32),
A7708 w709->707, DC524 w954->948, E5674 w977->972.
Steering 2026-12-28 17:07-17:19 PT: libultra-region
identification, common-library-first / hardest-deferred
/ attempt-budget rotation, global struct/header
reconstruction, asm-only documented as GLOBAL_ASM with
canonical names/comments (C vs asm counts distinct).
Candidates wave168-w*.tar.gz.

Wave 169 (2026-12-28): 0 exact; strategy wave per
Michael steering (libultra ID, rotation, headers,
asm-only documentation). Combined C-matched 1422/1862
(76.4%), 387388/843124 (46.0%) + 39 asm-documented
(5908B) + entrypoint. Headline correction: func_801161D0
(rspboot tail, GLOBAL_ASM) removed from matched.json
(-1 func / -48B vs wave168 headline). Libultra region
8010xxxx-8011xxxx: 82 unmatched / 41892B identified 31
confident / 49 tentative / 2 unknown (both game code);
docs/libultra-identification.md. Asm-only reconciled:
35 truly asm-only + 3 rspboot extents + 161D0 documented
in src/asm/ with canonical names (docs/asm-documented.
json); FEB0/10B44 reclassified to C pool (audio TU
fragments, need re-split). Headers: 164 merged structs,
2528 globals, 1690 prototypes consolidated into include/
(draft, gcc-validated, IDO/byte-match adoption pending);
docs/header-reconstruction.md. Gains: A0374 37->13
(reverse zero-chain), libultra 10974 masked 179->142,
1056C 152->143, 07F78 honest 322->297, AAFF0 215->173,
E194 121->109. B8D90 seed mapping semantically wrong
(flagged, honest 61). Candidates wave169-w*.tar.gz.

Wave 170 (2026-12-28): 0 exact (2nd consecutive zero;
combined unchanged 1422/1862 C-matched, 387388/843124,
46.0% + 39 asm-documented). Libultra round 2: no
asm-documented function moves to C (BAE4 2 diffs, BA9C
27, both regalloc plateaus; bzero 137->114, bcmp
238->226). Headers IDO-validated: prototypes.h include
fix + named alt structs applied to include/; sample
37 baseline-exact -> 25 exact with types+structs+
globals, 17 with all four (prototypes main blocker).
Rotation gains: ov1 1C2D8 full 229->29 (explicit
unroll), 26550 275->80, 36140 272->209, CBE50 40->16,
B3B04 120->94, C80A8 132->116, 975C8 152->125.
Closers all parked at seed (A0374 13, C501C 20, BA004
24, twins 25, 315A8 38, B8D90 honest 61). Audiocore
D64 masked2 invariant to ~190 fresh variants + TU
extension; FEB0/FFDC auxbus TU boundary confirmed.
Candidates wave170-w*.tar.gz.

Wave 171 (2026-12-28): +2 exact, zero-run reset.
Combined C-matched 1424/1862 (76.5%), 388496/843124
(46.1%) + 39 asm-documented (5908B). Exacts: ov1
func_8031C2D8 (560B; original-source typo preserved,
dst[8]=src[6] not src[8]) and libultra func_8010E940
(548B, tentative __osPfsReadRam; canonical protos:
u16 page arg, 1-arg func_8010EE20(u16), buf[4],
goto-out tail). Header adoption pilot integrated:
24 matched files converted to shared types/structs/
globals headers (local prototypes kept, prototypes.h
not adopted), exact-only; strict pre-check (local
extern/field types == canonical, no volatile) went
10/10, pool 209 of 369 convertible of 1011 main.
gen_src.py: pieces containing a converted file get
types+structs+globals in place of common.h, and
surviving local extern D_ declarations in unconverted
neighbours (struct-brace/multi-declarator/fnptr forms)
are aliased per-function against globals.h. Full ROM
byte-identical after integration. Rotation gains:
main C7E20 masked 120->23 (missing else-branch call),
ADEA8 218->104, 9C1A8 192->88; ov1 21600 full
464->199, 4B464 438->241; medium 36140 209->97,
C65D0 204->96 FLAG, 975C8 133->86. Libultra round 3:
06790 (osPfsDeleteFile) masked 234->87 honest via u16
page protos + OSPfs pad fix; E6F0 dummy-free at 205;
03530 masked5 / 13790 masked8 parked. Closers parked:
A9470/D055C w2, F1BDC w4, B3578 honest 12 (u8 proto
flagged/rejected), CBE50 16 FLAG. Header gaps noted:
Struct_801224C0 lacks unk17C, unk16C signedness.
Candidates wave171-w*.tar.gz.

Wave 172 (2026-12-28): 0 new exact (1st zero after
wave171); combined unchanged 1424/1862 C-matched
(76.5%), 388496/843124 (46.1%) + 39 asm-documented.
Header tranche 2 integrated: 36 more matched files
converted to shared types/structs/globals (60 total,
29 pieces), strict pre-check now 46/46, remaining
strict pool 152. Header gaps landed in structs.h:
Struct_801224C0 unk17C s32 added, unk16C s32->u32
(orig sltiu); validated exact on all 60 converted
standalone + full ROM byte-identical. Canonical
headers as matching context tied everywhere, helped
nowhere (w6 A/B): remaining diffs are regalloc/
scheduling plateaus, not type-context errors; gaps
recorded (B4A0 unk6C, missing globals D_801364A0/
1306C0/20A858/208370). Libultra PFS round 4 gains:
E6F0 (__osPfsWriteRam) masked 205->21 (mirror of
exact E940), 06790 87->38 (unspecified-proto E6F0()
at call site load-bearing), E194 117->60 (seed Id
struct size bug fixed), DBE4 68 parked. Rotation:
main A6220 bd 299->52, CF924 271->117, C6ABC
279->119; ov1 FAF4 full 579->175, 6E7C 710->191,
2D28 801->277. Overlay closers found untouched at
masked 2-5 (wave123 seeds): 2765C 4->1, EB78 2,
418F8 2, A2E4/FD4C 4, 8F28 5, all parked (dummy-ifs
load-bearing in three). Medium: C7E20 full 27->25,
975C8 86->84, C65D0 volatile dummy removed (plain
dummy ties, still flagged). Candidates
wave172-w1..w7.tar.gz. binutils-mips-linux-gnu
reinstalled after VM refresh wiped it.

Wave 173 (2026-12-28): +1 exact, zero-run reset.
Combined C-matched 1425/1862 (76.5%), 389004/843124
(46.1%) + 39 asm-documented. Exact: func_800F1BDC
(508B; test field directly, load v inside branch —
orig $a1 coloring + delay-slot move; integrated in
shared-header form, match_test.py now passes
-I include). Header tranche 3: 39/41 exact (strict
recipe 85/87; failures D5F2C B780 unk74 alt-view gap,
C7F5C struct-size stride), 100 files converted total,
39 pieces; 7 missing globals added to globals.h with
ROM corroboration (D_801306C0 u8[], D_801364A0 f64
90.0, audio f32/f64 constants, D_80208370, D_8020A858);
remaining strict pool 111 unattempted. PFS round 5:
E6F0 masked 21->11 (inline buf stores, frame now
orig 104), 06790 38->15 (E940 also unspecified-proto
in that TU), E194 60 / DBE4 68 parked, DCE0
(__osPfsRepairId) 428->262. Closers all parked at
seed (ov1 masked 1/2/2/4/4/5, A9470/D055C w2 with
header-gap casts dropped at tie, C7E20 masked21).
Rotation: main C3E0 bd 369->229; ov1 57FC full
887->263, 29C0 934->438, 45BC4 840->547; structural
A6220 bd 52->24, 42D28 236->176, FAF4 honest cast
form 160->152 (slt x9 as orig). Candidates
wave173-w1..w6.tar.gz.

Wave 174 (2026-12-28): 0 new exact (1st zero);
combined unchanged 1425/1862 C-matched (76.5%),
389004/843124 (46.1%) + 39 asm-documented. Header
tranche 4 integrated: 41 exact + 3 proposal files +
AA1EC (TU-padding, byte-identical in piece) = 145
converted total, 47 pieces. Struct proposals landed:
Struct_8020B780 +0x74 union (s32 unk74 / s_unk76 alt
view; B780 unk76 obs were multi-anchor artifacts),
Struct_D_8020A7DC size 0x20->0x78 stride. Recipe
fixes: per-receiver field check, local==canonical
size when indexed; strict pool corrected to 129
(bare struct* bug), 87 unattempted remain. Libultra:
06790 masked 15->8 (unsigned bank + (s32) compares;
remaining andi-vs-or at E414 calls), E6F0 11 / DCE0
262 parked invariant, new __alSeqGetByte 140 /
__alSeqGetVarLen 75 (static/IPA TU needed). A6220
bd 24->10 (range-check form folds to orig slti).
Rotation bands thinning: main bd473-516 mostly
small gains (E78B4 476->389, B7EE4 515->442), ov1
untouched pool down to 26 (EBC0 full 1045->503).
De-m2c: ACC84 full 1368->1260, 22220 1142->804,
1696C unroll 947->653. Candidates wave174-w1..w6.

Wave 175 (2026-12-28): +2 exact. Combined C-matched
1427/1862 (76.6%), 389992/843124 (46.3%) + 39
asm-documented. Exacts: func_800A6220 (516B;
direct-field fade loops + capture-return keeping v0
live) and func_80106790 osPfsDeleteFile tentative
(472B; u8 bank + (s32) bound compares + u8 E414 bank
param = matched definition). Header tranche 5:
38 exact + E68D4 bonus + 9B578 TU-identical = 185
converted total; strict remaining 48; AEA8/B4A0
unk76 union proposals rejected (no demand; premise
misattributed), follow-ups B780 unk42 s16 view /
multi-anchor relaxation. Audiocore TU re-verified:
C40/D04 exact-in-TU (static, -O3), blockers D64 2 /
A05C 4 diffs invariant; TU nets +5 funcs/1328B when
they close, do not integrate partial. PFS splice
dead lever. Rotation pools: main untouched 88 (24
low-band incl. 2 bogus seeds + 62 bd>=666 + 2
unseeded), overlay untouched 4 largest. Unsigned-
web cast lever: D26BC bd 607->306. Repo tree drift
(headers/tools reverted mid-wave by concurrent
harness) detected, restored, workers re-verified vs
HEAD. Candidates wave175-w1..w6.tar.gz.

Wave 176 (2026-12-28): +1 exact. Combined C-matched
1428/1862 (76.7%), 391204/843124 (46.4%) + 39
asm-documented. Exact: func_800CC4C0 (1212B;
chained assignments only, seed bd 783->0; switch
jump table carved rodata 657680/52B, 13 cases).
Header tranche 6: 47/48 exact + proposals FC374
(B780 unk42 s16 union view), F83C4 1148B (unkA0
anon union + multi-anchor), AABF0 (globals
D_801841E8 char[]) = 235 converted total; strict
pool EXHAUSTED. Remainder: 27 multi-anchor relaxed,
43 size-gated strict-ok, 139 loose, 363 structs.h
coverage long tail. Overlay untouched pool
EXHAUSTED (last 4 ov1 attempted, parked masked
535-651); every unmatched ov0/ov1 function has had
a dedicated pass. Main low-band untouched 26
attempted: 0 exact, low band bd2-12 all coloring
plateaus parked at seed; unseeded seqp/cseqp
ProcessEvent/Handler now have real m2c drafts
(static/IPA TU context needed for ProcessEvent
pair). Closers/audiocore: no improvement anywhere
(E6F0 sb-perm space provably exhausted 720/720).
Structural: FAE5C masked 521->435, 22220 751->733.
Rotation high band: CC4C0 exact, E0E28 666->460
(pp locals); 48 remain bd>=784. Repo-tree drift
recurred twice during integration (structs/globals/
gen_src/match_test reverted to pre-171 snapshots);
restored from HEAD, edits reapplied, verify
byte-identical. Candidates wave176-w1..w6.tar.gz.

Wave 177 (2026-12-28): +1 exact. Combined C-matched
1429/1862 (76.7%), 391388/843124 (46.4%) + 39
asm-documented. Exact: func_80114BD8 __alFxSend
tentative (184B, -O3; Acmd macro form, unspecified-
proto callee, masked-in reuse). Libultra tentative
12 smallest attempted: 14C90 __alFxProcess bd29,
116FC __alAddEvent 67, DBE4 68; static/IPA four
(FEB0/086AC/10974/10B44) confident IDs, TU
candidates FEB0+FFDC, 10B44+10E8C+10974; -O1 never
competitive in set. Header tranche 7: 92/92 exact
(27 multi-anchor + 43 size-gated + 22 bonus gated)
= 327 converted total, no header change; piece-
context proof 59/62 exact, 3 byte-identical to
baseline. Rotation high band 28 attempted (bd
784-1232): 0 exact, structural band wd252-445,
small gains (96B24 zero-chain, B1184/EA61C/BC8B0
pp locals, 5DF0 guarded unroll); remaining
untouched 20 (bd1239-2113). Closers: D26BC clean
366->252 direct-field, FAE5C 435->424, EBC0
423->418; 315A8/4725C/2BA88 parked. Structural:
22220 733->680 chained init; 1696C/ACC84/AE274
parked frame/home blockers. Bogus pool seed found
(B8F38 proto file defines B713C). Candidates
wave177-w1..w6.tar.gz (w4 original errored in
restart drain, replacement delivered exact).

Wave 178 (2026-12-28): 0 exact (1st zero after
175-177 exacts). Combined unchanged 1429/1862
(76.7%), 391388/843124 (46.4%) + 39 asm-documented.
Header tranche 8: 137/138 loose-not-strict exact
(exception-view casts) + proposal globals
D_8013F974/97C/980/984 s32->u32 unlocking 96450
= 465 converted total; loose pool exhausted bar
none. Low-address D_0091EE20/D_00925C40 added to
undefined_syms (converted file lost local extern
aliasing). Rotation: 14 high-band attempted, 0
exact, gains 017B0 1536->1241, BF908 1363->1282;
6 untouched remain (bd1615-2113). Bogus proto seed
again (F8990). Libultra closers plateau (14C90
bd29 coloring, 116FC 67, DBE4 68); every tentative
ID now attempted. TU work: auxbus FEB0 bd31 exact
len / FFDC 476 in TU; envmixer 10974 299, 10B44
412, 10E8C 1020, DDC exact-in-TU (already
integrated); seqp/cseqp typed reconstruction,
Handler 1053/1118, TU frame/IPA blocker. Closers
revisit 12: no improvement, no FLAG removal.
Candidates wave178-w1..w6.tar.gz.

Wave 179 (2026-12-28): 0 exact (2nd consecutive
zero). Combined unchanged 1429/1862 (76.7%),
391388/843124 (46.4%) + 39 asm-documented. Header
tranche 9: 294 exact (70/70 no-bucket helpers +
224/327 unanchored/named-field via byte-offset
exception views) = 759 converted; gate-free
remaining 112. Main untouched pool EXHAUSTED (last
6 attempted, structural wd390-682). Audiocore TU
invariant masked6 stands (~450 more compiles; next
lever different version/SDK form, not permutations).
Auxbus/envmixer: F930 exact-in-TU (already matched
standalone, FB04 blocks TU), Env.f24/f2A u16 ->
10B44 exact length bd374, 10974 exact length bd203
(caveated form), FEB0 bd31 plateau, FFDC 480.
Seqp frame analysis: extra Event/scalar locals
below evt, CSeq locals shifted +0x30/+0x28.
Overlay0 12 revisits plateau (F12C 8/2 stands).
Largest six fresh-lever: A7708 bd1923->1619 exact
len, F5A8C honest 3554->3529, others seed.
Candidates wave179-w1..w6.tar.gz.

Wave 180 (2026-12-28): 0 exact (3rd consecutive
zero). Combined unchanged 1429/1862 (76.7%),
391388/843124 (46.4%) + 39 asm-documented. Header
tranche 10: 194 exact + 6 TU conversions = 965
cumulative converted; remaining pool 59+2.
Structs/globals additions applied. Prototypes.h
v7 (731/759 standalone exact) + 9 definition edits
applied; pilot adoption deferred: prototypes.h in
a piece conflicts with neighbours' local protos
(piece compile fail) — adoption must be piece-aware.
Permuter built (61k compiles): closers invariant
at 5-9k variants/function, 14C90 bd29->27 only;
audiocore masked6 invariant under permuter too.
TU: seqp frame-locals can't close layout; envmixer
10974 bd197/10E8C 1020 gain; FFDC 463 flagged.
Overlay1 largest plateau (36554 seed type bug fix
612->600). Data inventory docs/data-inventory.md:
11.74MB data, bin pool 97%, no compression magic,
asset directory 52.2% decoded, extraction order
recorded. Candidates wave180-w1..w6.tar.gz.

Wave 181 (2026-12-28): 0 exact (4th consecutive
zero). Combined unchanged 1429/1862 (76.7%),
391388/843124 (46.4%) + 39 asm-documented.
Prototypes adoption piece-aware: v8 header +
gen_src aliasing, 517/731 adopted (548 tier1 +
166 tier2 files), ROM byte-identical; 214 stranded
in 22 excluded pieces. Header tranche 11: 16/16
diff<=9 exact incl seq670/cseq11e7c TU mul.s typed
chain = 981 converted, remaining 36. Permuter
shallower closers invariant, BA004 24->17, C7E20
21->20. TU param-declaration-order lever: FEB0
31->24, FFDC 471->443, envmixer gains. Data:
131 uncarved jump tables mapped/validated
(docs/jump-tables.md), strings/charset typed,
asset directory 52.2%->87.2% decoded
(docs/asset-directory.md). Overlay1 mid gains
8/12. Candidates wave181-w1..w6.tar.gz.

Wave 182 (2026-12-28): 0 exact (5th consecutive
zero; stop rule at 6). Combined unchanged
1429/1862 (76.7%), 391388/843124 (46.4%) + 39
asm-documented. Prototypes stranded adopted:
759 total adopted, 40 exceptions only. Header
tranche 12: 26/36 exact = 1007 converted, 10
remain. TU param-order exhaustive (~31k compiles):
audiocore masked6 not param/decl order; auxbus
FFDC 443->439, envmixer E8C honest 1020->1016
(wave181 E8C gain was scrambled-call seed bug,
corrected), seqplayer handler 913->912. Data:
asset coverage ~90.1%, char overlay schema typed,
main bulk 0x80e00-0x8d020 is RSP microcode text.
Mid-band/overlay0/libultra-confident permuter
mostly invariant, small gains. Candidates
wave182-w1..w6.tar.gz.

Wave 183 (2026-12-28/29): 0 exact (6th consecutive
zero — STOP RULE TRIGGERED, see blocker analysis
below). Combined unchanged 1429/1862 C-matched
(76.7%), 391388/843124 bytes (46.4%) + 39
asm-documented (5908B). Header conversion
COMPLETE: final pool 10/10 exact (canon struct
forms collapsed diffs 46..241 to 0), 1017/1017
converted, pool 0; prototypes.h v10 (21
definition-literal entries), adoption 794, 41
exceptions (40 known + func_80106790); structs
+8, undefined_syms D_80000300/30C/31C added;
ROM byte-identical. Data step 3: jump-table carve
validated (131 tables, simulated split
reassembles byte-identical, classes A56/B3/C8/D18,
tables-only carve except B), credits descriptor
typed (spawn tick, not y), audio S1 53 sequences
+ 32 B1 banks/579 ADPCM sounds decoded
(docs/jump-table-carve-validation.md,
credits-descriptor.md, audio-b1-s1-headers.md;
note wave181 jump-tables.md/strings-charset.md/
asset-directory.md live only in wave181 archives,
superseded by carve-validation doc). Switch-heavy
jump-table owners: 0 exact, gains A5460 109->104,
ov1 4D404 202->137 (case3 break ret=0), D7B60
223->213; D055C masked2 invariant (a2 live across
calls, TU/IPA suspected); ov1 68E74 seed semantics
corrected (jt-exact form bd70). Overlay4
func_803B1C00 bd101/masked45 plateau stands.
TU permuter: auxbus FEB0 24 stands, FFDC
439->410 honest/406 flagged; envmixer run cut
short by infrastructure error (archive checkpoint
only). Closers-in-TU-context workstream BLOCKED
(execution-risk refusal, no work done) — untested,
not exhausted. Candidates wave183-w1..w6.tar.gz
(w2 BLOCKED placeholders, w4 checkpoint).

## Phase-3 blocker analysis (stop rule, 2026-12-29)

Six consecutive zero-exact waves (178-183) with
every unmatched function in every segment having
had a dedicated pass (untouched pools exhausted
waves 176/179) triggers the phase-3 stop rule.
Loop stopped pending Michael's direction; no
wave 184 dispatched.

State: 1429/1862 C-matched (76.7%), 391388/843124
bytes (46.4%) + 39 asm-documented (5908B, GLOBAL_ASM,
permanent, counted separately). Per segment: main
1017/1322 (225928B), overlay1 292/394 (115452B),
overlay0 90/115 (27368B), overlay5 14/14,
character 16/16, overlay4 0/1. Remaining 433 not
C-matched, ~394 C-matchable after asm-documented.
Phase 3 (waves 159-183) added 16 exact functions /
10508 bytes over the wave-158 state, plus libultra
identification (82 region functions: 31 confident /
49 tentative / 2 game code), asm-documented
integration, complete shared-header conversion
(1017/1017) + prototypes adoption (794, 41
exceptions), and data decoding (~90% asset
directory, jump tables/credits/audio typed).

IDO version verdict (wave 159, decisive negative):
~32 plateaus x 5.3/6.2/7.1, 0 exact, 6.2/7.1 never
beat 5.3; re-fingerprint 144 matched: 115/144
exact under 6.2, 116/144 under 7.1. IDO 5.3 all
segments; do not re-run version sweeps.

Why the tail resists: (1) coloring plateaus
(<=40 diffs, ~30 functions) invariant under flag
sweeps, pragmas, decl/case order, permuter at
5-9k variants/function (~10x prior hill budgets),
and IDO version change — original source structure
or TU/IPA context differs from any candidate form
tried. (2) TU/IPA-bound audio code (audiocore
masked6, auxbus FEB0 24/FFDC 410, envmixer,
seqplayer/cseq handlers): static-callee IPA
coloring depends on whole-TU definition order and
param declaration order; exhaustive param-order
search (~31k compiles) closed that lever.
(3) Large structural functions (9D6C4 8424B,
F5A8C 6132B, FFA98 4456B, A7708 4392B bd1619,
ov1 4D9B0 masked103, 36554 masked600): seeds are
semantically approximate; exact needs true
original structure, not local search. (4) Closers
in TU context — the one lever not yet tested —
was blocked by an execution-risk refusal in
wave 183, not by evidence.

Options for Michael: (a) authorize closers-in-TU-
context redo (needs the execution-risk approval
path resolved); (b) targeted TU-closure pushes
(audiocore closure nets +5 funcs/1328B if masked6
falls); (c) accept NON_MATCHING/readability phase
for the tail; (d) data-extraction phase (jump-
table carve into build, graphics/model format);
(e) publish decision (repo/visibility) — still
gated on full C recompile per his 2026-12-25 rule.

## Phase 4 (Michael 2026-12-29: "Do all of the above")

Wave 184: 0 exact, but data/readability progress on
all three workstreams. Combined unchanged
1429/1862 C-matched (76.7%), 391388/843124 bytes
(46.4%) + 39 asm-documented + 8 NON_MATCHING.
Closers-in-TU-context now TESTED and inert: audio
complete TUs (audiocore masked6, auxbus FEB0 24 /
FFDC 410->420, envmixer invariant) and 16
non-audio plateaus tied standalone 15/16 (1FD4C
worse). TU context is not the missing lever.
Data: 131 jump tables carved into build (6564B);
credits/char-names/audio-directory/S1/B1 banks
source-form generated, 104206B byte-identical
(tools/gen_data_segments.py, generated gitignored).
NON_MATCHING mechanism landed (src/nonmatching/,
docs/non-matching.json/md, NON_MATCHING=1 compile
check; matching build asm, checksum green), first
8 functions/1596B. Readability: 60 libultra
functions + 5 globals renamed canonical
(docs/renames.json), OSMesgQueue fields, verified
byte-identical. JP (Hiryu no Ken Twin) and PAL
versions added by Michael as parallel loops in
this repo (separate denominators); cross-decomp
protocol: stuck on one version, consult the
others before parking. Commits b5a42a3, 5241a22,
e2ba431, 4cbf9df; local only, push pending
Michael relay approval.

Wave 185: 0 exact; data/readability progress.
Combined unchanged 1429/1862 (76.7%), 391388/
843124 (46.4%) +39 asm +18 NON_MATCHING.
Structural: JP/PAL twins exact-modulo for
9D6C4/BA130/33D80/32BFC (9D6C4 JP Obj 8B smaller,
2 words) — structure identical all versions,
blockers regalloc/frame only. TU-closure closers
parked (2765C masked1 lb/lbu, 4D42C 16, E6F0 11,
F12C 8, guRandom 11); PAL 80113790 clamp variant
PAL-exact, validates structure. Mid-band 8 seeds
baselined (E2BE4 closest bd502). Data: ALSeq
track bodies 181130B source-form byte-identical
(backref compression decoded; ALSeq not ALCSeq).
NON_MATCHING +10 (total 18). Readability +52
renames/+3 globals, OSThread/OSPfs/Mtx fields.
Commits 228c808, 52315f2 + readability; local,
push pending Michael relay approval.

Wave 186: +1 exact func_800E2BE4 (1036B natural
form). Combined 1430/1862 C-matched (76.8%),
392424/843124 bytes (46.5%) +39 asm +28
NON_MATCHING. Data: asset-directory pair tables
+ ADPCM pool bases proven, 16844B new
byte-identical (wave184 audio directory was
misphased). NON_MATCHING +10 (total 28).
Readability tranche3 (+57 renames) verified in
scratch but patch lost to /tmp clear before
integration — redo in wave 187. Frame-exact
variants for ov1 32BFC/33D80 delivered, seeds
remain best-full.

Wave 187: 0 exact. Combined 1430/1862 (76.8%),
392424/843124 (46.5%) +39 asm +38 NON_MATCHING.
Natural-form gains C34F8 bd591, CAD78 bd617;
plateaus held (2765C/ADBC8 wdiff1, D055C/C082C/
A9470/C3114 wdiff2). Data tail index 5184B,
whole tail segment source-form. NON_MATCHING
+10 (38). Readability tranche3 redo +57 renames
(169 total). Local, push pending approval.

Wave 188: +2 exacts func_800C34F8 (1084B) and
func_800C2BA0 (944B), both natural form (C34F8:
void callee prototype, arg6 s32, no tile/value
locals, neg reused for minus tile; C2BA0: tables
inside FE80 state struct, v[6], unrolled inner
copy loop). Combined 1432/1862 C-matched (76.9%),
394452/843124 bytes (46.8%) +39 asm-documented
+48 NON_MATCHING. Per segment: main 1020/1322
(228992B), overlay1 292/394, overlay0 90/115,
overlay5 14/14, character 16/16, overlay4 0/1.
Rotation: 8 new mid-band JP-twin functions, 0
exact; closest ov1 func_8031CC5C bd89/w33
(saved-globals struct/TU context next); CAD78
bd615 (hoisted base/frame blocker), 80316E7C
bd597 coloring. Data: charset/font located and
converted 81904B byte-identical (460-entry glyph
table, 43 anchored glyph streams, 79,648B font
chunk as LZ token list); bin-pool headerless LZ
format identified (func_800967CC), tilemap
descriptor shape verified on 5 chunks.
NON_MATCHING tranche5 +10/3092B (total 48);
compile_src.py no longer trims sections in
NON_MATCHING readability builds. Readability
tranche4 +102 functions/+4 globals renamed
(271+12 total), audio/event struct fields.
Commits f067db0, 2c3a096, 9841855, 7a9a233;
split+verify byte-identical, local only, push
pending Michael relay approval.

Wave 189: +1 exact func_8031CC5C (740B ov1;
tentative in-TU definitions D_8035F2D8[2]/
D_8035F8A0[2] make IDO CSE the pair-restore
lui — definition lever fixes lui-CSE, not
hoists: CAD78 definitions inert bd615, helper
route dead). Combined 1433/1862 C-matched
(77.0%), 395192/843124 bytes (46.9%) +39
asm-documented +58 NON_MATCHING. Per segment:
main 1020/1322, overlay1 293/394, overlay0
90/115, overlay5 14/14, character 16/16,
overlay4 0/1. Gains: 80316E7C bd597->366
(mode init-in-decl, exact length), B223C
bd235. Rotation 8 new mid-band, 0 exact;
closest 800DA7B4 bd236 exact length, 8034B464
bd266. Data: tilemap chunks generalized
319904B byte-identical (19 descriptor + 51
cellmap extents; +4 = per-tile records, format
= texture width; texture-only variant 30
extents/437568B inventoried not converted;
model 42 extents, nested text archives
inventoried). NON_MATCHING tranche6 +10/4032B
(total 58; func_800AAFF0 ready pending
prototypes.h fix). Readability tranche5 +15
functions/+7 globals game* descriptive
(286+19 total), TilemapDesc/Layer/GlyphEntry
fields. Commits f768bd5, ecfe06a, 8c09fe7,
182dae5; split+verify byte-identical, local
only, push pending Michael relay approval.

Wave 190: 0 exact. Combined unchanged
1433/1862 C-matched (77.0%), 395192/843124
bytes (46.9%) +39 asm +68 NON_MATCHING.
Matching gains: B223C bd235->109 exact length
(Sub* before null check, separate ifs; switch
bd102), DA7B4 bd192 (pad bug fix; sibling
DA9F4 bd236 same blocker), 4B464 bd224.
Correction: wave189 16E7C bd366 was self-init
artifact; honest best bd505/bd597. Rotation 8
new, 0 exact, closest DA9F4/A19F4 bd236/262;
definition lever inert x3. Data: texture-only
descriptor chunks + glyph pointer tables
445624B byte-identical (30 texture_desc,
8 tables, 162 streams; 0x8A41E0 tile-records
resolved). NON_MATCHING tranche7 +10/4348B
(total 68, AAFF0 prototype fixed).
Readability tranche6 +21/+6 renames (307+25).
Commits 4d73f5f, e6b531a + readability;
split+verify byte-identical, local only, push
pending Michael relay approval.

Wave 191: 0 exact. Combined unchanged
1433/1862 C-matched (77.0%), 395192/843124
bytes (46.9%) +39 asm +78 NON_MATCHING.
Matching gains exact-length: DA7B4/DA9F4 bd187
(sibling pad fix transfers), A19F4 bd204,
4B464 bd172, A70A0 bd125 (< fill loop
suppresses unroll); B223C bd109 stands; TU
context tested dead x4. Data: nested text
archives 176800B byte-identical (12 archives,
1818 inner streams, escape layer proven;
outer raw DMA not LZ). NON_MATCHING tranche8
+10/4856B (total 78). Readability tranche7
+6/+10 renames (313+35), sprite/text fields.
Commits 9dc3e6e, cf85428 + readability;
split+verify byte-identical, local only, push
pending Michael relay approval. Push-worthy
checkpoint: waves 184-191 local ahead of
public 2191075.

Wave 192: 1 exact func_80336140 (628B ov1,
sparse switch assign+break, 2D glyph-entry
indexing, rodata carve 40B). Combined
1434/1862 C-matched (77.0%), 395820/843124
bytes (46.9%) +39 asm +88 NON_MATCHING;
main 1020/1322, ov1 294/394, ov0 90/115,
ov5 14/14, char 16/16, ov4 0/1. Continuation
gains exact-length: B223C bd95, A70A0 bd103,
4B464 bd100 (permuter chained-assign find;
permuter score anti-correlates with masked
bd, re-score all outputs); DA pair bd187
stands. Rotation closest CB8D0 bd92 exact
length. Data: model/animation chunks
812736B/38 unique extents byte-identical
(42 entries, anim_root+anim_script, no
geometry). NON_MATCHING tranche9 +10/5668B
(total 88). Readability tranche8 +7/+11
renames (320+46), text interpreter, FF70
preset-number correction. Commits a7b0825,
17bacb5, 940279a, f0d261b; split+verify
byte-identical, local only, push pending
Michael relay approval. Push-worthy
checkpoint: waves 184-192 local ahead of
public 2191075.

Wave 193: 0 exact. Combined unchanged 1434/1862
C-matched (77.0%), 395820/843124 (46.9%) +39 asm
+98 NON_MATCHING; main 1020/1322, ov1 294/394,
ov0 90/115, ov5 14/14, char 16/16, ov4 0/1.
Permuter (re-scored, anti-correlation confirmed):
B223C bd95->6 (u64 zero var; frame -72 vs -56
only), CB8D0 bd92->20 (empty-if stacking),
4B464 bd100->80, A70A0 bd103 stands. Rotation
8 new JP-twin targets 0 exact; note JP matched
set is USA-transplanted, so no JP C seed exists
for USA-unmatched (only 80318F28 twin matched);
closest 8031EFC8 bd289. Data: joint-animation
chunks 2833280B/53 extents byte-identical
(largest opaque region; docs/data-joint-anim-
chunks.md). NON_MATCHING tranche10 +10/5336B
(total 98). Readability tranche9 +27/+29/+26
(347 functions+75 globals). Commits e752f2c,
2409956, 4d99a39; split+verify byte-identical,
local only, push pending Michael relay
approval. Candidates wave193-w1w2.tar.gz.
Wave 194 plan: B223C bd6 struct-copy zero /
permuter --stack-diffs, CB8D0 continue;
rotation next 8; data next gap 0x63E0F0-
0x86C680 (2.29MB); NON_MATCHING tranche11;
readability tranche10.

Wave 194: +1 exact func_800CB8D0 (688B main;
chained assignment permuter find, re-scored).
Combined 1435/1862 C-matched (77.1%),
396508/843124 (47.0%) +39 asm +108
NON_MATCHING; main 1021/1322, ov1 294/394,
ov0 90/115, ov5 14/14, char 16/16, ov4 0/1.
B223C bd6 stands (frame only, permuter
--stack-diffs no gain), 4B464 bd80->73,
A70A0 bd103. Rotation 8 new 0 exact; PAL
seed check negative (PAL matched also
USA-transplanted; only 80318F28). Data:
geometry chunks 2263152B/481 extents byte-
identical (model_part/index_position/
texture_archive). NON_MATCHING tranche11
+10/6416B (total 108). Readability
tranche10 +24/+10/+10 (371+85). Commits
819e45f, 4d1475a, 0bd0502 + readability;
split+verify byte-identical, local only,
push pending Michael relay approval.
Wave 195 plan: 4B464 permuter longer,
B223C new angle/TU, rotation next 8,
data gap 0x4F0420-0x637740, NON_MATCHING
tranche12, readability tranche11.

Wave 195: +1 exact func_80318F28 (172B ov1,
PAL twin transplant, padding-only). Combined
1436/1862 C-matched (77.1%), 396680/843124
(47.0%) +39 asm +118 NON_MATCHING; main
1021/1322, ov1 295/394, ov0 90/115, ov5
14/14, char 16/16, ov4 0/1. 4B464 bd73->68,
B223C bd6 stands (s32idx form frame -64;
64-bit index drives coloring), A70A0 bd103.
Rotation: 80325094 bd23 permuter (seed lost
in /tmp restart, redo), 7 new baselines.
Data: stage chunks 1340192B/50 extents
byte-identical, gap 0x4F0420-0x637740
closed; model_part trailing_off identified.
NON_MATCHING tranche12 +10/7060B (118).
Readability tranche11 +14/+14/+26 (385+99).
Commits 07b67b7, e392105, 654c004, d175468;
verify byte-identical, local only, push
pending Michael relay approval. NOTE: /tmp
cleared mid-wave; deliverables now to
~/workspace/fd-wave<N>-*/. Wave 196 plan:
80325094 fresh+permuter, 4B464 longer,
rotation next 8, data ADPCM pools/tail bin,
NON_MATCHING tranche13, readability
tranche12. JP 1213/2123, PAL 1464/2130
branches advancing, merge pending.

Wave 196: +1 exact func_80325094 (844B ov1
fresh form). Combined 1437/1862 C-matched
(77.2%), 397524/843124 (47.1%) +39 asm +128
NON_MATCHING; main 1021/1322, ov1 296/394,
ov0 90/115, ov5 14/14, char 16/16, ov4 0/1.
4B464 bd68->67, B223C bd6 frame -64 form
((u64)(id-id)). Rotation 8 new 0 exact,
closest 8031E948 bd55. Data: effect chunks
23824B/32 extents byte-identical (consumer
proven); remaining ADPCM pools + tail bin.
NON_MATCHING tranche13 +10/7928B (128).
Readability tranche12 +11/+23/+16 (396+122).
NM tails fixed (gen_src hazard). Verify
byte-identical, local only, push pending
Michael relay approval. Wave 197: 1E948
permuter, 4B464/B223C, rotation, data
ADPCM/tail, NM tranche14, readability13.

Wave 197: 0 exact. Combined unchanged
1437/1862 (77.2%), 397524/843124 (47.1%)
+39 asm +138 NON_MATCHING. 1E948 bd55->46
(line layout), 4B464 bd67, B223C bd6.
Rotation 8 new 0 exact. Data: ADPCM pools
2263776B/32 byte-identical; KEY: tail bin
is char overlays 24-47, segment table has
48 entries not 22 — 22 functions/21824B
missing from denominator; split+match
next (-O2 -mips1 form). NM tranche14 +10
(138). Readability13 +5/+6 (401+128).
Verify byte-identical, local only, push
pending Michael relay approval. Wave 198:
split char overlays 24-47 + denominator
correction 1884/864948, match inits;
1E948 permuter; rotation; NM15; read14.

Wave 198: +22 exact char overlay inits
24-35/38-47, denominator corrected.
Combined 1459/1884 C-matched (77.4%),
419348/864948 (48.5%) +39 asm +148
NON_MATCHING; main 1021/1322, ov1
296/394, ov0 90/115, ov5 14/14, char
38/38, ov4 0/1. Closers: 1E948 bd44,
B223C bd5 frame exact, 4B464 bd67
(direct-assign form found), rotation
1E57C bd16. NM tranche15 +10 (148).
Readability14 +5/+3 (406+131). Verify
byte-identical, local only, push pending
Michael relay approval. Wave 199:
1E57C/B223C permuter, 4B464 direct base,
rotation, char data schema, NM16, read15.

Wave 199: 0 exact. Combined unchanged
1459/1884 (77.4%), 419348/864948 (48.5%)
+39 asm +158 NON_MATCHING. Closers:
1E57C bd10, B223C bd4, 418F8 bd6 w2,
E4380 bd33, 4B464/1E948 stand. Rotation
band now 1028B+. Data: char schema
397152B/38 byte-identical 19 datasets.
NM16 +10 (158). Readability15 +5/+6/+10
(411+137). Verify byte-identical, local
only, push pending Michael relay approval.
Wave 200: 418F8 TU, 1E57C/B223C permuter,
rotation, NM17, readability16, JP/PAL
merge assessment.

Wave 200: 0 exact. Combined unchanged
1459/1884 (77.4%), 419348/864948 (48.5%)
+39 asm +168 NON_MATCHING. Closers
418F8 bd6/1E57C bd10/B223C bd4 all TU/
permuter/layout exhausted. Rotation 8
new closest 282E0 bd129. Merge assessment:
jp clean self-contained, pal one
.gitignore conflict + 41 files use USA
root headers (risk); merge jp then pal
gated on PAL rebuild verify (approval
needed for trial-clone processing).
NM17 +10 (168). Readability16 +5/+8
(416+145). Verify byte-identical, local
only, push pending Michael relay approval.

Wave 201: 0 exact (3rd zero-exact wave,
data/NM/readability progress continues).
Combined 1459/1884 (77.4%), 419348/864948
(48.5%) +39 asm +178 NON_MATCHING.
Rotation closer 2CA94 bd20, 282E0 bd117,
2D3A8 bd122. NM18 +10 (178, f68D0 fix).
Readability17 +5/+6 (421+151). Verify
byte-identical, local only, push + JP/PAL
merge pending Michael approval.

Wave 202: 0 exact (4th zero). Combined
1459/1884 (77.4%), 419348/864948 (48.5%)
+39 asm +188 NON_MATCHING. 2CA94 bd13.
NM19 +10 (188). Readability18 +6
(427+151). Verify byte-identical, local
only, push/JP-PAL merge pending Michael.

Wave 203: 0 exact (5th zero-exact wave,
NM/readability progress continues, stop
rule all-progress not triggered).
Combined 1459/1884 (77.4%), 419348/864948
(48.5%) +39 asm +198 NON_MATCHING.
2CA94 bd13 permuter reseed dead (18274
iter, outputs bd13/bd85, score anti-
correlation again). Rotation 8 new:
func_800D3C30 1592B bd7 w4 new closer
(next: permuter), 3477D8 bd191, 33C040
bd198, rest bd503+. NM20 +10 (198,
incl. D3C30 readable variant).
Readability19 +5 (432+151). Verify
byte-identical, local only, push/JP-PAL
merge pending Michael approval.

Wave 204: 0 exact (6th zero-exact wave,
NM/readability progress continues).
Combined 1459/1884 (77.4%), 419348/864948
(48.5%) +39 asm +208 NON_MATCHING.
D3C30 bd7 permuter dead (4353 iter, both
outputs bd7); closers B223C bd4/418F8
bd6/1E57C bd10/2CA94 bd13 fresh
structural forms all dead. Rotation 8
new best 454F0 bd589, rest bd904+.
PHASE-CHANGE FLAG: closers parked
pending new lever class (TU-context
permuter); rotation band yields no new
closers; prefer fresh m2c/manual + TU
work over grid rounds. NM21 +10 (208);
pre-existing whole-piece NM compile
failures f5DA00/f176C0/fBCB0 noted.
Readability20 +5 (437+151, effect-spawn
cluster). Verify byte-identical, local
only, push/JP-PAL merge pending Michael.

Wave 205: 0 exact (7th zero-exact wave,
data/NM/readability progress continues).
Combined 1459/1884 (77.4%), 419348/864948
(48.5%) +39 asm +218 NON_MATCHING.
TU-context permuter NO SIGNAL (splice,
base score, outputs all unchanged;
lever class closed, closers parked).
Fresh manual+type audit beats grids:
CD49C bd1514->1139, DFBE8 length
1700->1896/1900, 454F0 bd589->108
(s32 type fix + permuter, new closer
candidate). Char data: all 38 overlays
397152B build from generated C,
byte-identical (ca6aad9). NM22 +10
(218) + NM compile fixes. Readability21
+6/+1 (443+152). Verify byte-identical,
local only, push/JP-PAL merge pending.

Wave 206: +1 EXACT func_803454F0 1748B
ov1 (zero-exact streak broken; type
audit -> exact length -> 3 manual
source-order fixes; permuter bd107).
Combined 1460/1884 (77.5%), 421096/
864948 (48.7%) +39 asm +228 NON_MATCHING.
Rotation: 2EFC8 bd124 exact len
(counter++ structural fix, permuter
next), 481B8 bd353, 3A140 exact len
bd1335 (u16 type fix), audio pair
stubs need fresh manual, EFE44
skeleton. Effect chunks 23824B/32
build-wired byte-identical; remaining
raw bin 11069952B (LZ classes need
token-vs-compressed decision). NM23
+10 (228). Readability22 +5 (448+152).
Verify byte-identical, local only,
push/JP-PAL merge pending Michael.

Wave 207: +1 EXACT func_8032EFC8 2012B
ov1 (2nd consecutive exact wave;
permuter occupancy lever + volatile
type audit, neither alone sufficient;
dead-if artifact load-bearing, noted).
Combined 1461/1884 (77.5%), 423108/
864948 (48.9%) +39 asm +238 NON_MATCHING.
EFE44 fresh 2044/2172 bd1661 (unmerged
cases), 3A140 exact len/frame bd1330,
audio pair TU/IPA-bound confirmed.
Stage chunks 1340192B/50 build-wired
(token serializer storage form; LZ
decision a-prime, encoder research
ceiling noted). NM24 +10 (238).
Readability23 +5 (453+152). Verify
byte-identical, local only, push/JP-PAL
merge pending Michael.

Wave 208: +2 EXACT func_803481B8 1908B
+ func_80331BF8 2248B ov1 (3rd exact
wave; FE80 struct-direct lever
bd353->27, bd719->24 + occupancy/
frame fix; apply struct-direct first
to remaining FE80 functions).
Combined 1463/1884 (77.7%), 427264/
864948 (49.4%) +39 asm +248 NON_MATCHING.
Joint-anim 2833280B/53 build-wired
byte-identical; raw bin 6884656B +
ipl3/pad. NM25 +10 (248, 40160B);
main bare NM pool exhausted except
func_8009D6C4 8424B. Readability24 +5
(458+152). gen_src rename churn can
collide NM local externs with globals.h
(revert churn pieces). Verify byte-
identical, local only, push/JP-PAL
merge pending Michael.

Wave 209: 0 exact (data/NM/readability
progress). Combined 1463/1884 (77.7%),
427264/864948 (49.4%) +39 asm +258
NON_MATCHING. FE80 census 44 unmatched,
struct-direct mostly already in archive;
closers 6F12C bd8, 2765C bd8, CBE50
bd16, F3054 bd17 exact length; 2BA88
bd246. Geometry 2263152B/481 + 16B
sliver build-wired byte-identical; raw
bin 4621488B + ipl3/pad. NM26 +10
(258, incl 9D6C4; main bare pool
exhausted, overlay pool 110 remain).
Readability25 +5 (463+152). Verify
byte-identical, local only, push/JP-PAL
merge pending Michael.
