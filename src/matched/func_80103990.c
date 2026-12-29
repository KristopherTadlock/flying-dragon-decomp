/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* osCreateMesgQueue (func_80103990): Initialise a message queue over a caller-supplied buffer. */
void osCreateMesgQueue(char *a0, int a1, int a2) {
    ((OSMesgQueue *)a0)->mtqueue = &D_80134310;
    ((OSMesgQueue *)a0)->fullqueue = &D_80134310;
    ((OSMesgQueue *)a0)->validCount = 0;
    ((OSMesgQueue *)a0)->first = 0;
    ((OSMesgQueue *)a0)->msgCount = a2;
    ((OSMesgQueue *)a0)->msg = (void **)a1;
}
