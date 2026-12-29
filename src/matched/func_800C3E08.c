/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C3E08(int arg0) {
    if (arg0 == 3) {
        if ((D_8021040D[D_8020C038 * 0x78C + arg0] >= 10) || (D_8020A71C != 0)) {
            D_8020A710 = 0xC0F0;
            D_8020A714 = 0xC0F1;
        }
    } else if ((arg0 == 2) && ((D_8021040D[D_8020C038 * 0x78C + arg0] >= 3) || (D_8020A720 != 0))) {
        D_8020A710 = 0xC10E;
        D_8020A714 = 0xC10F;
    }
}
