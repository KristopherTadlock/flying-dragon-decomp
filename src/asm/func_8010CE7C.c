/* __ll_div [medium-high confidence]
 * s64 func_8010CE7C(s64 a, s64 b)
 * Signed 64-bit quotient (ddiv + mflo); break 7 on divide by zero, break 6 on INT64_MIN/-1 overflow.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CE7C.s")
