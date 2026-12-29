/* __ull_rem [medium confidence]
 * u64 func_8010CD9C(u64 a, u64 b)
 * Unsigned 64-bit remainder (ddivu + mfhi); break 7 on divide by zero. Byte-identical body to func_8010CE40: two runtime symbols (rem/mod) with the same implementation.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CD9C.s")
