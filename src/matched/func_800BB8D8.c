/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800BB8D8(void) {
    int i;
    for (i = 0; i < 0x10; i++) {
        D_80209268[i] = 0xFF;
    }
    if (func_800BAEC4(0x6E) == 0) {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3AC[i];
        }
        D_80209278 = 8;
    } else {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3B8[i];
        }
        D_80209278 = 9;
    }
}
