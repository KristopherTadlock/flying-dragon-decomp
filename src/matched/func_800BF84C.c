/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800C2300(int *, int, int, int, int, int);
int func_800BF84C(void) {
    int r = 0;
    if (D_80209184 == 0) {
        r = func_800C2300(&D_80208290, 4, 4, 2, 0xD, 0);
    }
    if (r != 0) {
        D_80209184 = 1;
    }
    if (D_8013F974 & 0x10001000) {
        return 1;
    }
    if (D_80209184 != 0) {
        if (--D_80209188 == 0) {
            return 1;
        }
    }
    return 0;
}
