#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 guMtxIdentF_func_801033B0(f32 (*)[4]);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

/* guScaleF (guScaleF): Build a float scale matrix. */
void guScaleF(float m[4][4], float x, float y, float z) {
    guMtxIdentF_func_801033B0(m);
    m[0][0] = x;
    m[1][1] = y;
    m[2][2] = z;
    m[3][3] = 1.0f;
}
