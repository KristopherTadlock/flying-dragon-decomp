/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void func_8010C1D4(long long interval) {
    long long t;
    int s;
    s = __osDisableInt();
    D_8020EAB0 = osGetCount();
    t = D_8020EAB0 + interval;
    __osSetCompare((unsigned int)t);
    __osRestoreInt(s);
}
