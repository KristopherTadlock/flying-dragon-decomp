/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) != 0) {
        return;
    }
    v = (*((s32*)((char*)(&D_8020FE80)+0x64)));
    if (v >= 2) {
        return;
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    ((Struct_Copy196_4 (*)[2][9])((char*)(&D_8020FE80)+0x11F0))[arg0][v][arg1] = (*((Struct_Copy196_4*)((char*)(((char*)&D_80215BC0+(arg0)*256)))));
    gameUpdateStateChecksum(((char*)&D_8020FE80));
}
