/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D07B4(void);
void func_800D07A0(void);
void func_800D1A1C(void) {
    if (D_8020AD5C->unk4 == 13) {
        if (D_8020AD64->unk2F8 & 0x10) {
            func_800D07B4();
        } else {
            func_800D07A0();
        }
    } else if (D_8020AD5C->unk4 == 14) {
        if (D_8020AD64->unk2F8 & 0x20) {
            func_800D07B4();
        } else {
            func_800D07A0();
        }
    } else {
        func_800D07A0();
    }
}
