/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B4BBC(void) {
    int y;
    int a2;
    int a3;
    if (D_8013FA0C == 0) a3 = 3; else a3 = 2;
    a2 = D_8020B7BC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) func_800B3F88(a3, 1, a2);
    a2 = D_8020BC18;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) {
        y = func_800B4048(D_8020BC18);
        func_800B3F88(a3, 19 - y, a2);
    }
}
