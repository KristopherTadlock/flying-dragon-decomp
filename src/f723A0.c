#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f723A0/func_801077A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f723A0/func_80107908.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f723A0/func_80107A14.s")

struct S_func_80107B70{int unk0;int unk4;int unk8;int unkc;};
void func_80107B70(struct S_func_80107B70*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) a0->unk0=a1+t; else a0->unk0=a1; a0->unk8=a2; a0->unkc=0; a0->unk4=a0->unk0;}
