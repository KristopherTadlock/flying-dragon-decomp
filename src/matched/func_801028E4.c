/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guRotate (func_801028E4): Fixed-point wrapper around guRotateF. */
void guRotate(int a0, float a1, float a2, float a3, float a4){ char s[64]; guRotateF(&s,a1,a2,a3,a4); guMtxF2L(&s,a0); }
