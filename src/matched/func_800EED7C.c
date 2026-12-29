/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800EEC44();

int func_800EED7C(unsigned short *arg0) {
    if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000) && func_800EEC44() == 1) {
        return 1;
    }
    for (; *arg0 != 0xFF; arg0++) {
        if (D_8020AD64->unk15E == *arg0 && func_800EEC44() == 1) {
            return 1;
        }
    }
    return 0;
}
