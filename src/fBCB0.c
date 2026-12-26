#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A10B0.s")

void func_80096450_func_800A1760(int);
void func_80098BE4_func_800A1760(void *, void *, void *, void *);
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8013F970;
extern int D_8013F974;
extern int D_8013F97C;
extern char D_8020AE88;
extern char D_8020AE8A;
extern char D_8020AE8C;
extern char D_8020AE8E;
void func_800A1760(int arg0) {
    int a;
    int b;
    int c;
    func_80096450_func_800A1760(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && (D_8013F974 & 0x10001000)) {
        a = D_8013F970;
        b = D_8013F974;
        c = D_8013F97C;
        D_8013F970 &= 0x33F033F0;
        D_8013F974 &= 0x33F033F0;
        D_8013F97C &= 0x33F033F0;
        func_80098BE4_func_800A1760(&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E);
        D_8013F970 = a;
        D_8013F974 = b;
        D_8013F97C = c;
        return;
    }
    func_80098BE4_func_800A1760(&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E);
}

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1870.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")

typedef struct {
    int unk0;
    int unk4;
    char pad8[4];
    int unkC;
    char pad10[0x284 - 0x10];
    unsigned char unk284;
    char pad285[0x2C2 - 0x285];
    unsigned char unk2C2;
    char pad2C3[0x2D8 - 0x2C3];
} S_func_800A1C10;
extern int D_8013F868;
extern S_func_800A1C10 *D_801224C0;
extern int D_8013FB3C;
int func_8011D310(int, unsigned char, int, int);
int func_8011D2B8(int, unsigned char, int, int);
void func_800B28A0_func_800A1C10(S_func_800A1C10 *, int);
void func_800A1C10(int arg0) {
    S_func_800A1C10 *p;
    int i;
    D_8013F868 = 0;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk0 != -1) {
            if (p->unk2C2 == 0) {
                p->unkC = func_8011D310(i, p->unk284, p->unk4, D_8013FB3C);
            } else {
                p->unkC = func_8011D2B8(i, p->unk284, p->unk4, D_8013FB3C);
                D_8013F868 = 1;
            }
            func_800B28A0_func_800A1C10(p, p->unk4);
        }
        p++;
    }
}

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
