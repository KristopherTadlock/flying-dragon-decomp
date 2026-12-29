/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800CE5B4(void) {
    func_800D1D1C();
    if ((D_8020AD64->unk28 & 0x80) != 0) {
        D_8020AD60->unk1A4 = D_8020AD64->unk36;
        func_800CE624();
        if (D_8020AD60->unk188 < 9) {
            D_8020AD60->unk188++;
        }
        func_800CE650();
    }
}
