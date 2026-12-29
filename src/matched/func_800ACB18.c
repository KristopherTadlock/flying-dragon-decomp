/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800ACB18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        D_80129F34 = arg0;
        D_80129F3C = func_80122324(arg0 * 0x18);
    }
    if (arg1 != 0) {
        D_80129F38 = arg1;
        D_80129F40 = func_80122324(arg1 * 0x18);
    }
    if (arg2 != 0) {
        D_801224C4 = arg2;
        D_801224C0 = func_80122324(arg2 * 0x2D8);
    }
}
