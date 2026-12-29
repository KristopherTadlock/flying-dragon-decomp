/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800FDF94(void) {
    char *e;
    int i;
    if ((D_801224A4 << 1) >= 0) {
        func_800FE52C();
        e = (*((char**)&D_8020A7E0));
        for (i = 0; i < 7; i++) {
            if ((*((u16*)((char*)(e)+0x14))) != 0xFFFF) func_800FE04C((*((void**)((char*)(e)))), 0);
            e += 44;
        }
        e = (*((char**)&D_8020A7E4));
        for (i = 0; i < 7; i++) {
            if ((*((u16*)((char*)(e)+0x14))) != 0xFFFF) func_800FE04C((*((void**)((char*)(e)))), 1);
            e += 44;
        }
    }
}
