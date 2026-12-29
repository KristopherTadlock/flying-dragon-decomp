/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSynFreeEvent(char *a0) {
    Struct_D_801342F0 *head = __alSynth;
    (*((char**)((char*)(a0)))) = (*((char**)((char*)(head)+0x2C)));
    (*((char**)((char*)(head)+0x2C))) = a0;
}
