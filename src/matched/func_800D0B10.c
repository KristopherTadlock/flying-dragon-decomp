/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800D0B10(void) {
    short t;
    if (D_8020AD64->unk180 == 0) {
        return func_800D07A0();
    }
    if (D_8020AD64->unk150 != 0) {
        return func_800D07A0();
    }
    t = D_8020AD74->unk4;
    if (t != 0x43 && t != 0x48) {
        return func_800D07A0();
    }
    func_800ED978();
    D_8020AD64->unk150 = 0x96;
    D_8020AD60->unk87 = 0;
    D_8020AD64->unk36 = 0;
    return 1;
}
