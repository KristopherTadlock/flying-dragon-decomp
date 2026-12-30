/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800BD030(void) {
    if (D_80209170 < 200) {
        if (D_8020C038 == 0) {
            gameLoadOverlay(1, 0x3C);
        } else {
            gameLoadOverlay(1, 0x3D);
        }
    }
}
