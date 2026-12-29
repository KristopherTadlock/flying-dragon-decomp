/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800CB560(s32 arg0) {
    s32 temp;
    temp = 0;
    if (arg0 == 0) {
        D_8020AAE8[D_8020AADC][D_8020AAE0] = 1;
        D_8020AB50[D_8020AAE0][D_8020AADC] = 0;
        D_8020AAE0++;
        if (D_8020AAE0 == D_8020AAA8) {
            D_8020AAA8 += 0x80;
            temp = 1;
        }
        D_8020C068.unk0++;
    } else {
    D_8020AB50[D_8020AAE0][D_8020AADC] = 1;
    D_8020AAE8[D_8020AADC][D_8020AAE0] = 0;
    D_8020AADC++;
    if (D_8020AADC == D_8020AAA4) {
        D_8020AAA4 += 0x80;
        temp = 1;
    }
    D_8020C068.unk4++;
    }
    return temp;
}
