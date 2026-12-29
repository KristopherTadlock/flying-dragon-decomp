/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E0E28();
int func_800EFC38();
void func_800F06C0();
int func_800F0890();
int func_800F286C();

void func_800E8080(void) {
    func_800E0E28();
    if (D_8020AD5C->unk190 >= 0x15) {
        if (D_8020AD60->unkA3 & 0x40) {
            if (((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020AD60->unk28 != 0x24)) && (D_8020AD5C->unk4 == 0xFF) && (func_800EFC38(2, 0x8D, 0xD1, 0x11) == 1)) {
                return;
            }
        } else if ((D_8020AD60->unk42 & 0x100) && ((func_800F286C(0x10) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x8D, 0xD1, 0x11) != 1)) && ((func_800F286C(0x21) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x96, 0xD0, 0x10) != 1))) {
            if (D_8020FED4 != 0) {
                if ((func_800F0890(D_8020AD68->unk94) != 1) && (func_800F0890(D_8020AD68->unk8C) != 1) && (func_800F0890(D_8020AD68->unk90) == 1)) {
                    return;
                }
            } else {
                func_800F06C0(D_8020AD68->unk8C);
            }
        }
    }
}
