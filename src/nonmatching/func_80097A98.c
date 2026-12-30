/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f1050.c.
 * func_80097A98, 3184B. Prototype void() in prototypes.h;
 * definition void(void). Callees func_80098980/func_80099A78/
 * func_8011DB38/func_8011DB74/func_8011DC64/func_80120610 and
 * globals D_80122450/D_80122460/D_801224A0/D_8012A098/
 * D_8013F618/D_8013F884/D_8013F888/D_8013F944/D_8013F948/
 * D_8013F964/D_8013FA30/D_8013FB90/D_8013FC78/D_8013FCDC/
 * D_8013FCE0/D_8013FD0C/D_80208F80/84/88/8C/90 absent from
 * shared headers, local externs. D_8013F790 fields past unk14
 * absent from structs.h, offset casts. ROM f64 constants
 * D_801347F0/D_801347F8 both verified 360.0.
 *
 * Per-frame camera update. D_8013FCE8.unkC != 0 first runs
 * func_80099A78(). When D_8013F96C != 0 and D_801224A4 lacks
 * bit 0x40000000, the current camera (D_8013FCB8 position,
 * D_8013FCC8 angles, D_8013FD38) eases toward the target
 * (D_8013FCD8, D_8013FCE8, D_8013FD3C): unkC == 2 in
 * D_8013FCF8 (the step vector) snaps current to target and
 * clears unkC; position components move by
 * gameMoveTowardFGated(..., step, 0), D_8013FD38 by the same
 * or func_80098980 when unkC == 0, yaw D_8013FCCC by
 * gameStepAngleDeg (unkC in 1..7) or gameMoveAngleTowardDeg
 * with step D_8013FD0C (reaching the target clears
 * D_8013FCF8.unkC), pitch by gameMoveTowardF with
 * D_8013FD08.unk0, and D_8013F790 unk10/unk30 toward
 * D_8013F884/D_8013F888 by gameMoveTowardFGated(..., 1).
 * View matrix: with D_8012A084 == 0, rotate X by
 * D_8013F960 + unk24 and Y by unk28, transform (0,0,unk30)
 * into unk0/unk4/unk8, then guLookAtHiliteF (D_8013F868 != 0)
 * or guLookAtF into D_8013F7C8/D_8013F848 looking from
 * unk0/unk4/unk8 at unkC/(D_8013F964 + unk10)/unk14 with up
 * unk18/unk1C/unk20, and D_8013FA30 = D_801224A0 + D_8013FD38;
 * otherwise guLookAtHiliteF directly with unk10 as the
 * look-at Y. When D_8013FCD4 != 0, a model matrix is built
 * (translate to current position + D_8013FD38 in Z, unit
 * scale, rotate X/Y/Z by pitch/yaw/D_8013FCD0, concatenated
 * through D_8013FC78), optionally passed with two derived
 * matrices (one via func_80120610 on (0,-1,0)) to
 * func_8011DC64/func_8011DB74/func_8011DB38 keyed by
 * D_8013FB3C, combined with the view matrix into
 * D_8013F808, and D_8013FB90 records {x, x - 1, z + FD38,
 * pitch, pitch, D_8013FCD0}. A D_8012A098 countdown (>> 1)
 * then applies the D_80208F80..90 deltas to target yaw/pitch
 * (yaw wrapped into [0, 360)) and target position, snapping
 * current to target when bit 0 is clear, and decrements by 2
 * (zeroed when only bit 0 would remain). The light bytes at
 * D_8013F690 (3-byte colors/directions in 4-byte groups, plus
 * a group at +0x78) are copied into the light arrays at
 * D_8013F5A0 and (first entries) D_8013F618, each color
 * duplicated at +0/+4 within its 0x18-stride entry. Finally
 * the screen-fade rectangle D_80122450 (320x240) steps
 * D_80122464 by +-0x14 (clamped 0..0xC0, unkF the old/stepped
 * value) when D_80122460 == 0, unk2 lacks 0x4001 and
 * D_8012249C == 0, direction from D_801224A4.
 * Fields by offset.
 */

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    s8 unkF;
} FadeRect97A98;

extern FadeRect97A98 D_80122450;
extern s32 D_80122460;
extern f32 D_801224A0;
extern s32 D_8012A098;
extern char D_8013F618[];
extern f32 D_8013F884;
extern f32 D_8013F888;
extern f32 D_8013F944;
extern f32 D_8013F948;
extern s32 D_8013F964;
extern f32 D_8013FA30;
extern f32 D_8013FB90[];
extern f32 D_8013FC78[4][4];
extern f32 D_8013FCDC;
extern f32 D_8013FCE0;
extern f32 D_8013FD0C;
extern f32 D_80208F80;
extern f32 D_80208F84;
extern f32 D_80208F88;
extern f32 D_80208F8C;
extern f32 D_80208F90;
extern f32 func_80098980(f32, f32, f32, s32);
extern void func_80099A78(void);
extern void func_8011DB38(s32, char *);
extern void func_8011DB74(s32, f32 (*)[4]);
extern void func_8011DC64(s32, f32 (*)[4]);
extern void func_80120610(f32 (*)[4], f32 *);

#define F790(off) (*(f32 *)((char *)&D_8013F790 + (off)))

#ifdef NON_MATCHING
void func_80097A98(void) {
    f32 rotX[4][4];
    f32 rotY[4][4];
    f32 rotZ[4][4];
    f32 trans[4][4];
    f32 scale[4][4];
    f32 model[4][4];
    f32 model2[4][4];
    f32 dirVec[3];
    u8 *lights;
    u8 *lights2;
    u8 *src;
    s32 remaining;
    s32 fade;

    if (D_8013FCE8.unkC != 0) {
        func_80099A78();
    }
    if (D_8013F96C != 0 && !(D_801224A4 & 0x40000000)) {
        if (D_8013FCF8.unkC == 2) {
            D_8013FCF8.unkC = 0;
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCBC = D_8013FCDC;
            D_8013FCC0 = D_8013FCE0;
            D_8013FCCC = D_8013FCE8.unk4;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
        }
        if (D_8013FCD8.unk0 != D_8013FCB8.unk0) {
            D_8013FCB8.unk0 = gameMoveTowardFGated(
                D_8013FCB8.unk0, D_8013FCD8.unk0, D_8013FCF8.unk0, 0);
        }
        if (D_8013FCDC != D_8013FCBC) {
            D_8013FCBC = gameMoveTowardFGated(D_8013FCBC, D_8013FCDC,
                                              D_8013FCF8.unk4, 0);
        }
        if (D_8013FCE0 != D_8013FCC0) {
            D_8013FCC0 = gameMoveTowardFGated(D_8013FCC0, D_8013FCE0,
                                              D_8013FCF8.unk8, 0);
        }
        if (D_8013FD3C != D_8013FD38) {
            if (D_8013FCE8.unkC != 0) {
                D_8013FD38 = gameMoveTowardFGated(
                    D_8013FD38, D_8013FD3C, D_8013FCF8.unk8, 0);
            } else {
                D_8013FD38 = func_80098980(D_8013FD38, D_8013FD3C,
                                           D_8013FCF8.unk8, 0);
            }
        }
        if (D_8013FCE8.unk4 != D_8013FCCC) {
            if (D_8013FCE8.unkC != 0 && D_8013FCE8.unkC < 8) {
                D_8013FCCC = gameStepAngleDeg(D_8013FCCC,
                                              D_8013FCE8.unk4,
                                              D_8013FD0C);
            } else {
                D_8013FCCC = gameMoveAngleTowardDeg(D_8013FCCC,
                                                    D_8013FCE8.unk4,
                                                    D_8013FD0C);
            }
        } else {
            D_8013FCF8.unkC = 0;
        }
        if (D_8013FCE8.unk0 != D_8013FCC8.unk0) {
            D_8013FCC8.unk0 = gameMoveTowardF(D_8013FCC8.unk0,
                                              D_8013FCE8.unk0,
                                              D_8013FD08.unk0);
        }
        if (D_8013F884 != D_8013F790.unk10) {
            D_8013F790.unk10 = gameMoveTowardFGated(
                D_8013F790.unk10, D_8013F884, D_8013F944, 1);
        }
        if (D_8013F888 != F790(0x30)) {
            F790(0x30) =
                gameMoveTowardFGated(F790(0x30), D_8013F888,
                                     D_8013F948, 1);
        }
    }
    if (D_8012A084 == 0) {
        guRotateF(rotX, (f32)D_8013F960 + F790(0x24), 1.0f, 0.0f,
                  0.0f);
        guRotateF(rotY, F790(0x28), 0.0f, 1.0f, 0.0f);
        guMtxCatF(rotX, rotY, rotY);
        guMtxXFMF(rotY, 0.0f, 0.0f, F790(0x30), &D_8013F790.unk0,
                  &D_8013F790.unk4, &D_8013F790.unk8);
        if (D_8013F868 != 0) {
            guLookAtHiliteF(&D_8013F7C8, &D_8013F848,
                            D_8013F790.unk0, D_8013F790.unk4,
                            D_8013F790.unk8, D_8013F790.unkC,
                            (f32)D_8013F964 + D_8013F790.unk10,
                            D_8013F790.unk14, F790(0x18), F790(0x1C),
                            F790(0x20));
        } else {
            guLookAtF((f32 (*)[4]) & D_8013F7C8, D_8013F790.unk0,
                      D_8013F790.unk4, D_8013F790.unk8,
                      D_8013F790.unkC,
                      (f32)D_8013F964 + D_8013F790.unk10,
                      D_8013F790.unk14, F790(0x18), F790(0x1C),
                      F790(0x20));
        }
        D_8013FA30 = D_801224A0 + D_8013FD38;
    } else {
        guLookAtHiliteF(&D_8013F7C8, &D_8013F848, D_8013F790.unk0,
                        D_8013F790.unk4, D_8013F790.unk8,
                        D_8013F790.unkC, D_8013F790.unk10,
                        D_8013F790.unk14, F790(0x18), F790(0x1C),
                        F790(0x20));
    }
    if (D_8013FCD4 != 0) {
        guTranslateF(trans, D_8013FCB8.unk0, D_8013FCBC,
                     D_8013FCC0 + D_8013FD38);
        guScaleF(scale, 1.0f, 1.0f, 1.0f);
        guRotateF(rotX, D_8013FCC8.unk0, 1.0f, 0.0f, 0.0f);
        guRotateF(rotY, D_8013FCCC, 0.0f, 1.0f, 0.0f);
        guRotateF(rotZ, D_8013FCD0, 0.0f, 0.0f, 1.0f);
        guMtxCatF(rotZ, rotY, D_8013FC78);
        guMtxCatF(D_8013FC78, rotX, D_8013FC78);
        guMtxCatF(scale, D_8013FC78, model);
        guMtxCatF(model, trans, model);
        if (D_8013FB3C != 0) {
            func_8011DC64(D_8013FB3C, model);
        }
        dirVec[0] = -0.0f;
        dirVec[2] = -0.0f;
        dirVec[1] = -1.0f;
        func_80120610(model2, dirVec);
        guMtxCatF(model2, model, model2);
        if (D_8013FB3C != 0) {
            func_8011DB74(D_8013FB3C, model2);
        }
        guMtxCatF(model, (f32 (*)[4]) & D_8013F7C8,
                  (f32 (*)[4])D_8013F808);
        if (D_8013FB3C != 0) {
            func_8011DB38(D_8013FB3C, D_8013F808);
        }
        D_8013FB90[0] = D_8013FCB8.unk0;
        D_8013FB90[1] = D_8013FCB8.unk0 - 1.0f;
        D_8013FB90[2] = D_8013FCC0 + D_8013FD38;
        D_8013FB90[3] = D_8013FCC8.unk0;
        D_8013FB90[4] = D_8013FCC8.unk0;
        D_8013FB90[5] = D_8013FCD0;
    }
    if (((u32)D_8012A098 >> 1) != 0) {
        D_8013FCE8.unk0 += D_80208F84;
        remaining = D_8012A098 - 2;
        D_8013FCE8.unk4 += D_80208F80;
        while (D_8013FCE8.unk4 < 0.0f) {
            D_8013FCE8.unk4 =
                (f32)((f64)D_8013FCE8.unk4 + 360.0);
        }
        while (360.0 <= (f64)D_8013FCE8.unk4) {
            D_8013FCE8.unk4 =
                (f32)((f64)D_8013FCE8.unk4 - 360.0);
        }
        D_8013FCD8.unk0 += D_80208F88;
        D_8013FCDC += D_80208F8C;
        D_8013FCE0 += D_80208F90;
        if (!(D_8012A098 & 1)) {
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCB8.unk4 = D_8013FCD8.unk4;
            D_8013FCB8.unkC = D_8013FCD8.unkC;
            D_8013FCB8.unk8 = D_8013FCD8.unk8;
            D_8013FCCC = D_8013FCE8.unk4;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
        }
        D_8012A098 = remaining;
        if (!(remaining & ~1)) {
            D_8012A098 = 0;
        }
    }
    lights = (u8 *)D_8013F5A0;
    lights2 = (u8 *)D_8013F618;
    src = D_8013F690;
    lights[0x4] = src[0x0];
    lights[0x0] = src[0x0];
    lights2[0x4] = src[0x0];
    lights2[0x0] = src[0x0];
    lights[0x5] = src[0x1];
    lights[0x1] = src[0x1];
    lights2[0x5] = src[0x1];
    lights2[0x1] = src[0x1];
    lights[0x6] = src[0x2];
    lights[0x2] = src[0x2];
    lights2[0x6] = src[0x2];
    lights2[0x2] = src[0x2];
    lights[0x10] = src[0x8];
    lights[0x11] = src[0x9];
    lights2[0x10] = lights[0x10];
    lights2[0x11] = lights[0x11];
    lights[0x12] = src[0xa];
    lights[0xc] = src[0x4];
    lights[0x8] = src[0x4];
    lights2[0xc] = src[0x4];
    lights2[0x8] = src[0x4];
    lights2[0x12] = lights[0x12];
    lights[0x1c] = src[0xc];
    lights[0x18] = src[0xc];
    lights[0xd] = src[0x5];
    lights[0x9] = src[0x5];
    lights2[0xd] = src[0x5];
    lights2[0x9] = src[0x5];
    lights[0x1d] = src[0xd];
    lights[0x19] = src[0xd];
    lights[0x20] = src[0x10];
    lights[0x1e] = src[0xe];
    lights[0x1a] = src[0xe];
    lights[0x22] = src[0x12];
    lights[0x21] = src[0x11];
    lights[0x2c] = src[0x14];
    lights[0x28] = src[0x14];
    lights[0x32] = src[0x1a];
    lights[0xe] = src[0x6];
    lights[0xa] = src[0x6];
    lights2[0xe] = src[0x6];
    lights2[0xa] = src[0x6];
    lights[0x2d] = src[0x15];
    lights[0x29] = src[0x15];
    lights[0x30] = src[0x18];
    lights[0x40] = src[0x20];
    lights[0x2e] = src[0x16];
    lights[0x2a] = src[0x16];
    lights[0x31] = src[0x19];
    lights[0x41] = src[0x21];
    lights[0x3c] = src[0x1c];
    lights[0x38] = src[0x1c];
    lights2[0x1c] = src[0x1c];
    lights2[0x18] = src[0x1c];
    lights2[0x20] = lights[0x40];
    lights[0x42] = src[0x22];
    lights2[0x21] = lights[0x41];
    lights2[0x22] = lights[0x42];
    lights[0x3d] = src[0x1d];
    lights[0x39] = src[0x1d];
    lights2[0x1d] = src[0x1d];
    lights2[0x19] = src[0x1d];
    lights[0x4c] = src[0x24];
    lights[0x48] = src[0x24];
    lights[0x4d] = src[0x25];
    lights[0x49] = src[0x25];
    lights[0x4e] = src[0x26];
    lights[0x4a] = src[0x26];
    lights[0x3e] = src[0x1e];
    lights[0x3a] = src[0x1e];
    lights2[0x1e] = src[0x1e];
    lights2[0x1a] = src[0x1e];
    lights[0x50] = src[0x28];
    lights[0x51] = src[0x29];
    lights[0x52] = src[0x2a];
    lights[0x5c] = src[-0x8012ffd4];
    lights[0x58] = src[-0x8012ffd4];
    lights[0x5d] = src[-0x8012ffd3];
    lights[0x59] = src[-0x8012ffd3];
    lights[0x5e] = src[-0x8012ffd2];
    lights[0x5a] = src[-0x8012ffd2];
    lights[0x60] = src[-0x8012ffd0];
    lights[0x61] = src[-0x8012ffcf];
    lights[0x62] = src[-0x8012ffce];
    lights[0x6c] = src[-0x8012ffcc];
    lights[0x68] = src[-0x8012ffcc];
    lights[0x6d] = src[-0x8012ffcb];
    lights[0x69] = src[-0x8012ffcb];
    lights[0x6e] = src[-0x8012ffca];
    lights[0x6a] = src[-0x8012ffca];
    lights[0x70] = src[-0x8012ff88];
    lights[0x71] = src[-0x8012ff87];
    lights[0x72] = src[-0x8012ff86];
    if (D_80122460 == 0 && !(D_80122450.unk2 & 0x4001) &&
        D_8012249C == 0) {
        if ((D_801224A4 & 0xFF) && D_801224A4 > 0) {
            fade = D_80122464;
            D_80122450.unk8 = 0x140;
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unkA = 0xF0;
            D_80122450.unkE = 0;
            D_80122450.unkD = 0;
            D_80122450.unkC = 0;
            D_80122464 = fade + 0x14;
            D_80122450.unkF = (s8)fade;
            if (fade + 0x14 >= 0xC1) {
                D_80122464 = 0xC0;
            }
        } else {
            fade = D_80122464 - 0x14;
            if (D_80122464 == 0) {
                D_80122450.unk0 = 0;
                return;
            }
            D_80122464 = fade;
            if (fade < 0x15) {
                D_80122464 = 0;
                D_80122450.unk0 = 0;
                return;
            }
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unk8 = 0x140;
            D_80122450.unkA = 0xF0;
            D_80122450.unkE = 0;
            D_80122450.unkD = 0;
            D_80122450.unkC = 0;
            D_80122450.unkF = (s8)fade;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097A98.s")
#endif
