/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* guMtxXFMF (func_80102940): Transform a point by a float 4x4 matrix. */
void guMtxXFMF(float mf[4][4], float x, float y, float z, float *ox, float *oy, float *oz) {
    *ox = mf[0][0]*x + mf[1][0]*y + mf[2][0]*z + mf[3][0];
    *oy = mf[0][1]*x + mf[1][1]*y + mf[2][1]*z + mf[3][1];
    *oz = mf[0][2]*x + mf[1][2]*y + mf[2][2]*z + mf[3][2];
}
