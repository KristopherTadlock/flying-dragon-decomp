/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800D07A0(s32, s32, Struct_8020B780 **);
void func_800ED978(s32);
s32 func_800D1730(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk29 & 0x80) || D_8020AD64->unk14 != 0) {
            return func_800D07A0(arg0, arg1, &D_8020AD64);
        }
    } else if ((D_8020AD64->unk29 & 0x80) || (D_8020AD64->unk14 != 0x17 && D_8020AD64->unk14 != 0x10 && D_8020AD64->unk14 != 0x12)) {
        return func_800D07A0(arg0, arg1, &D_8020AD64);
    }
    func_800ED978(arg0);
    p = D_8020AD68->unkE4;
    if (D_8020AD64->unk4 == p[0]) {
        D_8020AD64->unk3F |= 4;
    }
    if (D_8020AD64->unk4 == p[1]) {
        D_8020AD64->unk3F |= 5;
    }
    if (D_8020AD64->unk4 == p[2]) {
        D_8020AD64->unk3F |= 6;
    }
    if (D_8020AD64->unk4 == p[3]) {
        D_8020AD64->unk3F |= 7;
    }
    D_8020AD60->unk87 = 0;
    return 1;
}
