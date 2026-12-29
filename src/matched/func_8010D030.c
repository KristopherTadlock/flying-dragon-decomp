/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void __osPiCreateAccessQueue(void) {
    D_801343D0 = 1;
    osCreateMesgQueue(&D_8020EAC8, &D_8020EAC0, 1);
    osSendMesg(&D_8020EAC8, 0, 0);
}
