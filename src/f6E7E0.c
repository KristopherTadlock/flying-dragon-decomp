#include "common.h"

/* osInvalICache [high confidence]
 * void func_80103BE0(void *addr, s32 len)
 * Invalidates the I-cache range with Hit_Invalidate_I (cache 0x10) on 32-byte lines; len>=0x4000 invalidates the whole 16 KiB I-cache by index (0x00). Called from osInitialize path func_80104F60.
 * Asm-only: cache instruction. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6E7E0/func_80103BE0.s")
