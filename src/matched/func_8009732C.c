/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_8009732C(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = (*((u16**)((char*)((*((char**)&D_8013FA20)))+0x8)));
    b = a + D_8013FA24 * 16;
    D_8013FA24++;
    if (D_8013FA24 >= 0xE) {
        D_8013FA24 = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}
