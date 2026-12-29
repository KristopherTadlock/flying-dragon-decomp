#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_801021B0_func_80102FE0(f32);
s32 guMtxIdentF_func_80102FE0(f32 (*)[4]);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


/* guLookAtF (guLookAtF): Build a float look-at view matrix. */
void guLookAtF(float mf[4][4], float xEye, float yEye, float zEye, float xAt, float yAt, float zAt, float xUp, float yUp, float zUp) {
    float len;
    float xLook;
    float yLook;
    float zLook;
    float xRight;
    float yRight;
    float zRight;
    guMtxIdentF_func_80102FE0(mf);
    xLook = xAt - xEye;
    yLook = yAt - yEye;
    zLook = zAt - zEye;
    len = func_801021B0_func_80102FE0(xLook * xLook + yLook * yLook + zLook * zLook);
    len = -1.0 / len;
    xLook *= len;
    yLook *= len;
    zLook *= len;
    xRight = yUp * zLook - zUp * yLook;
    yRight = zUp * xLook - xUp * zLook;
    zRight = xUp * yLook - yUp * xLook;
    len = func_801021B0_func_80102FE0(xRight * xRight + yRight * yRight + zRight * zRight);
    len = 1.0 / len;
    xRight *= len;
    yRight *= len;
    zRight *= len;
    xUp = yLook * zRight - zLook * yRight;
    yUp = zLook * xRight - xLook * zRight;
    zUp = xLook * yRight - yLook * xRight;
    len = func_801021B0_func_80102FE0(xUp * xUp + yUp * yUp + zUp * zUp);
    len = 1.0 / len;
    xUp *= len;
    yUp *= len;
    zUp *= len;
    mf[0][0] = xRight;
    mf[1][0] = yRight;
    mf[2][0] = zRight;
    mf[3][0] = -(xEye * xRight + yEye * yRight + zEye * zRight);
    mf[0][1] = xUp;
    mf[1][1] = yUp;
    mf[2][1] = zUp;
    mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);
    mf[0][2] = xLook;
    mf[1][2] = yLook;
    mf[2][2] = zLook;
    mf[3][2] = -(xEye * xLook + yEye * yLook + zEye * zLook);
    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
