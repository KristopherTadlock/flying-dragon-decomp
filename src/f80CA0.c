#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f80CA0/func_801160A0.s")

/* Handwritten libultra function (mfc0/mtc0); trailing andi word is
   file padding to the end of main text. */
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
