/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int __alSynSamplesToUsec(Struct_D_801342F0 *arg0, int arg1) {
    float f;
    f = ((float) arg1 * (float) (arg0->unk44)) / D_80136EE0 + 0.5;
    return (int) f & ~0xF;
}
