#include "types.h"
#include "structs.h"
#include "globals.h"

typedef struct Elem_func_8010B040 { char pad[0x28]; int unk28; char pad2[4]; } Elem_func_8010B040;
typedef struct S_func_8010B040 { char pad[0x3C]; int unk3C; Elem_func_8010B040 *unk40; } S_func_8010B040;
int func_8010B040(S_func_8010B040 *arg0) {
    Elem_func_8010B040 *base;
    base = arg0->unk40;
    return (arg0->unk3C + base)->unk28;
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
