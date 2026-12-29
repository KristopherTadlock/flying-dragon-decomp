/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800D09DC(int a0) {
    Struct_801224C0 *b;
    int v1;
    if ((D_8020AD64->unk29 & 0x80) || D_8020AD64->unk0 != 0) {
        return func_800D07A0(a0, D_8020AD64);
    }
    b = D_8020AD5C;
    v1 = b->unk4;
    if (v1 == 3 && a0 == 0x98 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) && (unsigned int)b->unk16C < 0xC8) {
        return func_800D07A0(a0, D_8020AD64);
    }
    if (v1 == 0xD && a0 == 0x79 && (D_8020FED8 != 1 || D_8020C104 != 0) && (D_8020AD64->unk30 >= 0xC9 || D_8020AD64->unk30 < 6)) {
        return func_800D07A0(a0, D_8020AD64);
    }
    func_800ED978(a0, D_8020AD64);
    D_8020AD60->unk87 = 0;
    return 1;
}
