/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C4274(int a) {
    if (a == 1) {
        if (D_80210691[D_8020C038 * 0x78C + a] >= 7 || D_8020A71C != 0) {
            D_8020A710 = 0xC104;
            D_8020A714 = 0xC105;
        }
    } else if (a == 3 && (D_80210691[D_8020C038 * 0x78C + a] >= 5 || D_8020A720 != 0)) {
        D_8020A710 = 0xC100;
        D_8020A714 = 0xC101;
    }
}
