/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64->unk28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64->unk28 = t;
        D_8020AD60->unk1C8 = 0;
    }
}
