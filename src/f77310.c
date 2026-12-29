#include "common.h"

/* bcopy [medium-high confidence]
 * void *func_8010C710(const void *src, void *dst, s32 len)
 * Copies len bytes src->dst handling overlap in both directions (forward/backward paths, alignment head/tail fixups, 32/16/4-byte unrolled loops) and leaves dst in $v0. Argument order (src,dst) is bcopy, not memcpy/memmove; 8 callers confirm order.
 * Asm-only: Handwritten libc; unrolled overlapping copy. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77310/func_8010C710.s")
