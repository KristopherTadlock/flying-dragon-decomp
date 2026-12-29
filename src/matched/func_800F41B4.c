/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800F41B4(void) {
    s32 v;
    s32 w;
    if (D_8012249C != 0) {
        return 0;
    }
    v = func_800F8840() ? 0 : D_8020FF74;
    if (v != 0) {
        w = D_801302B4[v];
        if (w < D_8020C05C + 0x3C) {
            if (!(D_8020C050 & 0x80)) {
                D_8020C050 |= 0x80;
                D_8020C054 = 0xC8;
            }
        }
        if (w < D_8020C05C) {
            func_800F4CD0();
            if ((D_8020B780[0].unk4 == 0 || D_8020B780[0].unk4 == 0x106) &&
                (D_8020B780[1].unk4 == 0 || D_8020B780[1].unk4 == 0x106)) {
                D_8020C070 = 3;
            }
        }
    }
    return (D_8020C070);
}
