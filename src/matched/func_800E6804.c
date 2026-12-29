/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800F286C(int, Struct_8020B780 **);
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
