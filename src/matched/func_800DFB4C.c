/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float func_800F5500(float, float);
void func_800ED978(int);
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
