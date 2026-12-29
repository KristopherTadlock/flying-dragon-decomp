/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800BAEC4(int);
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
