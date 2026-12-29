/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800EE5F4();
int func_800EEE94();
void func_800DE5E0();
void func_800DED20();
int func_800EEC44(void) {
    D_8020AD64->unk15C |= 0x40;
    if (func_800EE5F4() == 1) {
        D_8020AD64->unk15C &= 0xFFBF;
        func_800DE5E0();
        func_800DED20();
        return 1;
    }
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 && !(D_8020AD60->unkA3 & 0x40)) {
        if (func_800EEE94(D_8020AD68->unk7C) == 1) {
            D_8020AD64->unk15C &= 0xFFBF;
            func_800DE5E0();
            func_800DED20();
            return 1;
        }
        if (func_800EEE94(D_8020AD68->unk80) == 1) {
            D_8020AD64->unk15C &= 0xFFBF;
            func_800DE5E0();
            func_800DED20();
            return 1;
        }
    }
    D_8020AD64->unk15C &= 0xFFBF;
    return 0;
}
