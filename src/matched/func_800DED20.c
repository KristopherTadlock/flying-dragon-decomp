/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800DED84();
void func_800DED20(Struct_8020AEA8 *arg0, s32 arg1, Struct_8020AEA8 *arg2) {
    D_8020AD60->unk6C = 0;
    arg0 = D_8020AD60;
    D_8020AD60->unk60 = D_8020AD60->unk62 = D_8020AD60->unk64 = arg0->unk66 = arg0->unk6C;
    arg2 = D_8020AD64;
    arg2->unk7A &= 0xF7;
    func_800DED84(arg0, arg1, arg2);
}
