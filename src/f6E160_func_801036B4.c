#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80103560_func_801036B4(f32 (*)[4],f32,f32,f32,f32,f32,f32,f32);
s32 func_80103720_func_801036B4(f32 (*)[4],char*);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_801036B4(void *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7) {
    f32 buf[4][4];
    func_80103560_func_801036B4(buf, a1, a2, a3, a4, a5, a6, a7);
    return func_80103720_func_801036B4(buf, a0);
}
