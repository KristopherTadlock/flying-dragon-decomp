/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800967CC(int a0, int a1, int a2);
void func_800ACBFC(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
int func_800A056C(int a0, int a1) {
    int v;
    v = func_800967CC(D_801276A0[a0][0], 0, D_801276A0[a0][1] - D_801276A0[a0][0]);
    func_800ACBFC(a1, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return v;
}
