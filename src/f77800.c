#include "common.h"

/* __osSetFpcCsr [high confidence]
 * u32 __osSetFpcCsr(u32 csr)
 * Sets FCR31 (FPU control/status) to csr (ctc1 $31) and returns the previous value (cfc1 $31).
 * Asm-only: COP1 control register access. */
#pragma GLOBAL_ASM("asm/nonmatchings/f77800/__osSetFpcCsr.s")
