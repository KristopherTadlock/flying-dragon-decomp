/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D7AC0(void)
{
    if (D_8020AD74->unk4 == D_8020AD74->unk406) {
        if (D_8020AD74->unk40C != 0) {
            if (D_8020AD74->unk409 < 0x10) {
                D_8020AD74->unk409++;
            }
            D_8020AD74->unk40C = 0;
            return;
        }
        D_8020AD74->unk406 = D_8020AD64->unk4;
        D_8020AD74->unk409 = 1;
        return;
    }
    if (D_8020AD74->unk40C != 0) {
        if (D_8020AD74->unk409 < 0x10) {
            D_8020AD74->unk409++;
        }
        D_8020AD74->unk40C = 0;
    }
}
