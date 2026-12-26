#include "common.h"

extern void func_80103820_func_80102FE0(float (*)[4]);
extern float func_801021B0_func_80102FE0(float);
void func_80102FE0(float mf[4][4], float xEye, float yEye, float zEye, float xAt, float yAt, float zAt, float xUp, float yUp, float zUp) {
    float len;
    float xLook;
    float yLook;
    float zLook;
    float xRight;
    float yRight;
    float zRight;
    func_80103820_func_80102FE0(mf);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f6DBE0/func_80103298.s")



typedef struct { f32 x; f32 y; f32 z; } Vec_func_80103310;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } S_func_80103310;
void func_80103820_func_80103310(S_func_80103310*);
void func_80103310(S_func_80103310 *a0, Vec_func_80103310 v) {
    func_80103820_func_80103310(a0);
    a0->unk30 = v.x;
    a0->unk34 = v.y;
    a0->unk38 = v.z;
}


typedef struct { f32 x; f32 y; f32 z; } Vec_func_80103358;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; char pad2[4]; } S_func_80103358;
void func_80103820_func_80103358(S_func_80103358 *);
int func_80103720_func_80103358();
int func_80103358(int a0, Vec_func_80103358 v) {
    S_func_80103358 buf;
    char pad[16];
    func_80103820_func_80103358(&buf);
    buf.unk30 = v.x;
    buf.unk34 = v.y;
    buf.unk38 = v.z;
    return func_80103720_func_80103358(&buf, a0);
}
