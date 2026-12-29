/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_801113E0(char *arg0, int arg1, int arg2) {
    int *temp = (*((s32**)((char*)(arg0)+0x1C)));
    if (arg1 == 2) {
        temp[(*((s32*)((char*)(arg0)+0x14)))] = arg2;
        (*((s32*)((char*)(arg0)+0x14)))++;
    }
    return 0;
}
