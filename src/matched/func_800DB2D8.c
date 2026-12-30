/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800DB2D8(void) {
    if (D_8020C26C != 0) {
        D_8020C26C--;
        if (D_8020C26C % 3 == 0) {
            gameStartColorOverlay(5, 0, 1, 0xC8, 0xC8, 0xC8);
        }
    }
    func_800DAFB8(0);
    func_800DAFB8(1);
}
