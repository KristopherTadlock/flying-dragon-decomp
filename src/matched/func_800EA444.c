/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E0E28();
void func_800ED978();
s32 func_800F2990();
void func_800EA444(s32 arg0, s32 arg1) {
    s32 var_v1;
    func_800E0E28(arg0, arg1);
    if (D_8020AD64->unk4 == 0xA5) {
        var_v1 = 0x2D;
        arg0 = 0xA6;
    } else {
        var_v1 = 0x27;
        arg0 = 0xA7;
    }
    arg1 = D_8020AD64->unk79;
    if (arg1 & 2) {
        if (D_8020AD5C->unk190 >= var_v1) {
            D_8020AD64->unk79 = arg1 & 0xFD;
            func_800ED978(arg0, arg1);
        }
    } else if (var_v1 >= D_8020AD5C->unk190) {
        if (D_8020AD60->unkA3 & 0x40) {
            D_8020AD64->unk79 = arg1 | 2;
            return;
        }
        if (func_800F2990(arg0, arg1) != 1) {
            D_8020AD64->unk79 |= 2;
        }
    }
}
