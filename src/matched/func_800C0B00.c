/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void *func_800C0B00(char *a0, int a1, int a2, int a3, int a4) {
    while (a0 != 0 && (*((s32*)((char*)(a0)))) != 0) {
        a0 = (*((char**)((char*)(a0)+0x14)));
    }
    if (a0 != 0) {
        func_800C0A10(a0, a1, a2, a3, a4);
    }
    return a0;
}
