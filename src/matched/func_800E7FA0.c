/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F54F8(void);
void func_800FCFC4(void);
void func_800AC384();
int func_800E11A4(void);

void func_800E7FA0(void) {
    func_800F54F8();
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0 && !(D_8020AD64->unk25 & 0x20)) {
        func_800AC384(6);
    }
    if (func_800E11A4() != 1) {
        if (D_8020AD5C->unk190 >= 0x18) {
            (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
            (*((u32*)&(D_8020AD5C->unk104))) |= 0x80000;
        } else {
            (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFF7FFFF;
        }
    }
}
