/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_8010F7E0(char *p, int a1, int a2) {
    int *arr = (*((s32**)((char*)(p)+0x1C)));
    if (a1 == 2) {
        arr[(*((s32*)((char*)(p)+0x14)))] = a2;
        (*((s32*)((char*)(p)+0x14)))++;
    }
    return 0;
}
