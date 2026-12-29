#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80103A20(void);
void __osRestoreInt_func_80103A20(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* osViSetSpecialFeatures (osViSetSpecialFeatures): Set VI gamma/dither/divot special-feature bits. */
void osViSetSpecialFeatures(int a0) {
    register int s;
    s = __osDisableInt_func_80103A20();
    if (a0 & 1) (D_801343B4->unkC) |= 8;
    if (a0 & 2) (D_801343B4->unkC) &= ~8;
    if (a0 & 4) (D_801343B4->unkC) |= 4;
    if (a0 & 8) (D_801343B4->unkC) &= ~4;
    if (a0 & 0x10) (D_801343B4->unkC) |= 0x10;
    if (a0 & 0x20) (D_801343B4->unkC) &= ~0x10;
    if (a0 & 0x40) {
        (D_801343B4->unkC) |= 0x10000;
        (D_801343B4->unkC) &= ~0x300;
    }
    if (a0 & 0x80) {
        (D_801343B4->unkC) &= ~0x10000;
        (D_801343B4->unkC) |= (*((s32*)((char*)((*((char**)((char*)(D_801343B4)+0x8))))+0x4))) & 0x300;
    }
    (D_801343B4->unk0) |= 8;
    __osRestoreInt_func_80103A20(s);
}
