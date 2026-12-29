/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800BAEC4(unsigned char arg0) {
    int i;
    if (arg0 >= 0x64) {
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x5058))+(D_8020C038)*1400+(i)*14))+0x6))) == arg0) {
                return 1;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(((char *)&D_8020FE80))+0x4248))+(D_8020C038)*1800+(i)*18))+0x6))) == arg0) {
                return 1;
            }
        }
    }
    return 0;
}
