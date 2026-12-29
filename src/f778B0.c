#include "common.h"

/* unknown (TLB setup helper) [low confidence]
 * void __osInitTLB(void)
 * Installs one fixed TLB entry: Index=31, PageMask=0 (4 KiB), EntryHi=0xC0000000, EntryLo0=0x02000017, EntryLo1=1, tlbwi; restores EntryHi. No arguments; only caller is the osInitialize path osInitialize. Canonical name not established; do not guess one in source.
 * Asm-only: tlbwi + COP0 TLB registers. */
#pragma GLOBAL_ASM("asm/nonmatchings/f778B0/__osInitTLB.s")
