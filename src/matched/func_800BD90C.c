/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800BB768();
int func_800BD90C(void) {
    if (func_800BB768() >= 5 && D_802091A0 > 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        return 2;
    }
    if (D_80209198 > 0) {
        D_80209198 = 0;
        return 1;
    }
    return 0;
}
