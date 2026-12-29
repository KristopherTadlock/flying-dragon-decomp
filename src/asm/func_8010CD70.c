/* __ull_rshift [medium-high confidence]
 * u64 func_8010CD70(u64 a, u64 b)
 * Compiler-runtime 64-bit logical right shift (dsrlv); args arrive in $a0-$a3, result sign-extended into $v0/$v1 pair per IDO convention. No direct callers found (runtime library member).
 * Asm-only: 64-bit runtime helper; IDO emits calls, not this body, from C. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CD70.s")
