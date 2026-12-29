#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80102FE0_func_80103298(f32 (*)[4],f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 func_80103720_func_80103298(f32 (*)[4],char*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_80103298(void *m, float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
char mf[64];
func_80102FE0_func_80103298(&mf, a, b, c, d, e, f, g, h, i);
func_80103720_func_80103298(&mf, m);
}
