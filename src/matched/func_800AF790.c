/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800AF790(int arg0, int arg1) {
    short *var_v0; short *var_v1; int ret;
    if (arg1 == 0) {
        var_v0 = &D_8020833E;
        var_v1 = &D_80208330;
    } else {
        var_v0 = &D_80208352;
        var_v1 = &D_80208344;
    }
    ret = 0;
    if (*var_v0 == 0) {
        *var_v1 -= arg0;
        if (*var_v1 < 0x81) { *var_v1 = 0x80; ret = 1; }
    } else {
        *var_v1 += arg0;
        if (*var_v1 >= 0) { *var_v1 = 0; ret = 1; }
    }
    return ret;
}
