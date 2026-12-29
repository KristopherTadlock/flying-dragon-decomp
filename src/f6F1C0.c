#include "common.h"

/* osWritebackDCacheAll [high confidence]
 * void osWritebackDCacheAll(void)
 * Writes back and invalidates the entire 8 KiB D-cache by index (cache 0x01, 16-byte lines from 0x80000000). 11 callers incl. overlay code.
 * Asm-only: cache instruction. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6F1C0/osWritebackDCacheAll.s")
