/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guRotateRPY (func_8010B1FC): Fixed-point wrapper around guRotateRPYF. */
void guRotateRPY(void *arg0, float arg1, float arg2, float arg3) {
    char mf[64];
    guRotateRPYF(&mf, arg1, arg2, arg3);
    guMtxF2L(&mf, arg0);
}
