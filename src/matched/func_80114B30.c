/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

float func_80114B30(char *s, int a) {
    double x;
    float y;
    (*((f32*)((char*)(s)+0x14))) += (*((f32*)((char*)(s)+0x10))) * (float)a;
    x = (double)(*((f32*)((char*)(s)+0x14)));
    (*((f32*)((char*)(s)+0x14))) = (x > 2.0) ? (float)(x - 4.0) : (float)x;
    y = (*((f32*)((char*)(s)+0x14)));
    if (y < 0.0f) y = -y;
    y = (float)((double)y - 1.0);
    return (*((f32*)((char*)(s)+0x1C))) * y;
}
