/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800AADE4(int arg0, char *arg1) {
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((volatile int*)&D_801295A8)) = 1;
    (*((char**)&D_801295A4)) = (char *)arg1;
    while ((*((volatile int*)&D_801295A8)) != 0) {
    }
    return (*((s32*)((char*)(D_801295A4)+0x30)));
}
