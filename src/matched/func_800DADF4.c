/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DADF4(char *arg0, char *arg1) {
    int i;
    int mask;
    for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
        if ((*((s32*)((char*)(arg0)+0x2F0))) & mask) {
            ((s32*)((char*)(arg0)+0x37C))[i] -= (*((s16*)((char*)(arg1)+0x84)));
        }
    }
}
