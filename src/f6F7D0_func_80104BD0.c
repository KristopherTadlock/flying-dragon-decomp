#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80104BD0(void);
void func_8010B310_func_80104BD0(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




/* osViSetYScale (osViSetYScale): Set vertical VI scaling. */
void osViSetYScale(float a0) {
    register int s = func_8010B2F0_func_80104BD0();
    D_801343B4->unk24 = a0;
    D_801343B4->unk0 |= 4;
    func_8010B310_func_80104BD0(s);
}
