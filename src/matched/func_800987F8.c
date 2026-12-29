/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

f32 func_800987F8(f32 arg0, f32 arg1, f32 arg2) {
    f32 fv0;
    arg0 += arg2;
    if (arg0 > 360.0f) {
        arg0 -= 360.0f;
    }
    if (arg0 < 0.0f) {
        arg0 += 360.0f;
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    fv0 = arg1 - arg0;
    if (arg1 < arg0) {
        fv0 = -fv0;
    }
    if (fv0 <= arg2) {
        arg0 = arg1;
    }
    return arg0;
}
