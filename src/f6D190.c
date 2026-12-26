#include "common.h"

extern double D_80136E70_func_80102590[];
extern double D_80136E98_func_80102590;
extern double D_80136EA0_func_80102590;
extern double D_80136EA8_func_80102590;
extern float D_80136EB0_func_80102590;
extern float D_801371E0_func_80102590;
float func_80102590(float arg0) {
    int ix; int i;
    int n;
    double x;
    double y;
    double z;
    double w;
    i = *(int *)&arg0;
    ix = (i >> 22) & 0x1FF;
    if (ix < 0xFF) {
        x = (double)arg0;
        if (ix >= 0xE6) {
            z = x * x;
            w = ((D_80136E70_func_80102590[4] * z + D_80136E70_func_80102590[3]) * z + D_80136E70_func_80102590[2]) * z + D_80136E70_func_80102590[1];
            return (float)(x + x * z * w);
        }
        return arg0;
    }
    if (ix < 0x136) {
        x = (double)arg0;
        y = x * D_80136E98_func_80102590;
        if (y >= 0.0) {
            n = (int)(y + 0.5);
        } else {
            n = (int)(y - 0.5);
        }
        x = x - (double)n * D_80136EA0_func_80102590;
        x = x - (double)n * D_80136EA8_func_80102590;
        z = x * x;
        w = ((D_80136E70_func_80102590[4] * z + D_80136E70_func_80102590[3]) * z + D_80136E70_func_80102590[2]) * z + D_80136E70_func_80102590[1];
        if ((n & 1) == 0) {
            return (float)(x + x * z * w);
        }
        return -(float)(x + x * z * w);
    }
    if (arg0 != arg0) {
        return D_801371E0_func_80102590;
    }
    return D_80136EB0_func_80102590;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6D190/func_80102750.s")
