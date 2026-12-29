/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800D6020(void);
int func_800F286C(int);
void func_800ED978(int);
int func_800E0354(void) {
    int id;
    if ((D_8020AD64->unk178) == 0) return 0;
    if (!((*((u8*)((char*)(D_8020AD60)+0x43))) & 0x20)) return 0;
    id = 0x57;
    if (func_800D6020() != 0) return 0;
    if (D_8020FED4 == 0) {
        if (func_800F286C(0x17) != 1) {
            id = 0x54;
        }
    }
    if (id == 0x57 && (D_8020AD64->unk154) != 0) return 0;
    func_800ED978(id);
    (D_8020AD64->unk10) = (*((u16*)((char*)(&D_8020ADC8)+0x2)));
    (*((u16*)((char*)(&D_8020ADC8)+0x2))) = 0;
    return 1;
}
