/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800DD56C(int arg0) {
    unsigned int w;
    int v;
    Struct_8020B780 *p;
    if ((D_8020AD60->unkA3 & 0xC0) == 0xC0) {
        p = D_8020AD64;
        v = p->unk190;
        if (v >= 2 && v < 5) {
            if (D_8020AE9C != 0) {
                w = ((u32)gamePadHeld) >> 0x10;
            } else {
                w = ((u32)gamePadHeld);
            }
            if (w & 8) arg0 |= 8;
            if (w & 1) arg0 |= 4;
            if (w & 2) { p->unk459 = 1; arg0 |= 0x400; }
        }
    }
    return arg0;
}
