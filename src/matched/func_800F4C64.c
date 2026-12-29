/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800F4C64(void) {
    int i;
    D_8020AF64 = 0;
    for (i = 0, D_8020B260 = 0; i < 2; i++) {
        D_8020AEAC[i * 4 + 0x30] = 0;
        D_8020AEAC[i * 4 + 0xEF] = 0;
        D_8020AEAC[i * 4 + 0x31] = 0;
        D_8020AEAC[i * 4 + 0xF0] = 0;
        D_8020AEAC[i * 4 + 0x32] = 0;
        D_8020AEAC[i * 4 + 0xF1] = 0;
        D_8020AEAC[i * 4 + 0x2F] = 0;
        D_8020AEAC[i * 4 + 0xEE] = 0;
    }
    D_8020AEA8[0].unkE0 = 0;
    D_8020AEA8[1].unkE0 = 0;
    D_8020AEA8[0].unk72 = 0;
    D_8020AEA8[1].unk72 = 0;
    D_8020AEA8[0].unk75 = 0;
    D_8020AEA8[1].unk75 = 0;
}
