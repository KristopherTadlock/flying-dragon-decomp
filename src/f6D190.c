#include "types.h"
#include "structs.h"
#include "globals.h"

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

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010BE00_func_80102750(f32*,f32*,f32*); f32 func_80102590_func_80102750(f32); f32 func_80102420(f32); void func_80103820_func_80102750(void*);
void func_80102750(f32 mf[4][4],f32 a,f32 x,f32 y,f32 z){ f32 s; f32 c; f32 xy; f32 yz; volatile f32 zx; D_8020C320=D_80136EC0;
 func_8010BE00_func_80102750(&x,&y,&z);
 a*=D_8020C320;
 s=func_80102590_func_80102750(a);
 c=func_80102420(a);
 xy=x*y*(1.0f-c);
 yz=y*z*(1.0f-c);
 zx=z*x*(1.0f-c);
 func_80103820_func_80102750(mf);
 mf[0][0]=(1.0f-x*x)*c+x*x;
 mf[2][1]=yz-x*s;
 mf[1][2]=yz+x*s;
 mf[1][1]=(1.0f-y*y)*c+y*y;
 mf[2][0]=zx+y*s;
 mf[0][2]=zx-y*s;
 mf[2][2]=(1.0f-z*z)*c+z*z;
 mf[1][0]=xy-z*s;
 mf[0][1]=xy+z*s; }
