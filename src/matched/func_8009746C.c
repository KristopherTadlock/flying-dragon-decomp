/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern float func_801021B0(float);
extern float func_80102420(float);
extern float func_80102590(float);
void func_8009746C(char *arg0, signed char *arg1, unsigned char *arg2) {
    float a;
    float b;
    float c;
    float p;
    float d;
    float scale;
    float t;
    float q;
    double k1;
    double k2;
    k1 = D_801347D8;
    k2 = D_801347E0;
    a = func_80102420((*((f32*)((char*)(arg0)))) * k1 / k2);
    b = func_80102420((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    c = func_80102590((*((f32*)((char*)(arg0)))) * k1 / k2);
    d = func_80102590((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    p = a * b;
    d = -d;
    q = c * b;
    t = p * p + d * d + q * q;
    scale = 120.0f / func_801021B0(t);
    arg1[0] = p * scale;
    arg1[1] = d * scale;
    arg1[2] = q * scale;
    arg2[0] = (*((u8*)((char*)(arg0)+0x8)));
    arg2[1] = (*((u8*)((char*)(arg0)+0x9)));
    arg2[2] = (*((u8*)((char*)(arg0)+0xA)));
}
