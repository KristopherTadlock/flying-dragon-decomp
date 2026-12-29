#include "common.h"

/* osInvalICache [high confidence]
 * void osInvalICache(void *addr, s32 len)
 * Invalidates the I-cache range with Hit_Invalidate_I (cache 0x10) on 32-byte lines; len>=0x4000 invalidates the whole 16 KiB I-cache by index (0x00). Called from osInitialize path osInitialize.
 * Asm-only: cache instruction. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6E7E0/osInvalICache.s")
