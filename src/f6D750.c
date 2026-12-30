#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void guLookAtHiliteF_func_80102F5C(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 guMtxF2L_func_80102F5C(f32 (*)[4],char*);

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f6D750.c.
 * guLookAtHiliteF (guLookAtHiliteF), 1036B. Canonical
 * libultra look-at/hilite builder (docs/
 * libultra-identification.md: confident).
 * guMtxIdentF(mf) first. look = -(at - eye) normalized
 * (scale (f32)(-1.0 / sqrtf(len2)) in double), right =
 * up x look normalized (scale (f32)(1.0 / sqrtf(len2))),
 * up2 = look x right normalized likewise. Hilite bytes
 * +8/+9/+0xA = (s8)min(right * 128.0f, 127.0f) truncated,
 * +0x18/+0x19/+0x1A the same for up2 (upper clamp only);
 * bytes +0..+7, +0x10, +0x12..+0x14, +0x16, +0x17 zeroed,
 * +0x11 and +0x15 set to 0x80. Matrix rows are
 * (right.x, up2.x, look.x, 0), (right.y, up2.y, look.y,
 * 0), (right.z, up2.z, look.z, 0), (-eye.right,
 * -eye.up2, -eye.look, 1).
 */

#ifdef NON_MATCHING
void guLookAtHiliteF(void *mf, void *hilite, f32 xEye, f32 yEye, f32 zEye,
                     f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp) {
    f32 (*m)[4] = mf;
    char *h = hilite;
    f32 lookX, lookY, lookZ;
    f32 rightX, rightY, rightZ;
    f32 upX, upY, upZ;
    f32 scale;
    f32 v;

    guMtxIdentF(m);
    lookX = xAt - xEye;
    lookY = yAt - yEye;
    lookZ = zAt - zEye;
    scale = (f32)(-1.0 / (f64)sqrtf(lookX * lookX + lookY * lookY +
                                     lookZ * lookZ));
    lookX *= scale;
    lookY *= scale;
    lookZ *= scale;
    rightX = yUp * lookZ - zUp * lookY;
    rightY = zUp * lookX - xUp * lookZ;
    rightZ = xUp * lookY - yUp * lookX;
    scale = (f32)(1.0 / (f64)sqrtf(rightX * rightX + rightY * rightY +
                                    rightZ * rightZ));
    rightX *= scale;
    rightY *= scale;
    rightZ *= scale;
    upX = lookY * rightZ - lookZ * rightY;
    upY = lookZ * rightX - lookX * rightZ;
    upZ = lookX * rightY - lookY * rightX;
    scale = (f32)(1.0 / (f64)sqrtf(upX * upX + upY * upY + upZ * upZ));
    upX *= scale;
    upY *= scale;
    upZ *= scale;

    v = rightX * 128.0f;
    h[8] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    v = rightY * 128.0f;
    h[9] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    v = rightZ * 128.0f;
    h[10] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    v = upX * 128.0f;
    h[0x18] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    v = upY * 128.0f;
    h[0x19] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    v = upZ * 128.0f;
    h[0x1A] = (s8)(s32)(v < 127.0f ? v : 127.0f);
    h[0] = 0;
    h[1] = 0;
    h[2] = 0;
    h[3] = 0;
    h[4] = 0;
    h[5] = 0;
    h[6] = 0;
    h[7] = 0;
    h[0x10] = 0;
    h[0x11] = 0x80;
    h[0x12] = 0;
    h[0x13] = 0;
    h[0x14] = 0;
    h[0x15] = 0x80;
    h[0x16] = 0;
    h[0x17] = 0;

    m[0][0] = rightX;
    m[0][1] = upX;
    m[0][2] = lookX;
    m[0][3] = 0.0f;
    m[1][0] = rightY;
    m[1][1] = upY;
    m[1][2] = lookY;
    m[1][3] = 0.0f;
    m[2][0] = rightZ;
    m[2][1] = upZ;
    m[2][2] = lookZ;
    m[2][3] = 0.0f;
    m[3][0] = -(xEye * rightX + yEye * rightY + zEye * rightZ);
    m[3][1] = -(xEye * upX + yEye * upY + zEye * upZ);
    m[3][2] = -(xEye * lookX + yEye * lookY + zEye * lookZ);
    m[3][3] = 1.0f;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6D750/guLookAtHiliteF.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* guLookAtHilite (guLookAtHilite): Fixed-point wrapper around the hilite look-at builder. */
void guLookAtHilite(void *a0, void *a1, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9) {
    char buf[0x40];
    guLookAtHiliteF_func_80102F5C(buf, a1, f1, f2, f3, f4, f5, f6, f7, f8, f9);
    guMtxF2L_func_80102F5C(buf, a0);
}
