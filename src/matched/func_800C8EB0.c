/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800C8EB0(char *arg0, char *arg1, float arg2) {
    float x;
    float z;
    float pad;
    float s;
    x = (*((f32*)((char*)(arg0))));
    z = (*((f32*)((char*)(arg0)+0x8)));
    if (arg2 < 180.0f) {
        arg2 += 180.0f;
    } else {
        arg2 -= 180.0f;
    }
    arg2 = (float)((double)arg2 * D_80135BB0 / D_80135BB8);
    s = func_80102590(arg2);
    (*((f32*)((char*)(arg1)))) += z * s - x * func_80102420(arg2);
    (*((f32*)((char*)(arg1)+0x4))) += (*((f32*)((char*)(arg0)+0x4)));
    s = func_80102590(arg2);
    (*((f32*)((char*)(arg1)+0x8))) += z * func_80102420(arg2) + x * s;
}
