#include "common.h"

/* __osSetCompare [high confidence]
 * void func_80114240(u32 compare)
 * Writes the COP0 Compare register (mtc0 $11), arming the timer interrupt.
 * Asm-only: mtc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f7EE40/func_80114240.s")
