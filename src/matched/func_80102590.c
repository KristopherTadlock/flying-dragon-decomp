/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* sinf (func_80102590): Single-precision sine, argument in radians. */
float sinf(float arg0) {
    int ix; int i;
    int n;
    double x;
    double y;
    double z;
    double w;
    i = *(int *)&arg0;
    ix = (i >> 22) & 0x1FF;
    if (ix < 0xFF) {
        x = (double)arg0;
        if (ix >= 0xE6) {
            z = x * x;
            w = ((D_80136E70[4] * z + D_80136E70[3]) * z + D_80136E70[2]) * z + D_80136E70[1];
            return (float)(x + x * z * w);
        }
        return arg0;
    }
    if (ix < 0x136) {
        x = (double)arg0;
        y = x * D_80136E98;
        if (y >= 0.0) {
            n = (int)(y + 0.5);
        } else {
            n = (int)(y - 0.5);
        }
        x = x - (double)n * D_80136EA0;
        x = x - (double)n * D_80136EA8;
        z = x * x;
        w = ((D_80136E70[4] * z + D_80136E70[3]) * z + D_80136E70[2]) * z + D_80136E70[1];
        if ((n & 1) == 0) {
            return (float)(x + x * z * w);
        }
        return -(float)(x + x * z * w);
    }
    if (arg0 != arg0) {
        return (D_801371E0);
    }
    return (D_80136EB0);
}
