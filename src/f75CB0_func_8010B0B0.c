#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_80102420_func_8010B0B0(f32);
f32 func_80102590_func_8010B0B0(f32);
s32 func_80103820_func_8010B0B0(f32 (*)[4]);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_8010B0B0(float mf[4][4], float r, float p, float y) {
    float sinr, sinp, siny, cosr, cosp, cosy;
    r *= 0.017453292f;
    p *= 0.017453292f;
    y *= 0.017453292f;
    D_8020EA70 = 0.017453292f;
    sinr = func_80102590_func_8010B0B0(r);
    cosr = func_80102420_func_8010B0B0(r);
    sinp = func_80102590_func_8010B0B0(p);
    cosp = func_80102420_func_8010B0B0(p);
    siny = func_80102590_func_8010B0B0(y);
    cosy = func_80102420_func_8010B0B0(y);
    func_80103820_func_8010B0B0(mf);
    mf[0][0] = cosp * cosy;
    mf[0][1] = cosp * siny;
    mf[0][2] = -sinp;
    mf[1][0] = sinr * sinp * cosy - cosr * siny;
    mf[1][1] = sinr * sinp * siny + cosr * cosy;
    mf[1][2] = sinr * cosp;
    mf[2][0] = cosr * sinp * cosy + sinr * siny;
    mf[2][1] = cosr * sinp * siny - sinr * cosy;
    mf[2][2] = cosr * cosp;
}
