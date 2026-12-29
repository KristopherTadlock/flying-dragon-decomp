/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E8994();
void func_800F9300();
void func_800ED978();
void func_800DC480();
int func_800F286C();
void func_800E9ED0(void) {
    int v;
    func_800E8994();
    v = D_8020AD64->unk78;
    if (v & 0x40) {
        if (D_8020AD5C->unk190 - 1 >= 0xB) {
            D_8020AD64->unk78 = v & 0xBF;
            D_8020AD64->unk38 = 0x3F;
            func_800F9300(v, &D_8020AD64);
            func_800ED978(0x9C);
            func_800DC480();
            func_800ED978(0xFF);
            func_800DC480();
        }
    } else if (D_8020AD5C->unk190 - 1 < 0xB) {
        if (D_8020AD60->unkA3 & 0x40) {
            if (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020AD60->unk28 != 0x29) {
                D_8020AD64->unk78 = v | 0x40;
            }
        } else if ((D_8020AD60->unk42 & 0x100) && func_800F286C(6, &D_8020AD64) != 1) {
            D_8020AD64->unk78 = D_8020AD64->unk78 | 0x40;
        }
    }
}
