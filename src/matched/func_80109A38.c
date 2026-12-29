/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80109A38(char *a, int b) {
    int i;
    for (i = 0; i < (*((s16*)((char*)(a)+0x2))); i++) {
        (*((s32*)((char*)(((char*)(a)+(i)*8))+0x4))) += b;
    }
}
