#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_801021B0_func_8010BE00(f32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


/* guNormalize (guNormalize): Normalise a 3-vector in place. */
void guNormalize(float *x, float *y, float *z) { float len = 1.0f / func_801021B0_func_8010BE00(*x * *x + *y * *y + *z * *z); *x *= len; *y *= len; *z *= len; }
