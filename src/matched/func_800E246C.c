/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800E246C(void) {
    s32 idx;
    s16 v;
    s32 c;
    v = (D_8020AD64->unk4);
    if (v >= 0xA && v < 0xD && ((*((s16*)((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42)))))))) & 0x380)) {
        if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42))))))))))+0x1))) & 0x80) {
            if (v == 0xA) idx = 0;
            if (v == 0xB) idx = 4;
            if (v == 0xC) idx = 8;
        } else if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42))))))))))))) & 3) {
            if (v == 0xA) idx = 2;
            if (v == 0xB) idx = 6;
            if (v == 0xC) idx = 0xA;
        }
        c = (D_8020AD68->unkB4)[idx];
        if (c != 0xFF) {
            (D_8020AD5C->unk188) = c | 0x8000;
            (D_8020AD5C->unk104) |= 0x40000;
        }
    }
}
