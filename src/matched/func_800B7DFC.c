/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800B7DFC(int arg0) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    if ((D_8020FE80.unk54) != 0) {
        src = ((u16*)((char*)(((char*)&D_8012B0C0+(arg0)*6))));
    } else {
        src = ((u16*)((char*)(((char*)&D_8012B04C+(arg0)*6))));
    }
    for (i = 0, p = buf; i < 14; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf; i < 3; i++, p++, src++) {
        if (*src == 0) break;
        *p = *src;
    }
    if ((D_8020FE80.unk54) != 0) {
        gameDrawGlyphStream(&gameTextLayer0, 10, 26, buf);
    } else {
        gameDrawGlyphStream(&gameTextLayer0, 10, 26, buf);
    }
}
