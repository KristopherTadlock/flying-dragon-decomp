/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osContStartQuery (func_801076F0): Start an asynchronous controller query. */
int osContStartQuery(void *a) {
    int ret = 0;
    osSiGetAccess();
    if (D_8020E920) {
        __osContBuildQueryCmd(0);
        ret = __osSiRawStartDma(1, ((char*)&D_8020E8E0));
        osRecvMesg(a, 0, 1);
    }
    ret = __osSiRawStartDma(0, ((char*)&D_8020E8E0));
    D_8020E920 = 0;
    osSiRelAccess();
    return ret;
}
