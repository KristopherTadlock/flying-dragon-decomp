/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800DFB4C(int arg0) {
    double x;
    D_8020AD64->unk3F = D_8020AD64->unk3F & 0xF8;
    D_8020AD64->unk3F = D_8020AD64->unk3F | 4;
    x = func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170);
    D_8020AD64->unk3F = D_8020AD64->unk3F & 0xFB;
    if (D_80136420 < x) {
        return 0;
    }
    func_800ED978(arg0);
    return 1;
}
