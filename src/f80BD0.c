#include "common.h"

/* rspboot (RSP microcode blob, extent 1/4) [medium-high confidence]
 * n/a (RSP code, not a CPU function)
 * First 8 bytes of the RSP boot microcode image stored at the end of main text (0x80115FD0..0x801161FC, 556 bytes across four inventory extents). Jumps into IMEM space (0x84001064 as decoded) with $at=0xFC0. No CPU callers; the image is uploaded to the RSP. COP0 registers here are RSP COP0 (SP_MEM_ADDR etc.), not VR4300 COP0.
 * Asm-only: RSP assembly embedded in text; not CPU C at all. */
#pragma GLOBAL_ASM("asm/nonmatchings/f80BD0/func_80115FD0.s")

/* rspboot (extent 2/4) [medium-high confidence]
 * n/a (RSP code)
 * RSP boot code: programs SP DMA registers (RSP COP0 $0-$7), waits on DMA busy/full, handles break/status paths. See func_80115FD0.
 * Asm-only: RSP assembly. */
#pragma GLOBAL_ASM("asm/nonmatchings/f80BD0/func_80115FD8.s")
