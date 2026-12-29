/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800CE1A0(unsigned char);
void func_800D4868(unsigned char);
void func_800D1ACC(void);
void func_800D36D4(void) {
    if (D_8020AD64->unk4 == 5 && D_8020AD6C->unk124 == 0) {
        if (D_8020AD6C->unk126 != 2 && D_8020AD6C->unk126 != 3 && D_8020AD6C->unk126 != 0xB && func_800CE1A0(D_80130540[D_8020AD74->unk174]) != 0) {
            D_8020AD64->unk36 = 0x12;
            func_800D4868(D_8020AD64->unk36);
            D_8020AD64->unk28 |= 0xC0;
            D_8020AD60->unk2 = 8;
            if (D_8020FED4 == 0) {
                D_8020AD60->unk2 = 0x10;
            }
            func_800D1ACC();
        }
    }
}
