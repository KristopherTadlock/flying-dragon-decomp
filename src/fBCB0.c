#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A10B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1760.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1870.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1C10.s")

void func_800A1CF4(unsigned char *p) {
    int sum;
    int i;
    unsigned char *q;
    q = p + 4;
    sum = 0;
    for (i = 4; i < 0x5D28; i++) {
        sum += *q++;
    }
    *(int *)p = sum;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1D38.s")

extern void func_8009B2A4(int, int);
void func_800A1EE4(void) { func_8009B2A4(0, 3); }

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1F08.s")
