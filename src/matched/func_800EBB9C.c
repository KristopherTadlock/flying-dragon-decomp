/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80098B58();
void func_800EBB9C(void) {
    if (D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
        D_8020AD64->unk2 |= 8;
        D_8020AD64->unk14C = func_80098B58(0x64) + 0x64;
    }
}
