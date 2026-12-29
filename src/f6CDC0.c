#include "common.h"

/* osSetIntMask (alt: __osSetGlobalIntMask) [medium confidence]
 * s32 osSetIntMask(s32 mask)
 * Merges mask with the global interrupt mask __osGlobalIntMask, rewrites the MI interrupt mask via table D_80136DA0 and the Status IM/IE bits (mtc0 $12), and returns the previous combined mask. Callers (12, e.g. gameRomDmaRead) do v=f(1); ...; f(v), the save/restore pattern. Exact public-vs-internal name is the open point; semantics are certain.
 * Asm-only: mfc0/mtc0 Status; must not be interrupted mid-update. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6CDC0/osSetIntMask.s")

/* osInvalDCache [high confidence]
 * void osInvalDCache(void *addr, s32 len)
 * Invalidates the D-cache range: partial edge lines get Hit_Writeback_Inv_D (cache 0x15) so dirty bytes outside the range survive, interior lines Hit_Invalidate_D (0x11); len>=0x2000 invalidates the whole 8 KiB D-cache by index (0x01). No-op for len<=0.
 * Asm-only: cache instruction has no C equivalent. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6CDC0/osInvalDCache.s")
