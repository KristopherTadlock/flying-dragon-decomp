#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800E0E28_func_800E9D74();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800E9D74(void) {
    func_800E0E28_func_800E9D74();
    if ((D_8020AD64->unk79) & 8) {
        switch ((D_8020AD5C->unk4)) {
        case 3:
            if ((D_8020AD5C->unk8) == -1 || ((*((u32*)((char*)(D_8020AD5C)+0x104))) >> 30) != 0) {
                (D_8020AD64->unk70) = 0x1E0;
                (D_8020AD64->unk78) |= 1;
            }
            break;
        case 6:
            (D_8020AD64->unk70) = 0x1E0;
            (D_8020AD64->unk78) |= 2;
            break;
        case 4:
        case 7:
            (D_8020AD64->unk70) = 0x258;
            (D_8020AD64->unk78) |= 1;
            break;
        case 8:
            (D_8020AD64->unk70) = 0x1E0;
            (D_8020AD64->unk78) |= 3;
            break;
        case 20:
            if ((D_8020AD64->unk4) == 0x9D) {
                (D_8020AD64->unk70) = 0x1E0;
                (D_8020AD64->unk78) |= 1;
            } else {
                if ((D_8020AD64->unk8A) == 0x9E) {
                    (D_8020AD64->unk70) = 0x12C;
                    (D_8020AD64->unk78) |= 4;
                }
                (D_8020AD64->unk8A) = (D_8020AD64->unk4);
            }
            break;
        }
    }
}
