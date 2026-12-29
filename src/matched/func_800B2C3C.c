/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B2A68();
s32 func_800B2F00();
void func_800B2EA8();

void func_800B2C3C(void) {
    if (D_80209004 == 0) {
        D_80209004 = 1;
        func_800B2A68();
        func_800B2EA8(func_800B2F00(8), 0x63, 8);
        D_80208FBC = D_80122488;
    }
}
