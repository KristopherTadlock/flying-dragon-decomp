/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_8009ACB8(void);
extern void func_800B2120(Struct_801224C0 *);
extern void func_800B223C(Struct_801224C0 *);
void func_800A8E98(void) {
    int i;
    D_8020C09C = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C184 = 0;
    D_8020C238 = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C2C0 = 0;
    D_801224AC = 0;
    D_801224B0 = 0;
    (*((s32*)((char*)(&D_801224B8)))) = 0;
    (*((s32*)((char*)(&D_801224B8)+0x4))) = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C050 = 0;
    func_8009ACB8();
    for (i = 0; i < 2; i++) {
        Struct_801224C0 *p;
        p = &D_801224C0[i];
        (p->unk104) |= 0x4000;
        (p->unk104) &= ~0x300;
        if ((p->unk278) != 0) {
            func_800B223C(p);
        }
        if ((p->unk27C) != 0) {
            func_800B2120(p);
        }
        (p->unk13C) = 0;
        (p->unk138) = 0;
        (p->unk104) &= ~0x4000;
    }
}
