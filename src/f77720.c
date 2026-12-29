#include "common.h"

/* __osProbeTLB (probable) [medium confidence]
 * s32 func_8010CB20(void *vaddr)
 * Probes the TLB for vaddr (EntryHi + tlbp + tlbr), picks EntryLo0/EntryLo1 by page-half, and returns the translated physical address, or -1 if there is no entry or it is invalid. Restores EntryHi on exit. Only caller osVirtualToPhysical.
 * Asm-only: tlbp/tlbr + COP0 TLB registers. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77720/func_8010CB20.s")
