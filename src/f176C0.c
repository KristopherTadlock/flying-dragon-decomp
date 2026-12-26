#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACAC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACB18.s")

void func_800ACBC8(int *arg0) {
    arg0[0] += (int)arg0;
    arg0[1] += (int)arg0;
    arg0[2] += (int)arg0;
    arg0[3] += (int)arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACBFC.s")

extern int D_80129F44;
void func_800ACC78(void) { D_80129F44 = 0; }

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACC84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AD32C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADA54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADAC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADB80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADBC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADC70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADEA8.s")

extern int D_80129F48;
void func_800AE02C(void) { D_80129F48 = 0; }

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE038.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE19C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE274.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE8FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE9E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEA3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEC04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF1B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF248.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF3EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF450.s")

extern short D_80208330; extern short D_8020833E; extern short D_80208344; extern short D_80208352;
int func_800AF790(int arg0, int arg1) {
    short *var_v0; short *var_v1; int ret;
    if (arg1 == 0) {
        var_v0 = &D_8020833E;
        var_v1 = &D_80208330;
    } else {
        var_v0 = &D_80208352;
        var_v1 = &D_80208344;
    }
    ret = 0;
    if (*var_v0 == 0) {
        *var_v1 -= arg0;
        if (*var_v1 < 0x81) { *var_v1 = 0x80; ret = 1; }
    } else {
        *var_v1 += arg0;
        if (*var_v1 >= 0) { *var_v1 = 0; ret = 1; }
    }
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF820.s")

void func_800AF8FC(void) {}
