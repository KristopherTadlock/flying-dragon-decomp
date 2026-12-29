/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800BF100(void) {
    int x;
    int y;
    if (D_8020918C == 2) {
        return (D_80212CDC[D_8020C038]);
    }
    y = D_80209178 - 1;
    x = D_8012CC78[D_8020918C][y];
    x = x - ((D_802091AC - D_8020916C) * 10 * x) / 100;
    if (x < 0) {
        x = 1;
    }
    return x;
}
