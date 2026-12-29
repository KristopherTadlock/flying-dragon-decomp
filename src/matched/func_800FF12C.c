/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800FF12C(char *a0, int a1) {
    int v;
    if ((*((u16**)((char*)(a0)+0x1C8)))[a1] & 0x8000) {
        v = (((*((u8**)((char*)(a0)+0x1CC)))[a1] & 0x18) >> 3) + 1;
        if (!(D_8020FE80.unk54))
            v <<= 1;
        if ((D_8020FE80.unk70)) {
            if (D_8020C308 == 1.0) {
                (*((u8*)((char*)(a0)+0x2C4))) = 0;
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            } else {
                (*((u8*)((char*)(a0)+0x2C4))) = func_800FF2F8(a0, D_8020C308);
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            }
        } else {
            (*((u8*)((char*)(a0)+0x2C5))) = 0;
            (*((u8*)((char*)(a0)+0x2C4))) = (*((s32*)((char*)(a0)+0x18C))) / (v + 1);
        }
    } else {
        if ((D_8020FE80.unk70)) {
            if (D_8020C308 == 1.0) {
                (*((u8*)((char*)(a0)+0x2C4))) = 0;
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            } else {
                (*((u8*)((char*)(a0)+0x2C4))) = func_800FF2F8(a0, D_8020C308);
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            }
        } else {
            (*((u8*)((char*)(a0)+0x2C4))) = 0;
            (*((u8*)((char*)(a0)+0x2C5))) = 0;
        }
    }
}
