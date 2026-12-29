/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


/* guScale (func_80103404): Fixed-point wrapper around guScaleF. */
int guScale(void *a0, f32 a1, f32 a2, f32 a3) {
    f32 buf[4][4];
    guScaleF(buf, a1, a2, a3);
    return guMtxF2L(buf, a0);
}
