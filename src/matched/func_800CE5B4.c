/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D1D1C();
void func_800CE624();
void func_800CE650();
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
