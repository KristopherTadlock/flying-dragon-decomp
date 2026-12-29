/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E0E28(void);
void func_800ED978(int);
void func_800EA528(void) {
    func_800E0E28();
    if (D_8020AD64->unk79 & 4) {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            D_8020AD64->unk79 &= 0xFB;
            func_800ED978(0xA7);
        }
    } else {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            if (D_8020AD60->unkA3 & 0x40) {
                D_8020AD64->unk79 |= 4;
            }
            if (D_8020AD60->unk42 & 0x100) {
                D_8020AD64->unk79 |= 4;
            }
        }
    }
}
