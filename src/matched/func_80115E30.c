/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80103C60(char *, int);
int func_8010B2F0(void);
void func_8010B310(int);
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
    func_80103C60(&D_8020FE04, 0x60);
    v = func_8010B2F0();
    D_8020FDF0.unk0 = D_801342CC;
    D_801342CC = &D_8020FDF0;
    D_8020FE64 = &D_8020FDF0;
    func_8010B310(v);
    return &D_8020FDF0;
}
