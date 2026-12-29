/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800B7C80(void) {
    s32 i;
    u16 *p;
    u16 *q;
    u16 buf[0x14];
    Struct_8020B780 *t;
    if (D_8020C038 != 0) {
        t = &D_8020BBDC;
    } else {
        t = &D_8020B780;
    }
    i = 0;
    p = buf;
    do {
        i += 1;
        *p = 0xFFF9;
        p += 1;
    } while (i < 0x13);
    *p = 0xFFFC;
    q = D_8012AF9C;
    p = buf;
    i = 0;
    do {
        *p = *q;
        i += 1;
        q += 1;
        p += 1;
    } while (i < 0x13);
    for (i = 0; i < 0x13; i++) {
        buf[i] |= 0x8000;
    }
    gameDrawGlyphStream(((char *)&gameTextLayer0), 0xC, 0xA, D_8012AEC4);
    if (t->unk168 == 0) {
        gameDrawGlyphStream(((char *)&gameTextLayer0), 0xC, 0x12, buf);
    }
}
