/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64->unk4 == *p) return 1;
    }
    return 0;
}
