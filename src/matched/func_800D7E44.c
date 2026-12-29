/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D7E44(void) {
    if (D_8020FED4 != 0) {
        if ((D_8020AF4B & 0x40) && ((D_8020AF4B & 0xC0) != 0xC0)) {
            func_800DA290(1);
        } else {
            func_800DA21C(1);
        }
    } else { (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 7; }
}
