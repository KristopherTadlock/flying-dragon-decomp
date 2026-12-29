/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D899C(char *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 < 10) {
        return;
    }
    if (arg1 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if (arg2 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if (arg3 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if ((*((u8*)((char*)(arg0)+0x1A5))) < (*((u8*)((char*)(arg0)+0x1A4)))) {
        (*((u8*)((char*)(arg0)+0x1A4))) = (*((u8*)((char*)(arg0)+0x1A5)));
    }
}
