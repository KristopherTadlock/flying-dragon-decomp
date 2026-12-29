/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800E1EE4(void) {
    func_800E3234();
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0) {
        D_8020AD64->unk29 &= 0x77;
        (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
    }
    if (D_8020AD5C->unk190 >= 0x11) {
        (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
        (*((u32*)&(D_8020AD5C->unk104))) |= 0x80000;
    }
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4(&D_8020AD5C);
    }
}
