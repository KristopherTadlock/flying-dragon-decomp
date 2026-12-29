/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800D07A0(int, Struct_801224C0 **);
int func_800ED978(int, Struct_801224C0 **);
int func_800D15E0(Struct_801224C0 *arg0) {
    int v;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0(arg0, &D_8020AD64);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) &&
        (D_8020AD6C->unk126 == 0 || (!(D_8020AD6C->unk104 & 0x04000000) && (D_8020AD6C->unk104 & 0x200000)))) {
        return func_800D07A0(arg0, &D_8020AD64);
    }
    v = func_800ED978(arg0, &D_8020AD64);
    arg0 = D_8020AD60;
    v = arg0->unk87 - 0x10;
    switch (v) {
    case 0:
        D_8020AD64->unk3F |= 4;
        break;
    case 1:
        D_8020AD64->unk3F |= 5;
        break;
    case 2:
        D_8020AD64->unk3F |= 6;
        break;
    }
    arg0 = D_8020AD60;
    arg0->unk87 = 0;
    return 1;
}
