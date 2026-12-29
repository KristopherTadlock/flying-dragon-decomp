/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void main(void) {
    osInitialize();
    osCreateThread(&D_8016D550, 1, mainThreadEntry, 0, &D_8016F8B0, 1);
    osStartThread(&D_8016D550);
}
