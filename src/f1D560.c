#include "common.h"

extern int D_80209004;
extern int D_80208FA0;
extern int D_80208FA4;
int func_80122324(int);
void func_800B2960(void) {
    D_80208FA0 = D_80209004 = 0;
    D_80208FA4 = func_80122324(0x3E84);
}

extern int D_80209004_func_800B2998;
extern int D_80208FA0_func_800B2998;
extern int D_80208FA4_func_800B2998;
extern int D_80208FA8;
extern int D_80208FAC;
extern int D_80208FB0;
void func_800B2998(void) {
    D_80208FA0_func_800B2998 = D_80209004_func_800B2998 = 0;
    D_80208FA8 = D_80208FB0 = D_80208FA4_func_800B2998;
    D_80208FAC = D_80208FA8 + 0x3E80;
    *(int *)D_80208FA8 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B29E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2A68.s")

struct Src_func_800B2B80{char pad0[0x10];int i10;char pad1[4];float f18;char pad2[4];float f20;char pad3[4];float f28;char pad4[0xd4];float f100;};
struct Dst_func_800B2B80{float a;float b;float c;float d;short s;};
extern struct Src_func_800B2B80*D_801224C0;
extern struct Dst_func_800B2B80 D_80209008;
extern struct Dst_func_800B2B80 D_8020901C;
void func_800B2B80(struct Src_func_800B2B80*a0){
struct Dst_func_800B2B80*dst;
dst=(a0==D_801224C0)?&D_80209008:&D_8020901C;
dst->a=a0->f28;dst->b=a0->f18;dst->c=a0->f20;dst->d=a0->f100;dst->s=a0->i10;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2BD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2C3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2C98.s")

extern int D_8020C050;
extern int D_80122488;
typedef struct { char unk0; char unk1; short unk2; int unk4; } S_func_800B2EA8;
void func_800B2EA8(S_func_800B2EA8 *arg0, char arg1, char arg2) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = D_8020C050;
    arg0->unk4 = D_80122488;
}



typedef struct { u8 unk0; u8 unk1; u16 unk2; int unk4; } S_func_800B2ED4;
extern int D_8020C050_func_800B2ED4;
extern int D_8020904C;
void func_800B2ED4(S_func_800B2ED4 *a0, u8 *a1, u8 *a2) {
    *a1 = a0->unk0;
    *a2 = a0->unk1;
    D_8020C050_func_800B2ED4 = a0->unk2;
    D_8020904C = a0->unk4;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2F00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2FC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B31B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B322C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B32EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B33E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3508.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B35FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B37E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3844.s")

extern char *D_80208FB4;
extern char *D_80208FA4_func_800B3A0C;
void func_800B3A0C(int a0) {
    D_80208FB4 += a0;
    if (D_80208FB4[1] == 0) {
        D_80208FB4 = D_80208FA4_func_800B3A0C;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3A40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3B04.s")
