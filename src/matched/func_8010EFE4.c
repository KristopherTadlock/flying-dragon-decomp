/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_8010EFE4(char *s, int x, int y) {
    func_80114B10(s, func_8010F810, func_8010F7E0, 7);
    (*((s32*)((char*)(s)+0x14))) = 0;
    (*((s32*)((char*)(s)+0x18))) = y;
    (*((s32*)((char*)(s)+0x1C))) = x;
}
