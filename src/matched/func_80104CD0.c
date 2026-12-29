/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




/* guPerspectiveF (func_80104CD0): Build a float perspective projection matrix. */
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale) {
    float cot;
    int i, j;
    guMtxIdentF(mf);
    fovy = fovy * D_80136ED0;
    cot = cosf(fovy / 2) / sinf(fovy / 2);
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
