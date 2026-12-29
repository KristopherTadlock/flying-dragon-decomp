/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800C91E4(char *arg0) {
    char *temp = (*((char**)((char*)(arg0)+0x70)));
    if ((*((s32*)((char*)(temp)+0x104))) & 0x800) {
        return 1;
    } else {
        return 0;
    }
}
