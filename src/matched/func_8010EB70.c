/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int __osPfsWriteProbe(char *a0, u8 a1) {
    u8 buf[0x20];
    int i;
    int ret;
    for (i = 0; i < 0x20; i++) {
        buf[i] = a1;
    }
    ret = __osPfsWriteRam((*((s32*)((char*)(a0)+0x4))), (*((s32*)((char*)(a0)+0x8))), 0x400, buf, 0);
    if (ret == 0) {
        (*((u8*)((char*)(a0)+0x65))) = a1;
    }
    return ret;
}
