/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guRotateRPYF (func_8010B0B0): Build a float roll/pitch/yaw rotation matrix. */
void guRotateRPYF(float mf[4][4], float r, float p, float y) {
    float sinr, sinp, siny, cosr, cosp, cosy;
    r *= 0.017453292f;
    p *= 0.017453292f;
    y *= 0.017453292f;
    D_8020EA70 = 0.017453292f;
    sinr = sinf(r);
    cosr = cosf(r);
    sinp = sinf(p);
    cosp = cosf(p);
    siny = sinf(y);
    cosy = cosf(y);
    guMtxIdentF(mf);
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
