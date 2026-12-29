#include "common.h"

/* osWritebackDCache [high confidence]
 * void osWritebackDCache(void *addr, s32 len)
 * Writes back (without invalidating) the D-cache range, Hit_Writeback_D (cache 0x19) on 16-byte lines; len>=0x2000 falls back to whole-cache index writeback-invalidate (0x01).
 * Asm-only: cache instruction. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75E70/osWritebackDCache.s")
