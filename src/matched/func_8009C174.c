/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


short func_8009C174(void) {
    short *p;
    p = 0;
    osRecvMesg(&gameRenderMsgQueue, &p, 1);
    return *p;
}
