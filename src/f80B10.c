#include "common.h"

/* longjmp [high confidence]
 * void longjmp(jmp_buf env, s32 val) (never returns)
 * Restores the registers saved by setjmp and returns val (or 1 if val==0) at the setjmp site.
 * Asm-only: Restores stack pointer/return address; C cannot express it. */
#pragma GLOBAL_ASM("asm/nonmatchings/f80B10/longjmp.s")
