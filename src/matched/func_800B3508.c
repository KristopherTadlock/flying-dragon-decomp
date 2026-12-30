/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B3508(void) {
    Struct_801224C0 *q;
    u8 x;
    u8 y;
    Struct_D_80208FB4 *p;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader(p, &x, &y);
    q = &D_801224C0[p->unk8];
    q->unk2C3 = 2;
    gameAdvanceMatchEventReadCursor(y);
}
