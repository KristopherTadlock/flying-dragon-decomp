#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D670.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D6C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009F7AC.s")

typedef struct {
    short x;
    short y;
    short z;
    short a;
    short b;
    short c;
    unsigned char d;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} S_func_8009F958;
void func_8009F958(S_func_8009F958 *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = d;
    s->e = e;
    s->f = f;
    s->g = g;
}

void func_8009F9A0(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009F9A8.s")

typedef struct { int unk0; int unk4; } S_func_8009FAA4;
extern S_func_8009FAA4 D_80127564[];
extern int D_80122420;
extern int D_80122424;
int func_800967CC(int, int, int);
void func_800ACBFC_func_8009FAA4(int, int, int, int, int, int, int, int, int, int);
int func_8009FAA4(int arg0, int arg1) {
    int temp;
    temp = func_800967CC(D_80127564[arg0].unk0, 0, D_80127564[arg0].unk4 - D_80127564[arg0].unk0);
    func_800ACBFC_func_8009FAA4(arg1, temp, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return temp;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009FB30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009FD04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0374.s")

extern int D_801276A0[][2];
extern int D_80122420_func_800A056C;
extern int D_80122424_func_800A056C;
int func_800967CC_func_800A056C(int a0, int a1, int a2);
void func_800ACBFC_func_800A056C(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
int func_800A056C(int a0, int a1) {
    int v;
    v = func_800967CC_func_800A056C(D_801276A0[a0][0], 0, D_801276A0[a0][1] - D_801276A0[a0][0]);
    func_800ACBFC_func_800A056C(a1, v, 0, 0, D_80122420_func_800A056C, D_80122424_func_800A056C, 0, 0, 0x400, 0x400);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A05F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0BC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0D60.s")
