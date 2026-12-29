/* unknown (u64 divrem by u16) [low confidence]
 * void func_8010CF08(u64 *quot, u64 *rem, u64 dividend, u16 divisor)
 * Divides the 64-bit dividend ($a2/$a3) by a 16-bit divisor passed on the stack, storing quotient to *quot and remainder to *rem (two ddivu executions); break 7 on zero divisor. No callers found; canonical runtime name not established.
 * Asm-only: 64-bit runtime helper with nonstandard signature. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CF08.s")
