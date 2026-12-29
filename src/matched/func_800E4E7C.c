/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800F1F90();
void func_800E4D90();
void func_800ED978();
void func_800F1DD8();
void func_800F1BDC();
void func_800E4E7C(void) {
    if (D_8020FED4 != 0) {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90();
            func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
        } else if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
            D_8020AD64->unk29 &= 0x77;
            (*((u32*)&(D_8020AD5C->unk104))) &= ~0x40000;
        } else {
            func_800F1DD8();
        }
    } else {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90();
            func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
        } else if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
            D_8020AD64->unk29 &= 0x77;
            (*((u32*)&(D_8020AD5C->unk104))) &= ~0x40000;
        } else {
            func_800F1BDC();
        }
    }
}
