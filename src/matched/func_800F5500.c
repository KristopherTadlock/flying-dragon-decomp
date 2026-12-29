/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

float func_800F5500(float arg0, float arg1) {
    float d;
    if (arg0 < arg1) {
        d = (float)((360.0 - (double)arg1) - (double)arg0);
    } else {
        d = (float)((360.0 - (double)arg0) - (double)arg1);
    }
    if (d < 0.0f) d = -d;
    if (180.0 < (double)d) d = (float)(360.0 - (double)d);
    return d;
}
