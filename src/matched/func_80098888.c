/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

float gameMoveAngleTowardDeg(float arg0, float arg1, float arg2) {
    float d;
    float ad;
    float r;
    d = arg1 - arg0;
    if (arg1 < arg0) {
        if ((double)d < D_80134800) {
            d = (float)((double)d + D_80134808);
        }
    } else {
        if ((double)d > D_80134810) {
            d = (float)((double)d - D_80134818);
        }
    }
    ad = 0 < d ? d : -d;
    if (d >= 0) {
        if (ad <= arg2) r = arg1; else r = arg0 + arg2;
    } else {
        if (ad <= arg2) r = arg1; else r = arg0 - arg2;
    }
    return r;
}
