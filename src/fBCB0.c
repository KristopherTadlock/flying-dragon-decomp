#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A10B0.s")

void func_80096450_func_800A1760(int);
void func_80098BE4_func_800A1760(void *, void *, void *, void *);
extern int D_8020FED8_func_800A1760;
extern int D_8020C104_func_800A1760;
extern int D_8013F970_func_800A1760;
extern int D_8013F974_func_800A1760;
extern int D_8013F97C_func_800A1760;
extern char D_8020AE88_func_800A1760;
extern char D_8020AE8A_func_800A1760;
extern char D_8020AE8C_func_800A1760;
extern char D_8020AE8E_func_800A1760;
void func_800A1760(int arg0) {
    int a;
    int b;
    int c;
    func_80096450_func_800A1760(arg0);
    if (D_8020FED8_func_800A1760 == 1 && D_8020C104_func_800A1760 == 0 && (D_8013F974_func_800A1760 & 0x10001000)) {
        a = D_8013F970_func_800A1760;
        b = D_8013F974_func_800A1760;
        c = D_8013F97C_func_800A1760;
        D_8013F970_func_800A1760 &= 0x33F033F0;
        D_8013F974_func_800A1760 &= 0x33F033F0;
        D_8013F97C_func_800A1760 &= 0x33F033F0;
        func_80098BE4_func_800A1760(&D_8020AE88_func_800A1760, &D_8020AE8A_func_800A1760, &D_8020AE8C_func_800A1760, &D_8020AE8E_func_800A1760);
        D_8013F970_func_800A1760 = a;
        D_8013F974_func_800A1760 = b;
        D_8013F97C_func_800A1760 = c;
        return;
    }
    func_80098BE4_func_800A1760(&D_8020AE88_func_800A1760, &D_8020AE8A_func_800A1760, &D_8020AE8C_func_800A1760, &D_8020AE8E_func_800A1760);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80096B24_func_800A1870(Struct_D_801288C4 *, int, Struct_8020FE80 *);
void func_800A1870(void) {
    int a1;
    D_802082A4 = D_802082BC = D_8013FA24 = 0;
    a1 = D_80128B14[D_8020FE80.unk174];
    if (!(D_8020FE80.unk58 == 1 && D_8020C104 == 0 || D_8012249C != 0)) {
        D_8016B410 = (Struct_D_801288C4 *)&D_80128018[a1 * 148];
    } else {
        D_8016B410 = &D_801288C4;
        a1 = 15;
    }
    D_8016B410->unk50 = D_8020FE80.unk54;
    func_80096B24_func_800A1870(D_8016B410, a1, &D_8020FE80);
    if (D_8013F9F0.unkC != 0) {
        D_8016B414 = (D_8016B410->unk22 << 10) / D_8013F9F0.unkC;
    }
    D_8013F9F0.unk8 = D_8016B418 = D_8016B410->unk1E;
    D_8016B41C = D_8016B410->unk20;
    D_8016B420 = D_8016B410->unk2A;
    D_8013FB20 = D_8016B424 = D_8016B410->unk26;
    D_8016B428 = D_8016B410->unk28;
    D_801224A4 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8011D310(int, unsigned char, int, int);
int func_8011D2B8(int, unsigned char, int, int);
void func_800B28A0_func_800A1C10(Struct_801224C0 *, int);
void func_800A1C10(int arg0) {
    Struct_801224C0 *p;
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

extern void func_8009B2A4_func_800A1EE4(int, int);
void func_800A1EE4(void) { func_8009B2A4_func_800A1EE4(0, 3); }

#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1F08.s")
