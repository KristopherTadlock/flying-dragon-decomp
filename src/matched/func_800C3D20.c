/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C3D20(s32 a) {
    if (a == 9 && (D_80210355[D_8020C038 * 0x78C + a] >= 5 || D_8020A71C != 0)) {
        D_8020A710 = 0xC110;
        D_8020A714 = 0xC111;
    }
}
