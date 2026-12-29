/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800FCFC4();
void func_800DF2C0(s32, f32);
void func_800EAC10(void) {
    s16 a1;
    s32 x;
    s16 c = 0x83;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    a1 = D_8020AD64->unk4;
    if (c == a1) {
        if (D_8020AD5C->unk190 >= 0xB) {
            return;
        }
    } else if (D_8020AD5C->unk190 < 0x17 || D_8020AD5C->unk190 >= 0x3D) {
        return;
    }
    x = D_8020AD60->unk44 & 0xC0;
    if (c == a1) {
        func_800DF2C0(x, 10.0f);
    } else {
        func_800DF2C0(x, 14.0f);
    }
}
