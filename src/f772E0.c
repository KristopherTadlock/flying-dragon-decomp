#include "common.h"

/* osGetCount [high confidence]
 * u32 osGetCount(void)
 * Returns the COP0 Count register (mfc0 $9), the free-running cycle counter.
 * Asm-only: mfc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f772E0/osGetCount.s")
