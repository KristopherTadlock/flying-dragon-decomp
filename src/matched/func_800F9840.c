/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800F9840(char *arg0, int arg1) {
    int i;
    (*((u16*)((char*)(arg0)+0xA2))) = 0; (*((u16*)((char*)(arg0)+0xA4))) = 0; (*((u8*)((char*)(arg0)+0xA8))) = 0;
    for (i = 0; i < 9; i++) {
        ((u8*)((char*)(arg0)+0xA9))[i] = ((u8 (*)[9])((char*)(&D_8020FE80)+0x114))[arg1][i];
        ((u8*)((char*)(arg0)+0xB2))[i] = ((u8 (*)[9])((char*)(&D_8020FE80)+0x126))[arg1][i];
    }
}
