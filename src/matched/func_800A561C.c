/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800A561C(void) {
    while (1) {
        if (D_8016B454 < 0) {
            if (D_8016B458 & 2) {
                func_800A52B0();
            }
            return;
        }
        if (D_8016B454 != 0) {
            D_8016B454--;
        }
        if (D_8016B454 != 0) {
            func_800A52B0();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454 = -1;
        }
    }
}
