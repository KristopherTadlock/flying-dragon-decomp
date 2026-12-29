#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osPfsWriteRam_func_8010EB70(s32,s32,u16,char*,s32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int __osPfsWriteProbe(char *a0, u8 a1) {
    u8 buf[0x20];
    int i;
    int ret;
    for (i = 0; i < 0x20; i++) {
        buf[i] = a1;
    }
    ret = __osPfsWriteRam_func_8010EB70((*((s32*)((char*)(a0)+0x4))), (*((s32*)((char*)(a0)+0x8))), 0x400, buf, 0);
    if (ret == 0) {
        (*((u8*)((char*)(a0)+0x65))) = a1;
    }
    return ret;
}
