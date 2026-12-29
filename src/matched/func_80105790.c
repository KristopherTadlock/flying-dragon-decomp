/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osContStartReadData (func_80105790): Start an asynchronous controller read. */
int osContStartReadData(int a) {
    int r;
    osSiGetAccess(a);
    if (D_8020E920 != 1) {
        __osContBuildReadCmd();
        __osSiRawStartDma(1, &D_8020E8E0);
        osRecvMesg(a, 0, 1);
    }
    r = __osSiRawStartDma(0, &D_8020E8E0);
    D_8020E920 = 1;
    osSiRelAccess();
    return r;
}
