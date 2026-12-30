/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/fF4C4.c.
 * func_800A48C4, 1040B. D_8013FB10/D_8013FA2C/D_8013FA30/
 * D_8013FB30/D_8013FB2C/D_8016B41E absent from globals.h,
 * local externs; header struct globals cast to char*.
 * Double constants D_80134B10..D_80134B60 written as
 * literals (57.29577951293387 = 180/pi, 180/360/580).
 * Camera/light angle update. From float pairs in
 * D_8013F790: dx = f[0]-f[3], dy = f[1]-f[4], dz =
 * f[2]-f[5]; ang1 = (f32)(gameAtan2f(dx, dz) * 180/pi -
 * 180), ang2 = (f32)(gameAtan2f(dy, sqrtf(dx*dx+dz*dz)) *
 * 180/pi). When D_8013FB10 is set, builds m = translate
 * (-f[0..2]) then rotateX(ang2) then rotateY(ang1) via
 * guTranslateF/guRotateF/guMtxCatF, translates back by
 * f[0..2], rotates X by -ang2, and transforms (0, 0, z),
 * z = clamp(580 - f[2]/4, -580, 580), through
 * guMtxXFMF into D_8013FA28/D_8013FA2C/D_8013FA30; stores
 * ang2 at D_8013FA28+0xC and ang1 at +0x10. Heading delta
 * diff = ang1 - D_8013FB30 (then D_8013FB30 = ang1) wraps
 * by +-360 outside [-180, 180]; D_8013FB20 -=
 * (s32)(diff * (f32)D_8013FB2C / 180). Finally, when word
 * D_8013F9F0+0x10 is set: s16 +8 = (-(s16)trunc(
 * (f32)D_8016B414 * ang1 / 360 + (f64)D_8016B418)) %
 * D_8016B414, and s16 +0xA = (s32)(-|dy|) + (s16)
 * D_8016B41E, clamped below at -240.
 */

#ifdef NON_MATCHING
extern s32 D_8013FB10;
extern f32 D_8013FA2C;
extern f32 D_8013FA30;
extern f32 D_8013FB30;
extern s32 D_8013FB2C;
extern s16 D_8016B41E;

void func_800A48C4(void) {
    f32 *f = (f32 *)&D_8013F790;
    f32 dx = f[0] - f[3];
    f32 dz = f[2] - f[5];
    f32 dy = f[1] - f[4];
    f32 len = sqrtf(dx * dx + dz * dz);
    f32 ang1 = (f32)((f64)gameAtan2f(dx, dz) * 57.29577951293387 - 180.0);
    f32 ang2 = (f32)((f64)gameAtan2f(dy, len) * 57.29577951293387);
    f32 m[4][4];
    f32 m1[4][4];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 z;
    f32 diff;

    if (D_8013FB10 != 0) {
        guTranslateF(m1, -f[0], -f[1], -f[2]);
        guRotateF(m2, ang2, 1.0f, 0.0f, 0.0f);
        guRotateF(m3, ang1, 0.0f, 1.0f, 0.0f);
        guMtxCatF(m3, m2, m);
        guMtxCatF(m, m1, m);
        guTranslateF(m1, f[0], f[1], f[2]);
        guMtxCatF(m, m1, m);
        guRotateF(m2, -ang2, 1.0f, 0.0f, 0.0f);
        guMtxCatF(m, m2, m);
        z = (f32)(580.0 - (f64)(f[2] / 4.0f));
        if (580.0 < (f64)z) {
            z = 580.0f;
        }
        if ((f64)z < -580.0) {
            z = -580.0f;
        }
        guMtxXFMF(m, 0.0f, 0.0f, z, (f32 *)&D_8013FA28, &D_8013FA2C,
                  &D_8013FA30);
        *(f32 *)((char *)&D_8013FA28 + 0x10) = ang1;
        diff = ang1 - D_8013FB30;
        D_8013FB30 = ang1;
        *(f32 *)((char *)&D_8013FA28 + 0xC) = ang2;
        if (diff < 0.0f) {
            if ((f64)diff < -180.0) {
                diff = (f32)((f64)diff + 360.0);
            }
        } else if (180.0 < (f64)diff) {
            diff = (f32)((f64)diff - 360.0);
        }
        D_8013FB20 -= (s32)((f64)(diff * (f32)D_8013FB2C) / 180.0);
    }
    if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
        s16 t = (s16)(s32)((f64)((f32)D_8016B414 * ang1) / 360.0 +
                           (f64)D_8016B418);
        *(s16 *)((char *)&D_8013F9F0 + 8) = (s16)(-t % D_8016B414);
        *(s16 *)((char *)&D_8013F9F0 + 0xA) =
            (s16)((s32)(dy > 0.0f ? -dy : dy) + D_8016B41E);
        if (*(s16 *)((char *)&D_8013F9F0 + 0xA) < -240) {
            *(s16 *)((char *)&D_8013F9F0 + 0xA) = -240;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A48C4.s")
#endif
