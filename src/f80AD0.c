#include "common.h"

/* setjmp [high confidence]
 * s32 setjmp(jmp_buf env)
 * Saves $s0-$s7, $sp, $fp, $ra into env (11 words) and returns 0. Callers in game and overlay0.
 * Asm-only: Saves callee-saved registers/stack pointer; C cannot express it. */
#pragma GLOBAL_ASM("asm/nonmatchings/f80AD0/setjmp.s")
