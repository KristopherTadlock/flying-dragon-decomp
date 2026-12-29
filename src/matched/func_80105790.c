/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osContStartReadData (func_80105790): Start an asynchronous controller read. */
int osContStartReadData(int a) {
    int r;
    func_8010DB00(a);
    if (D_8020E920 != 1) {
        func_801058A0();
        func_8010DA00(1, &D_8020E8E0);
        osRecvMesg(a, 0, 1);
    }
    r = func_8010DA00(0, &D_8020E8E0);
    D_8020E920 = 1;
    func_8010DB44();
    return r;
}
