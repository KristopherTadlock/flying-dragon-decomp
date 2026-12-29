/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




int func_800D1890(int a0) {
    int v;
    int x;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0();
    }
    switch (a0) {
    case 0:
        v = D_8020FED4 != 0 ? 0x6F : 0x72;
        x = D_8020AD5C->unk4;
        if (x == 0x12) {
            v = 0x70;
        }
        if (x == 0x13) {
            v = 0x7D;
        }
        break;
    case 1:
    case 2:
        v = D_8020FED4 != 0 ? 0x70 : 0x74;
        x = D_8020AD5C->unk4;
        if (x == 0x12) {
            v = 0x6F;
        }
        if (x == 0x13) {
            v = 0x7E;
        }
        break;
    default:
        return func_800D07A0();
    }
    func_800ED978(v);
    func_800E8744();
    D_8020AD64->unk49 |= 0x10;
    D_8020AD60->unk87 = 0;
    return 1;
}
