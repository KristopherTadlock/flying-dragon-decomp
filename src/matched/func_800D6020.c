/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800D6020(void) {
    short v;
    if (D_8020AD5C->unk124 != 0) {
        v = D_8020AD64->unk4;
        if (v == 1 || v == 2 || v == 3 || v == 4 || v == 6 || v == 7 || v == 0xAA || v == 0x111 || v == 0x118 || v == 0x11C) {
            return 0;
        }
        return 1;
    }
    v = D_8020AD64->unk4;
    if (v == 0xAB || v == 0x11D || v == 0x11E || v == 0x11F) {
        return 1;
    }
    return 0;
}
