#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109B00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109BA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109C40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A05C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A170.s")

typedef struct { char pad[0xC]; int unkC; } S_func_8010A2DC;
int func_8010A2DC(S_func_8010A2DC *arg0) {
    return arg0->unkC;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A2E4.s")

struct Inner_func_8010A3E0 { char pad[0x40]; unsigned int unk40; };
extern double D_80137138_func_8010A3E0;
float func_8010A3E0(struct Inner_func_8010A3E0 **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*arg0)->unk40 * D_80137138_func_8010A3E0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A44C.s")
