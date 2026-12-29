/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void __osSiCreateAccessQueue(void) {
    D_801343E0 = 1;
    osCreateMesgQueue(&D_8020EAE8, &D_8020EAE0, 1);
    osSendMesg(&D_8020EAE8, 0, 0);
}
