#include "common.h"

/* rspboot (extent 3/4) [medium-high confidence]
 * n/a (RSP code)
 * RSP boot/loader code: waits on SP semaphore/status, clears DMEM, walks a command list dispatching through a table, issues DMA loads. See func_80115FD0.
 * Asm-only: RSP assembly. */
#pragma GLOBAL_ASM("asm/nonmatchings/f80CA0/func_801160A0.s")

/* rspboot (extent 4/4) — already GLOBAL_ASM, currently counted as C-matched [medium-high confidence]
 * n/a (RSP code)
 * Tail of the RSP boot image: waits for SP semaphore ($7) and DMA-full ($5) to clear, then programs SP_MEM_ADDR/SP_DRAM_ADDR/SP_WR_LEN ($0/$1/$3) and returns. Trailing andi word at 0x801161FC is padding to end of main text. Already integrated via inline GLOBAL_ASM in src/matched/func_801161D0.c, but it is in docs/matched.json so counts inflate C-matched by 1 function / 48 bytes. Its current comment (handwritten libultra, mfc0/mtc0) should be corrected to RSP boot code.
 * Asm-only: RSP assembly. */
GLOBAL_ASM(
.text
glabel func_801161D0
mfc0 $a0, $7
bnez $a0, func_801161D0
nop
.L801161DC:
mfc0 $a0, $5
bnez $a0, .L801161DC
nop
mtc0 $at, $0
mtc0 $v0, $1
mtc0 $v1, $3
jr $ra
nop
glabel func_801161FC
andi $v1, $t9, 0xFFFF
)
