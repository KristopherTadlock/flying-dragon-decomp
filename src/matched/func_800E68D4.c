/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800E68D4(void) {
    int v;
    int a;
    v = !(D_8020AD64->unk26 & 0x80) ? 0x80 : 0;
    if (!(((D_8020AD60->unk76 & 0x80) ^ v) & 0x80)) {
        a = D_8020AD64->unk25;
        if ((a & 0x10) && D_8020AD6C->unk126 != 0) {
            D_8020AD64->unk25 = a & 0xE7;
            return 1;
        }
    }
    D_8020AD74->unk25 = D_8020AD74->unk25 & 0xE7;
    return 0;
}
