#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_8010C1D4(void);
void __osRestoreInt_func_8010C1D4(s32);
u32 osGetCount_func_8010C1D4(void);
void __osSetCompare_func_8010C1D4(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void __osSetTimerInterval(long long interval) {
    long long t;
    int s;
    s = __osDisableInt_func_8010C1D4();
    D_8020EAB0 = osGetCount_func_8010C1D4();
    t = D_8020EAB0 + interval;
    __osSetCompare_func_8010C1D4((unsigned int)t);
    __osRestoreInt_func_8010C1D4(s);
}
