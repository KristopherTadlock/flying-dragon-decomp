#include "common.h"

/* __osDisableInt [high confidence]
 * s32 __osDisableInt(void)
 * Clears the IE bit in Status (mfc0/mtc0 $12) and returns the previous IE bit (0/1) for later restore. 27 callers, paired with __osRestoreInt.
 * Asm-only: Privileged Status access; atomicity. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75EF0/__osDisableInt.s")

/* __osRestoreInt [high confidence]
 * void __osRestoreInt(s32 savedIE)
 * ORs the saved IE bit back into Status (mtc0 $12). Only the IE bit is expected in the argument; other bits would be ORed in verbatim.
 * Asm-only: Privileged Status access. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75EF0/__osRestoreInt.s")
