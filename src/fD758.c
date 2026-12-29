#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A2B58.s")


struct A_func_800A30D0 { s32 f0; char pad[0x2D4]; };
struct B_func_800A30D0 { s32 f0; char pad[0xC]; s32 f10; char pad2[0x2C]; };
extern s32 D_8016B438_func_800A30D0;
extern struct A_func_800A30D0 *D_801224C0_func_800A30D0;
extern struct B_func_800A30D0 *D_8016B468_func_800A30D0;
void func_800A30D0(void) {
    s32 i = D_8016B438_func_800A30D0 >> 6;
    D_801224C0_func_800A30D0[i].f0 = -1;
    D_8016B468_func_800A30D0[i].f10 = 0;
    D_8016B468_func_800A30D0[i].f0 = D_8016B468_func_800A30D0[i].f10;
}

typedef struct { int unk0; char pad[0x2D4]; } S_func_800A3138;
extern unsigned short *D_8016B434_func_800A3138;
extern int D_8016B438_func_800A3138;
extern S_func_800A3138 *D_801224C0_func_800A3138;
void func_800AFCA0_func_800A3138(S_func_800A3138 *, int, int);
void func_800B06C0_func_800A3138(S_func_800A3138 *, int, int);
void func_800B085C_func_800A3138(S_func_800A3138 *);
void func_800B103C_func_800A3138(S_func_800A3138 *);
void func_800A3138(void) {
    S_func_800A3138 *s;
    struct { int a; int b; int c; } temp_func_800A3138;
    int idx;
    idx = D_8016B438_func_800A3138 >> 6;
    s = &D_801224C0_func_800A3138[idx];
    temp_func_800A3138.b = *D_8016B434_func_800A3138++;
    if (s->unk0 != -1) {
        func_800AFCA0_func_800A3138(s, temp_func_800A3138.b, 0);
        func_800B06C0_func_800A3138(s, temp_func_800A3138.b, 0);
        func_800B085C_func_800A3138(s);
        func_800B103C_func_800A3138(s);
    }
}

typedef struct { int unk0; float unk4; float unk8; float unkC; char pad[0x30]; } S_func_800A31E0;
extern short *D_8016B434_func_800A31E0;
extern int D_8016B438_func_800A31E0;
extern S_func_800A31E0 *D_8016B468_func_800A31E0;
void func_800A31E0(void) {
    int idx;
    idx = D_8016B438_func_800A31E0 >> 6;
    D_8016B468_func_800A31E0[idx].unk0 = D_8016B438_func_800A31E0 | 0x8000;
    D_8016B468_func_800A31E0[idx].unk4 = (float)*D_8016B434_func_800A31E0++ / 10.0;
    D_8016B468_func_800A31E0[idx].unk8 = -(float)*D_8016B434_func_800A31E0++ / 10.0;
    D_8016B468_func_800A31E0[idx].unkC = (float)*D_8016B434_func_800A31E0++ / 10.0;
}

typedef struct {
    char pad[0x10];
    int unk10;
    float unk14;
    float unk18;
    float unk1C;
    char pad2[0x40 - 0x20];
} Entry_func_800A32C0;

extern int D_8016B438_func_800A32C0;
extern Entry_func_800A32C0 *D_8016B468_func_800A32C0;
extern short *D_8016B434_func_800A32C0;

void func_800A32C0(void)
{
    int i;

    i = D_8016B438_func_800A32C0 >> 6;
    D_8016B468_func_800A32C0[i].unk10 = D_8016B438_func_800A32C0 | 0x8000;
    D_8016B468_func_800A32C0[i].unk14 = *D_8016B434_func_800A32C0++;
    D_8016B468_func_800A32C0[i].unk18 = *D_8016B434_func_800A32C0++;
    D_8016B468_func_800A32C0[i].unk1C = *D_8016B434_func_800A32C0++;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800A3370(void) {
}
