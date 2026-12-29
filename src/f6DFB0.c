#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_80103820_func_801033B0(float (*)[4]);
void func_801033B0(float m[4][4], float x, float y, float z) {
    func_80103820_func_801033B0(m);
    m[0][0] = x;
    m[1][1] = y;
    m[2][2] = z;
    m[3][3] = 1.0f;
}
