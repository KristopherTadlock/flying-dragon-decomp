#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104BD0(void);
void __osRestoreInt_func_80104BD0(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




/* osViSetYScale (osViSetYScale): Set vertical VI scaling. */
void osViSetYScale(float a0) {
    register int s = __osDisableInt_func_80104BD0();
    D_801343B4->unk24 = a0;
    D_801343B4->unk0 |= 4;
    __osRestoreInt_func_80104BD0(s);
}
