#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80114280(void);
void __osRestoreInt_func_80114280(s32);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void __osResetGlobalIntMask(unsigned int mask) {
    register int s;
    s = __osDisableInt_func_80114280();
    __osGlobalIntMask &= ~(mask & ~0x401);
    __osRestoreInt_func_80114280(s);
}
