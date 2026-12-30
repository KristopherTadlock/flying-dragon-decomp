/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameClearTilemapLayer(char *a0) {
    char *v0;
    unsigned short *p;
    int i;
    int w;
    int h;
    int n;
    v0 = (*((char**)((char*)(a0)+0x10)));
    if (v0 != 0) {
        w = (*((u8*)((char*)(v0)+0x14))) ? (*((u8*)((char*)(v0)+0x14))) : 0x100;
        h = (*((u8*)((char*)(v0)+0x15))) ? (*((u8*)((char*)(v0)+0x15))) : 0x100;
        n = h * w;
        i = 0; p = (*((u16**)((char*)(v0)))); for (; i < n; i++) *p++ = 0xFFFF;
    }
}
