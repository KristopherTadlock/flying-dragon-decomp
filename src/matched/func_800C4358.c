/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C4358(int a) {
    if (a == 1) {
        if (D_802106ED[D_8020C038 * 1932 + a] < 10 && D_8020A71C == 0) {
            return;
        }
        D_8020A710 = 0xC106;
        D_8020A714 = 0xC107;
    } else if (a == 7) {
        if (D_802106ED[D_8020C038 * 1932 + a] < 5 && D_8020A720 == 0) {
            return;
        }
        D_8020A710 = 0xC108;
        D_8020A714 = 0xC109;
    }
}
