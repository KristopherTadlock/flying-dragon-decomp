/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C3F60(s32 a) {
    if (a == 0 && (D_802104C5[D_8020C038 * 0x78C + a] >= 0x14 || D_8020A71C != 0)) {
        D_8020A710 = 0xC0FE;
        D_8020A714 = 0xC0FF;
    }
}
