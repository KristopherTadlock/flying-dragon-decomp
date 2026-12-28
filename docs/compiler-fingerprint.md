# Compiler fingerprint (2026-12-25)

Candidate compilers installed from ido-static-recomp v1.5 (IDO 5.3, 6.2,
7.1) under `~/workspace/tools/ido/`. Test harness: `tools/match_test.py`
compiles a candidate C function with each version/flag set, links it at
the function's VRAM with externs defined, and compares bytes to the ROM.

## Evidence

| Function | C candidate | Result |
| --- | --- | --- |
| `func_800CB8C0` (0x10) | `D_8020ACC0 = 1;` | matches IDO 5.3/6.2/7.1, `-O1`+ |
| `func_8009B568` (0x8) | `return x + 4;` | matches all, `-O1`+ |
| `func_8009AB60` (0x8) | empty | matches all |
| `func_80098B58` (0x54) | `return func_80098B28() % (arg0 + 1);` | matches all at `-O1`+ `-mips2`; **fails `-mips1`** (division trap scheduling) |
| `func_800A4400` (0x40) | u8 clamp-add (below) | **matches IDO 5.3 `-O2`/`-O3` only**; 6.2/7.1 differ in 11 bytes (register allocation: `andi $t6` vs `andi $a0`, arg-home store placement); `-O1` differs |

```c
typedef unsigned char u8;
int func_800A4400(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) r = 0xFF;
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}
```

## Conclusion (provisional)

Game code: **IDO 5.3, `-O2 -mips2 -G0`** (base flags used:
`-non_shared -Wab,-r4300_mul`). `-O3` is not yet distinguished from `-O2`;
libultra objects may use different flags (commonly `-O1`) and will be
checked per file as functions are matched. These test candidates are not
yet integrated into `src/`; integration starts after the first repo push.

## Update 2026-12-28 (wave 159): per-TU version variation ruled out
Best candidates for ~32 plateau functions compiled under IDO
6.2/7.1 never beat 5.3 (identical or strictly worse; audiocore
TU 2 diffs at 5.3 vs 74/62). 144 matched items re-fingerprinted:
115 exact under 6.2, 116 under 7.1, control func_800A4400
11 diffs under both. IDO 5.3 is the compiler for all segments
tested; plateaus are source-form, not version, artifacts.
