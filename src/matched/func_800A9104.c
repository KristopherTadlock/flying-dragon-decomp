/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A9104(void) {
    s32 lo;
    s32 hi;
    if (D_8020B780[0].unk30 == D_8020B780[1].unk30) {
        D_8020C288 = 0xFF;
        lo = (D_8020C27C & 0xF) + 1;
        hi = ((D_8020C27C >> 4) & 0xF) + 1;
        if (lo < D_8020FF78 && hi < D_8020FF78) {
            D_8020C27C += 0x11;
        }
    } else if (D_8020B780[1].unk30 < D_8020B780[0].unk30) {
        D_8020C288 = 0;
        D_8020C27C += 1;
    } else {
        D_8020C288 = 1;
        D_8020C27C += 0x10;
    }
}
