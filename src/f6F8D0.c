#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 cosf_func_80104CD0(f32);
f32 sinf_func_80104CD0(f32);
s32 guMtxIdentF_func_80104CD0(f32 (*)[4]);
void guPerspectiveF_func_80104F00(f32 (*)[4],u16*perspNorm,f32,f32,f32,f32,f32);
s32 guMtxF2L_func_80104F00(f32 (*)[4],char*);

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




/* guPerspectiveF (guPerspectiveF): Build a float perspective projection matrix. */
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale) {
    float cot;
    int i, j;
    guMtxIdentF_func_80104CD0(mf);
    fovy = fovy * D_80136ED0;
    cot = cosf_func_80104CD0(fovy / 2) / sinf_func_80104CD0(fovy / 2);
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



/* guPerspective (guPerspective): Fixed-point wrapper around guPerspectiveF_func_80104F00. */
void guPerspective(void *m, void *p, float a, float b, float c, float d, float e) {
    char mf[64];
    guPerspectiveF_func_80104F00(&mf, p, a, b, c, d, e);
    guMtxF2L_func_80104F00(&mf, m);
}
