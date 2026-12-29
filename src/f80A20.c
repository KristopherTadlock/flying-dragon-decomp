#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80103C60_func_80115E30(char*, s32);
s32 func_8010B2F0_func_80115E30(void);
void func_8010B310_func_80115E30(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80115E20(int arg0, char *arg1, short arg2) { (*((s16*)((char*)(arg1)+0x16))) = arg2; }

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




Struct_D_801342CC *func_80115E30(void) {
    int v;
    D_8020FDF0.unk4 = 2;
    D_8020FDF0.unkC = 0xA5000000;
    D_8020FDF0.unk5 = 3;
    D_8020FDF0.unk8 = 6;
    D_8020FDF0.unk6 = 6;
    D_8020FDF0.unk7 = 2;
    D_8020FDF0.unk9 = 1;
    D_8020FDF0.unk10 = 0;
    func_80103C60_func_80115E30(&D_8020FE04, 0x60);
    v = func_8010B2F0_func_80115E30();
    D_8020FDF0.unk0 = D_801342CC;
    D_801342CC = &D_8020FDF0;
    D_8020FE64 = &D_8020FDF0;
    func_8010B310_func_80115E30(v);
    return &D_8020FDF0;
}
