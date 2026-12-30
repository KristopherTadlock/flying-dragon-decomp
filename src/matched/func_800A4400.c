/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameClampAddU8(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) {
            r = 0xFF;
        }
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}
