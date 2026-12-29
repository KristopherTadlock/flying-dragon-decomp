#include "common.h"

/* __osSetSR [high confidence]
 * void func_8010CBE0(u32 sr)
 * Writes sr to Status (mtc0 $12).
 * Asm-only: mtc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f777E0/func_8010CBE0.s")

/* __osGetSR [high confidence]
 * u32 func_8010CBF0(void)
 * Returns Status (mfc0 $12).
 * Asm-only: mfc0. */
#pragma GLOBAL_ASM("asm/nonmatchings/f777E0/func_8010CBF0.s")
