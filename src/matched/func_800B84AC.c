/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800B84AC(int arg0, int arg1, int arg2) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    for (i = 0, p = buf; i <= 0; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf, src = &D_8012C2B8[arg2]; i < 1; i++, p++, src++) {
        if (*src == 0) {
            break;
        }
        *p = *src;
    }
    gameDrawGlyphStream(&gameTextLayer0, arg0, arg1, buf);
}
