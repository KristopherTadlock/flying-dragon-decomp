/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800FCFC4();
void func_800DF2C0(s32, f32);
void func_800EBBFC(void) {
    s32 v;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    v = D_8020AD5C->unk190;
    if (v < 0xD) {
        func_800DF2C0(D_8020AD60->unk44 & 0xC0, 30.0f);
        v = D_8020AD5C->unk190;
    }
    if (v + 1 == (u32)D_8020AD5C->unk18C) {
        D_8020AD64->unk2 &= 0xF7;
    }
}
