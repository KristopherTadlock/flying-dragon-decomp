#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80102FE0(char*,float,float,float,float,float,float,float,float,float);
void func_80103720(char*,void*);
void func_80103298(void *m, float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
char mf[64];
func_80102FE0(&mf, a, b, c, d, e, f, g, h, i);
func_80103720(&mf, m);
}
