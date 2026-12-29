/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


/* guNormalize (func_8010BE00): Normalise a 3-vector in place. */
void guNormalize(float *x, float *y, float *z) { float len = 1.0f / func_801021B0(*x * *x + *y * *y + *z * *z); *x *= len; *y *= len; *z *= len; }
