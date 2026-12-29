/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C40B4(int arg0) {
    if ((arg0 == 0) && ((D_80210521[D_8020C038 * 0x78C + arg0] >= 10) || (D_8020A71C != 0))) {
        D_8020A710 = 0xC0F8;
        D_8020A714 = 0xC0F9;
    }
    if ((arg0 == 1) && ((D_80210521[D_8020C038 * 0x78C + arg0] >= 15) || (D_8020A720 != 0))) {
        D_8020A710 = 0xC0FA;
        D_8020A714 = 0xC0FB;
    }
}
