/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D7D20(void) {
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) != 0) {
        if ((D_8020AF4B & 0x40) && (D_8020AF4B & 0xC0) != 0xC0) {
            if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 1 && D_8020C104 == 0) {
                func_800D8C18(0, 1);
            } else {
                func_800D999C(0);
            }
        } else {
            func_800D8C18(0, 0);
        }
        if ((D_8020B247 & 0x40) && (D_8020B247 & 0xC0) != 0xC0) {
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                func_800D8C18(1, 0);
            } else {
                func_800D999C(1);
            }
        } else {
            func_800D8C18(1, 1);
        }
    } else {
        (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 0xFF;
    }
}
