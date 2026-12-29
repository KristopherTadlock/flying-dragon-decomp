/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s32 func_800DBFE4(u8 *arg0, s32 arg1) {
    s32 x;
    switch (arg1) {
    case 0:
        x = arg0[0];
        arg0[0] = 0xFF;
        break;
    case 1:
        x = arg0[1];
        arg0[1] = 0xFF;
        break;
    case 2:
        x = arg0[2];
        arg0[2] = 0xFF;
        break;
    case 3:
        x = arg0[3];
        arg0[3] = 0xFF;
        break;
    }
    return x;
}
