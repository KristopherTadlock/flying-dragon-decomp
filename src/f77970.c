#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80103990_func_8010D030(char*,s32,s32);
s32 func_80104470_func_8010D030(char*,void*,s32);
void func_8010D030_func_8010D080(void);
s32 func_80102070_func_8010D080(Struct_D_80129F40*,s32*,s32);
s32 func_80104470_func_8010D0C4(char*,void*,s32);

/* __ull_rshift [medium-high confidence]
 * u64 func_8010CD70(u64 a, u64 b)
 * Compiler-runtime 64-bit logical right shift (dsrlv); args arrive in $a0-$a3, result sign-extended into $v0/$v1 pair per IDO convention. No direct callers found (runtime library member).
 * Asm-only: 64-bit runtime helper; IDO emits calls, not this body, from C. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CD70.s")

/* __ull_rem [medium confidence]
 * u64 func_8010CD9C(u64 a, u64 b)
 * Unsigned 64-bit remainder (ddivu + mfhi); break 7 on divide by zero. Byte-identical body to func_8010CE40: two runtime symbols (rem/mod) with the same implementation.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CD9C.s")

/* __ull_div [medium-high confidence]
 * u64 func_8010CDD8(u64 a, u64 b)
 * Unsigned 64-bit quotient (ddivu + mflo); break 7 on divide by zero. Called from osInitialize path.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CDD8.s")

/* __ll_lshift [medium-high confidence]
 * s64 func_8010CE14(s64 a, s64 b)
 * 64-bit left shift (dsllv).
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CE14.s")

/* __ull_mod (probable) [medium confidence]
 * u64 func_8010CE40(u64 a, u64 b)
 * Unsigned 64-bit modulo; body identical to func_8010CD9C (for unsigned operands rem==mod), consistent with separate rem/mod runtime entry points.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CE40.s")

/* __ll_div [medium-high confidence]
 * s64 func_8010CE7C(s64 a, s64 b)
 * Signed 64-bit quotient (ddiv + mflo); break 7 on divide by zero, break 6 on INT64_MIN/-1 overflow.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CE7C.s")

/* __ull_mul / __ll_mul [medium-high confidence]
 * s64 func_8010CED8(s64 a, s64 b)
 * Low 64 bits of 64-bit multiply (dmultu + mflo; same result signed/unsigned). Called from osInitialize path.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CED8.s")

/* unknown (u64 divrem by u16) [low confidence]
 * void func_8010CF08(u64 *quot, u64 *rem, u64 dividend, u16 divisor)
 * Divides the 64-bit dividend ($a2/$a3) by a 16-bit divisor passed on the stack, storing quotient to *quot and remainder to *rem (two ddivu executions); break 7 on zero divisor. No callers found; canonical runtime name not established.
 * Asm-only: 64-bit runtime helper with nonstandard signature. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CF08.s")

/* __ll_mod [medium-high confidence]
 * s64 func_8010CF68(s64 a, s64 b)
 * Signed 64-bit modulo with sign-of-divisor (floored) result: ddiv + mfhi, then adjusts by +=b when remainder and divisor signs differ. Break 7/6 traps as in __ll_div.
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010CF68.s")

/* __ll_rshift [medium-high confidence]
 * s64 func_8010D004(s64 a, s64 b)
 * 64-bit arithmetic right shift (dsrav).
 * Asm-only: 64-bit runtime helper. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77970/func_8010D004.s")

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_8010D030(void) {
    D_801343D0 = 1;
    func_80103990_func_8010D030(&D_8020EAC8, &D_8020EAC0, 1);
    func_80104470_func_8010D030(&D_8020EAC8, 0, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_8010D080(void) {
    int x;
    if (D_801343D0 == 0) {
        func_8010D030_func_8010D080();
    }
    func_80102070_func_8010D080(((s32*)&D_8020EAC8), &x, 1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_8010D0C4(void) { func_80104470_func_8010D0C4(((char*)&D_8020EAC8), 0, 0); }
