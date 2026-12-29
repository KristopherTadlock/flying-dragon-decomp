/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F5500(float, float);
void func_800CE1E0(float arg0, float arg1) {
    float f;
    s16 x;
    x = D_8020AD64->unk14;
    f = D_8020AD5C->unk28;
    if (x == 2 || x == 0x1B || x == 9 || x == 0x31 || x == 0x23) {
        f += 180.0f;
        if (f >= 360.0f) {
            f -= 360.0f;
        }
    }
    func_800F5500(f, D_8020AD5C->unk170);
}
