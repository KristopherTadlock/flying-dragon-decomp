#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_801033B0(f32 (*)[4], f32, f32, f32);
int func_80103720_func_80103404();
int func_80103404(void *a0, f32 a1, f32 a2, f32 a3) {
    f32 buf[4][4];
    func_801033B0(buf, a1, a2, a3);
    return func_80103720_func_80103404(buf, a0);
}
