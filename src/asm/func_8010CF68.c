/* __ll_mod [medium-high confidence]
 * s64 func_8010CF68(s64 a, s64 b)
 * Signed 64-bit modulo with sign-of-divisor (floored) result: ddiv + mfhi, then adjusts by +=b when remainder and divisor signs differ. Break 7/6 traps as in __ll_div.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CF68.s")
