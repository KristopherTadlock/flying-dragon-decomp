/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800BDAB8(void) {
    int v0;
    int v1;
    v0 = func_80339D50(func_80339D90(D_80209164, D_80209168 - 9));
    v1 = v0 + D_80209194;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 >= 6) {
        v1 = 6;
    }
    return v1;
}
