/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800AC1B4(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)(*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))); i++) {
        alSndpSetSound(((char*)&D_80200A50), D_80200AB8[arg0][i]);
        if (alSndpGetState(((char*)&D_80200A50)) == 1) {
            return i;
        }
    }
    return -1;
}
