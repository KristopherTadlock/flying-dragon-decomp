/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




/* osPfsInit (func_80107A14): Initialise a Controller Pak (PFS) handle. */
int osPfsInit(int a0, char *s, int a2) {
    int v;
    unsigned char buf[0x20];
    (*((s32*)((char*)(s)+0x4))) = a0;
    (*((s32*)((char*)(s)+0x8))) = a2;
    (*((u8*)((char*)(s)+0x65))) = 0xFF;
    (*((s32*)((char*)(s)))) = 0;
    v = __osPfsWriteProbe(s, 0xFE);
    if (v == 2) v = __osPfsWriteProbe(s, 0x80);
    if (v != 0) return v;
    v = __osPfsReadRam(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] == 0xFE) return 0xB;
    v = __osPfsWriteProbe(s, 0x80);
    if (v == 2) v = 4;
    if (v != 0) return v;
    v = __osPfsReadRam(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] != 0x80) return 0xB;
    if (!((*((s32*)((char*)(s)))) & 8)) func_80107908(a2, ((u8*)&D_8020E970) + a2 * 0x40);
    (*((s32*)((char*)(s)))) = 8;
    return 0;
}
