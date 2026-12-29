#include "common.h"

/* bzero [high confidence]
 * void func_80103C60(void *dst, s32 len)
 * Zero-fills len bytes at dst (swl head, 32-byte unrolled word loop, word/byte tails). Return value is not set.
 * Asm-only: Handwritten libc; unrolled/unaligned stores IDO C would not emit. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6E860/func_80103C60.s")
