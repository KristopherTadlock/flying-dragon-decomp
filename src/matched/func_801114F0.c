/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_801114F0(char *a0, int a1, int a2) {
    switch (a1) {
    case 1:
        (*((s32*)((char*)(a0)))) = a2;
        break;
    case 6:
        (*((s32*)((char*)(a0)+0x14))) = a2;
        break;
    }
    return 0;
}
