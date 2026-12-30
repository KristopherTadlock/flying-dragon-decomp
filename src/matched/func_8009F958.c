/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameInitVertex(char *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    (*((s16*)((char*)(s)))) = x;
    (*((s16*)((char*)(s)+0x2))) = y;
    (*((s16*)((char*)(s)+0x4))) = z;
    (*((s16*)((char*)(s)+0x6))) = 0;
    (*((s16*)((char*)(s)+0x8))) = 0;
    (*((s16*)((char*)(s)+0xA))) = 0;
    (*((u8*)((char*)(s)+0xC))) = d;
    (*((u8*)((char*)(s)+0xD))) = e;
    (*((u8*)((char*)(s)+0xE))) = f;
    (*((u8*)((char*)(s)+0xF))) = g;
}
