/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




/* osViSetYScale (func_80104BD0): Set vertical VI scaling. */
void osViSetYScale(float a0) {
    register int s = __osDisableInt();
    D_801343B4->unk24 = a0;
    D_801343B4->unk0 |= 4;
    __osRestoreInt(s);
}
