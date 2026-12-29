/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800FE840(void) {
    switch (D_8020AD5C->unk4) {
    case 0:
        if (D_8020AD5C->unk8 == 150 || D_8020AD5C->unk8 == 151 || D_8020AD5C->unk8 == 152) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 26);
        }
        if (D_8020AD5C->unk8 == 156) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 27);
        }
        break;
    case 1:
        if (D_8020AD5C->unk8 == 144 || D_8020AD5C->unk8 == 145) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 28);
        }
        break;
    case 3:
        if (D_8020AD5C->unk8 == 143 || D_8020AD5C->unk8 == 150) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 29);
        }
        break;
    case 6:
        if (D_8020AD5C->unk8 == 165) {
            func_800FE720(D_8020AD6C, 30);
        }
        break;
    }
}
