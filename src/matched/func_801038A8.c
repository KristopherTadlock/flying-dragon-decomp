/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guMtxIdent (func_801038A8): Fixed-point identity matrix. */
int guMtxIdent(int a) {
    char buf[0x40];
    guMtxIdentF(buf);
    return guMtxF2L(buf, a);
}
