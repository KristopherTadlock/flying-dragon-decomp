/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
u8 gameInitControllers(void) {
    u8 c;
    osCreateMesgQueue(&gameContMsgQueue, &gameContMsgBuffer, 1);
    osSetEventMesg(5, &gameContMsgQueue, 0);
    osContInit(&gameContMsgQueue, &c, &gameContQueryData);
    return c;
}
