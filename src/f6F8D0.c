#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80103820_func_80104CD0(float mf[4][4]);
float func_80102420(float);
float func_80102590(float);
void func_80104CD0(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale) {
    float cot;
    int i, j;
    func_80103820_func_80104CD0(mf);
    fovy = fovy * D_80136ED0;
    cot = func_80102420(fovy / 2) / func_80102590(fovy / 2);
    mf[0][0] = cot / aspect;
    mf[1][1] = cot;
    mf[2][2] = (near + far) / (near - far);
    mf[2][3] = -1.0f;
    mf[3][2] = 2 * near * far / (near - far);
    mf[3][3] = 0.0f;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            mf[i][j] *= scale;
    if (perspNorm) {
        if (near + far <= 2.0) {
            *perspNorm = 0xFFFF;
        } else {
            *perspNorm = (u16)(131072.0 / (near + far));
            if (*perspNorm <= 0)
                *perspNorm = 1;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80104CD0_func_80104F00(char *, void *, float, float, float, float, float);
void func_80103720_func_80104F00(char *, void *);
void func_80104F00(void *m, void *p, float a, float b, float c, float d, float e) {
    char mf[64];
    func_80104CD0_func_80104F00(&mf, p, a, b, c, d, e);
    func_80103720_func_80104F00(&mf, m);
}
