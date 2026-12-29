/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AEA3C(int *, int, int, int *);
void func_800B88A4(void) {
    if (D_8020C080 == 1) {
        func_800AEA3C(&D_80208290, 10, 2, &D_8012AE5C);
    }
    if (D_8020C080 == 2) {
        func_800AEA3C(&D_80208290, 10, 2, &D_8012AE7C);
    }
    if (D_8020C2DC != 3) {
        if (D_8020C2DC == 1) {
            func_800AEA3C(&D_80208290, 2, 2, &D_8012C304);
        }
        if (D_8020C2DC == 2) {
            func_800AEA3C(&D_80208290, 2, 2, &D_8012C30C);
        }
        func_800AEA3C(&D_80208290, 4, 4, &D_8012C2D4);
    }
}
