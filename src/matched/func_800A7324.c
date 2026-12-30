/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void func_800A7324(void) {
    func_800F9E58();
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        gameLoadOverlay(1, 3);
    } else {
        gameLoadOverlay(1, 0);
    }
    func_800A739C();
    func_800C0258();
    func_800C027C();
}
