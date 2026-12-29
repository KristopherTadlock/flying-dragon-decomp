#include "common.h"

/* unknown (TLB setup helper) [low confidence]
 * void func_8010CCB0(void)
 * Installs one fixed TLB entry: Index=31, PageMask=0 (4 KiB), EntryHi=0xC0000000, EntryLo0=0x02000017, EntryLo1=1, tlbwi; restores EntryHi. No arguments; only caller is the osInitialize path func_80104F60. Canonical name not established; do not guess one in source.
 * Asm-only: tlbwi + COP0 TLB registers. */
#pragma GLOBAL_ASM("asm/nonmatchings/f778B0/func_8010CCB0.s")
