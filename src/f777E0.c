#include "common.h"

/* __osSetSR [high confidence]
 * void __osSetSR(u32 sr)
 * Writes sr to Status (mtc0 $12).
 * Asm-only: mtc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f777E0/__osSetSR.s")

/* __osGetSR [high confidence]
 * u32 __osGetSR(void)
 * Returns Status (mfc0 $12).
 * Asm-only: mfc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f777E0/__osGetSR.s")
