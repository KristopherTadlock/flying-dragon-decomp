#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801033B0_func_80103404(f32 (*)[4],f32,f32,f32);
s32 func_80103720_func_80103404(f32 (*)[4],char*);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80103404(void *a0, f32 a1, f32 a2, f32 a3) {
    f32 buf[4][4];
    func_801033B0_func_80103404(buf, a1, a2, a3);
    return func_80103720_func_80103404(buf, a0);
}
