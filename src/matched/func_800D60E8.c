/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800D60E8(s32 arg0) {
    if (arg0 == 0) return arg0;
    switch (D_8020FF70) {
    case 1:
    case 2:
        if (D_8020AD70->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        break;
    case 5:
        if (D_8020AD60->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        break;
    case 6:
    case 7:
        if (D_8020AD60->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        else arg0 += arg0 / 10;
        break;
    }
    if (D_8020AD5C->unk12C != 0) {
        if (arg0 == 0 && !(D_8020AD74->unk49 & 4)) arg0 = 1;
    }
    return arg0;
}
