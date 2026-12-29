#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void guLookAtHiliteF_func_80102F5C(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 guMtxF2L_func_80102F5C(f32 (*)[4],char*);

#pragma GLOBAL_ASM("asm/nonmatchings/f6D750/guLookAtHiliteF.s")

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* guLookAtHilite (guLookAtHilite): Fixed-point wrapper around the hilite look-at builder. */
void guLookAtHilite(void *a0, void *a1, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
    char buf[0x40];
    guLookAtHiliteF_func_80102F5C(buf, a1, f1, f2, f3, f4, f5, f6, f7, f8, f9);
    guMtxF2L_func_80102F5C(buf, a0);
}
