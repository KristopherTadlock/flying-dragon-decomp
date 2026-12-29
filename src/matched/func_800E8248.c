/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800E0E28(void);
void func_800D2574(void);
int func_800DF81C(void);
int func_800DFBE8(void);
int func_800E0354(void);
int func_800E043C(void);
int func_800E04EC(void);
int func_800E696C(void);
int func_800EE5F4();
void func_800E8248(void) {
    func_800E0E28();
    if (((D_8020AD5C->unk4) != 0xFF || (D_8020AD64->unk4) != 0x94) &&
        ((D_8020AD5C->unk4) != 5 || (D_8020AD64->unk4) != 0x96) &&
        ((D_8020AD5C->unk4) != 5 || (D_8020AD64->unk4) != 0x97) &&
        (D_8020AD5C->unk8) != -1 &&
        (D_8020AD5C->unk190) >= 0xA &&
        func_800EE5F4() != 1 &&
        func_800DF81C() != 1 &&
        func_800DFBE8() != 1 &&
        func_800E696C() != 1 &&
        func_800E04EC() != 1 &&
        func_800E0354() != 1 &&
        func_800E043C() != 1) {
        func_800D2574();
    }
}
