/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800F8840(void) {
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 1 && D_8020C104 == 0) {
        return 1;
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2) {
        if (((*((u8*)((char*)(&D_8020AEA8)+0xA3))) & 0xC0) == 0x40 && ((*((s32*)((char*)(&D_8020FE80)+0x164))) != 0 || (*((s32*)((char*)(&D_8020FE80)+0x15C))) == 0x11 || (*((s32*)((char*)(&D_8020FE80)+0x15C))) == 0x14)) {
            return 1;
        }
        if (((*((u8*)((char*)(&D_8020AEA8)+0x39F))) & 0xC0) == 0x40 && ((*((s32*)((char*)(&D_8020FE80)+0x170))) != 0 || (*((s32*)((char*)(&D_8020FE80)+0x168))) == 0x11 || (*((s32*)((char*)(&D_8020FE80)+0x168))) == 0x14)) {
            return 1;
        }
    }
    return 0;
}
