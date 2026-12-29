/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guLookAt (func_80103298): Fixed-point wrapper around guLookAtF. */
void guLookAt(void *m, float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
char mf[64];
guLookAtF(&mf, a, b, c, d, e, f, g, h, i);
guMtxF2L(&mf, m);
}
