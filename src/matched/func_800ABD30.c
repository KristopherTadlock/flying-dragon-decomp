/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800ABD30(unsigned char arg0) {
    unsigned int i;
    if (((char**)&D_80200AA8)[arg0] != 0) {
        for (i = 0; i < (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))); i++) {
            alSndpDeallocate(((char*)&D_80200A50), D_80200AB8[arg0][i]);
        }
    }
}
