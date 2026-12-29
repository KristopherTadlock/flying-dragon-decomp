#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int alSndpGetState(Struct_D_80208FB4 *arg0) {
    Struct_D_80208FA4 *base;
    base = (*((Struct_D_80208FA4**)((char*)(arg0)+0x40)));
    return (*((s32*)((char*)(((char*)(base)+((*((s32*)((char*)(arg0)+0x3C))))*48))+0x28)));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010B060(char *s, int a1, int a2, short a3, short a4, short a5, unsigned char a6, unsigned char a7, short a8, short a9) {
    (*((s32*)((char*)(s)))) = a1;
    (*((s32*)((char*)(s)+0x4))) = a2;
    (*((s16*)((char*)(s)+0x8))) = a3;
    (*((s16*)((char*)(s)+0xA))) = a4;
    (*((s16*)((char*)(s)+0xC))) = a5;
    (*((u8*)((char*)(s)+0xE))) = a6;
    (*((u8*)((char*)(s)+0xF))) = a7;
    (*((s16*)((char*)(s)+0x10))) = a8;
    (*((s16*)((char*)(s)+0x12))) = a9;
}
