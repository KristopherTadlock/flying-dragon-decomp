#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_801021B0(float);
void func_8010BE00(float *x, float *y, float *z) { float len = 1.0f / func_801021B0(*x * *x + *y * *y + *z * *z); *x *= len; *y *= len; *z *= len; }
