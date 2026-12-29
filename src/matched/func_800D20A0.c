/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64->unk28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64->unk28 = t;
        D_8020AD60->unk1C8 = 0;
    }
}
