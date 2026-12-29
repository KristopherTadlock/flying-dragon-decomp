/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800C0490(int arg0) {
    u8 var;
    if (arg0 == 0) {
        var = D_8020AE88;
    } else {
        var = D_8020AE8C;
    }
    if ((var & 8) && (D_8020C278 == 1)) {
        return 1;
    }
    return 0;
}
