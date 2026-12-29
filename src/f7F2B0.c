#include "common.h"

/* bcmp [high confidence]
 * s32 func_801146B0(const void *a, const void *b, s32 len)
 * Compares len bytes; returns 0 if equal, 1 if different (not a signed difference, so bcmp not memcmp). Alignment-aware word loop with byte tails.
 * Asm-only: Handwritten libc. */
#pragma GLOBAL_ASM("asm/nonmatchings/f7F2B0/func_801146B0.s")
