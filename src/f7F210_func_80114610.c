#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80114610(void);
void __osRestoreInt_func_80114610(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void __osSetGlobalIntMask(int a0) {
    register int s = __osDisableInt_func_80114610();
    __osGlobalIntMask |= a0;
    __osRestoreInt_func_80114610(s);
}
