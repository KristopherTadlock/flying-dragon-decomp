/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800D35CC(void) {
    if ((u32)D_8020AD5C->unk16C >= 0x5A) return;
    if (D_8020AD64->unk2F0 & 0x20) return;
    if (D_8020AD6C->unk126) return;
    if (D_8020AD6C->unk124 && D_8020AD6C->unk124 != 1 && D_8020AD6C->unk124 != 5) return;
    if (func_800CE1A0(D_80130540[D_8020AD74->unk174]) == 0) return;
    D_8020AD64->unk36 = 10;
    func_800D4868(D_8020AD64->unk36);
    D_8020AD64->unk28 |= 0xC0;
    D_8020AD60->unk2 = 8;
    if (D_8020FED4 == 0) D_8020AD60->unk2 = 0x10;
    func_800D1ACC();
}
