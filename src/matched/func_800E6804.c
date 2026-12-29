/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800E6804(void) {
    int v;
    if (D_8020AD64->unk68 == 0) {
        if (func_800F286C(0x24, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 0 : 1;
        } else if (func_800F286C(0x25, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 1 : 0;
        } else {
            return 0;
        }
        D_8020AD64->unk50 |= v << 6;
        D_8020AD64->unk68 = 0x12;
    }
    return 1;
}
