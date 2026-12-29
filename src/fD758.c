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

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800A31E0(void) {
    int idx;
    idx = D_8016B438 >> 6;
    D_8016B468[idx].unk0 = D_8016B438 | 0x8000;
    D_8016B468[idx].unk4 = (float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unk8 = -(float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unkC = (float)*(*((s16**)&D_8016B434))++ / 10.0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800A32C0(void)
{
    int i;

    i = D_8016B438 >> 6;
    D_8016B468[i].unk10 = D_8016B438 | 0x8000;
    D_8016B468[i].unk14 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk18 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk1C = *(*((s16**)&D_8016B434))++;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800A3370(void) {
}
