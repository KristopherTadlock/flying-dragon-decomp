#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800AFCA0_func_800A3138();
void func_800B06C0_func_800A3138(void*, s32, s32);
void func_800B085C_func_800A3138(char*);
void gamePreparePlayerModel_func_800A3138(Struct_D_8020836C*);

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A2B58.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A30D0(void) {
    s32 i = D_8016B438 >> 6;
    (D_801224C0[i].unk0) = -1;
    (D_8016B468[i].unk10) = 0;
    (D_8016B468[i].unk0) = (D_8016B468[i].unk10);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_800A3138(void) {
    Struct_801224C0 *s;
    Struct_D_8012C3C4 temp;
    int idx;
    idx = D_8016B438 >> 6;
    s = &D_801224C0[idx];
    (temp.unk4) = *D_8016B434++;
    if ((s->unk0) != -1) {
        func_800AFCA0_func_800A3138(s, (temp.unk4), 0);
        func_800B06C0_func_800A3138(s, (temp.unk4), 0);
        func_800B085C_func_800A3138(s);
        gamePreparePlayerModel_func_800A3138(s);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A3370(void) {
}
