/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009B2A4(int, int);
void func_800A72D8(void) {
    if (D_8020C288 == 0xFF) {
        return;
    }
    if (D_8020C288 == 0) {
        func_8009B2A4(1, 0x5C);
    } else {
        func_8009B2A4(1, 0x5B);
    }
}
