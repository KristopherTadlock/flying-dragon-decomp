#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6D750/func_80102B50.s")

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80102B50_func_80102F5C(void *, void *, float, float, float, float, float, float, float, float, float);
void func_80103720_func_80102F5C(void *, void *);
void func_80102F5C(void *a0, void *a1, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
    char buf[0x40];
    func_80102B50_func_80102F5C(buf, a1, f1, f2, f3, f4, f5, f6, f7, f8, f9);
    func_80103720_func_80102F5C(buf, a0);
}
