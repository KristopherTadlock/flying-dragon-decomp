#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CDCD0(u16 *arg0){Struct_D_8012E908 *e;Struct_D_8012E720 *t;u8 x;
e = &(((Struct_D_8012E908**)&D_8012E908)[arg0[0]])[arg0[1]];
x = e->unk4;
if (x != 0x63) {
arg0[0] = e->unk0;
t = &(((Struct_D_8012E720*)&D_8012E720)[x]);
arg0[1] = e->unk2;
arg0[2] = t->unk4;
arg0[3] = t->unk5;
arg0[4] = t->unk0;
arg0[5] = t->unk2;
arg0[6] = t->unk6;
arg0[7] = t->unk7 | 0xFF00;
return;
}
arg0[0] = 0x8000;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? ((s32*)((char*)(((char*)&D_8012E920+(b)*44))))[a] : 0xB;
}
