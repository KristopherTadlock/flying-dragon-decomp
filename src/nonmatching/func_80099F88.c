/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4678.c.
 * func_80099F88, 1296B. Prototype in prototypes.h
 * matches; the f64/f32 constants D_80134958..D_801349A0
 * and matrix D_8013FC78 are absent from globals.h and
 * func_8011DC64/func_8011DE58/func_8011D8AC absent from
 * prototypes.h, local externs. Head-tracking matrix
 * update: s32 arg0+8 == -1 or >= 0x11 zeroes f32
 * arg0+0x25C/+0x260/+0x264 and returns. Otherwise it
 * does nothing unless s16 arg0+0x188 != -1, s32
 * arg0+0x104 lacks bit 0x20000000, byte arg0+0x2B9 ==
 * 0 and (byte arg0+0x2B8 == 0 or byte arg1+0x2B8 !=
 * 0). Then idA/idB = func_8011CA88(s32 arg+0xC, 7) for
 * arg0/arg1, positions posA/posB via
 * func_8011D3B8(id, vec3), dx = f32 arg1+0x18 -
 * arg0+0x18, dz = f32 arg1+0x20 - arg0+0x20, target
 * yaw = (f32)((f64)gameAtan2f(dz, dx) * D_80134958).
 * Raw pitch = (f32)((f64)gameAtan2f(posB[1]-posA[1],
 * sqrtf(dx*dx+dz*dz)) * D_80134968), clamped up to
 * f32 D_80134960 when below it but above D_80134970,
 * clamped down to 56.25 when above it but below
 * D_80134978, offset by D_80134980 and wrapped by
 * subtracting D_80134988 when >= it. Smoothed pitch
 * f32 arg0+0x25C is first offset by D_80134980 (and
 * stored), then moves toward the target by at most
 * 2.0 (clamped to [0, 56.25] on the moving branches),
 * and is stored back minus D_80134980. Yaw difference
 * from f32 arg0+0x28: ((D_80134988 - larger) - smaller)
 * in f64, absolute value, reflected as D_80134988 -
 * diff when above D_80134990; smoothed f32 arg0+0x260
 * moves toward it by at most D_80134980 (capped at
 * f32 D_801349A0 when the stepped value exceeds
 * D_80134998, floored at 0). Matrices: translate by
 * posA, scale by f32 arg0+0x30/+0x34/+0x38, rotate X
 * by smoothed pitch, rotate Y by (f32 arg0+0x28 -
 * smoothed yaw) - 90.0f; result = rotX*rotY, then
 * *D_8013FC78, then scale*result, then
 * result*translate (guMtxCatF order as written).
 * func_8011DC64(idA, result); v = func_8011DE58(idA);
 * when v != 0, func_8011D8AC(v).
 */

#ifdef NON_MATCHING
extern f64 D_80134958;
extern f32 D_80134960;
extern f64 D_80134968;
extern f64 D_80134970;
extern f64 D_80134978;
extern f64 D_80134980;
extern f64 D_80134988;
extern f64 D_80134990;
extern f64 D_80134998;
extern f32 D_801349A0;
extern f32 D_8013FC78[4][4];
extern void func_8011DC64(s32, f32 (*)[4]);
extern s32 func_8011DE58(s32);
extern void func_8011D8AC(s32);

void func_80099F88(Struct_801224C0 *arg0, Struct_801224C0 *arg1) {
    char *a = (char *)arg0;
    char *b = (char *)arg1;
    s32 idA;
    s32 idB;
    f32 posA[3];
    f32 posB[3];
    f32 dx;
    f32 dz;
    f32 targetYaw;
    f32 pitch;
    f32 current;
    f32 heading;
    f32 diff;
    f32 translate[4][4];
    f32 scale[4][4];
    f32 rotY[4][4];
    f32 rotX[4][4];
    f32 result[4][4];
    s32 v;

    if (*(s32 *)(a + 8) == -1 || *(s32 *)(a + 8) >= 0x11) {
        *(f32 *)(a + 0x264) = 0.0f;
        *(f32 *)(a + 0x260) = 0.0f;
        *(f32 *)(a + 0x25C) = 0.0f;
        return;
    }
    if (*(s16 *)(a + 0x188) == -1 ||
        (*(s32 *)(a + 0x104) & 0x20000000) || a[0x2B9] != 0 ||
        (a[0x2B8] != 0 && b[0x2B8] == 0)) {
        return;
    }
    idA = func_8011CA88(*(s32 *)(a + 0xC), 7);
    idB = func_8011CA88(*(s32 *)(b + 0xC), 7);
    func_8011D3B8(idA, posA);
    func_8011D3B8(idB, posB);
    dx = *(f32 *)(b + 0x18) - *(f32 *)(a + 0x18);
    dz = *(f32 *)(b + 0x20) - *(f32 *)(a + 0x20);
    targetYaw = (f32)((f64)gameAtan2f(dz, dx) * D_80134958);
    pitch = (f32)((f64)gameAtan2f(posB[1] - posA[1],
                                  sqrtf(dx * dx + dz * dz)) *
                  D_80134968);
    if (pitch < D_80134960 && D_80134970 < (f64)pitch) {
        pitch = D_80134960;
    }
    if (pitch > 56.25f && (f64)pitch < D_80134978) {
        pitch = 56.25f;
    }
    pitch = (f32)((f64)pitch + D_80134980);
    if (D_80134988 <= (f64)pitch) {
        pitch = (f32)((f64)pitch - D_80134988);
    }
    *(f32 *)(a + 0x25C) = (f32)((f64)*(f32 *)(a + 0x25C) + D_80134980);
    current = *(f32 *)(a + 0x25C);
    if (current <= pitch) {
        if ((f64)(pitch - current) > 2.0) {
            pitch = (f32)((f64)current + 2.0);
            if (pitch > 56.25f) {
                pitch = 56.25f;
            }
        }
    } else if ((f64)(current - pitch) > 2.0) {
        pitch = (f32)((f64)current - 2.0);
        if (pitch < 0.0f) {
            pitch = 0.0f;
        }
    }
    *(f32 *)(a + 0x25C) = (f32)((f64)pitch - D_80134980);
    heading = *(f32 *)(a + 0x28);
    if (heading < targetYaw) {
        diff = (f32)((D_80134988 - (f64)targetYaw) - (f64)heading);
    } else {
        diff = (f32)((D_80134988 - (f64)heading) - (f64)targetYaw);
    }
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (D_80134990 < (f64)diff) {
        diff = (f32)(D_80134988 - (f64)diff);
    }
    current = *(f32 *)(a + 0x260);
    if (current <= diff) {
        if (D_80134980 < (f64)(diff - current)) {
            diff = (f32)((f64)current + D_80134980);
            if (D_80134998 < (f64)diff) {
                diff = D_801349A0;
            }
        }
    } else if (D_80134980 < (f64)(current - diff)) {
        diff = (f32)((f64)current - D_80134980);
        if (diff < 0.0f) {
            diff = 0.0f;
        }
    }
    *(f32 *)(a + 0x260) = diff;
    guTranslateF(translate, posA[0], posA[1], posA[2]);
    guScaleF(scale, *(f32 *)(a + 0x30), *(f32 *)(a + 0x34),
             *(f32 *)(a + 0x38));
    guRotateF(rotX, *(f32 *)(a + 0x25C), 1.0f, 0.0f, 0.0f);
    guRotateF(rotY, (heading - diff) - 90.0f, 0.0f, 1.0f, 0.0f);
    guMtxCatF(rotX, rotY, result);
    guMtxCatF(result, D_8013FC78, result);
    guMtxCatF(scale, result, result);
    guMtxCatF(result, translate, result);
    func_8011DC64(idA, result);
    v = func_8011DE58(idA);
    if (v != 0) {
        func_8011D8AC(v);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099F88.s")
#endif
