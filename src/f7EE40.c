#include "common.h"

/* __osSetCompare [high confidence]
 * void __osSetCompare(u32 compare)
 * Writes the COP0 Compare register (mtc0 $11), arming the timer interrupt.
 * Asm-only: mtc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f7EE40/__osSetCompare.s")
