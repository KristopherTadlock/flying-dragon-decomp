/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guPerspective (func_80104F00): Fixed-point wrapper around guPerspectiveF. */
void guPerspective(void *m, void *p, float a, float b, float c, float d, float e) {
    char mf[64];
    guPerspectiveF(&mf, p, a, b, c, d, e);
    guMtxF2L(&mf, m);
}
