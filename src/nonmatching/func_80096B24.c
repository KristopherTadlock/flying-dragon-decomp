/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f1050.c.
 * func_80096B24, 1828B. Prototype
 * void(Struct_D_801288C4 *, s32, Struct_8020FE80 *) in
 * prototypes.h; arg2 is not read. A = arg0. Many
 * D_8012xxxx/D_8013Fxxx globals are absent from
 * globals.h, local externs below; func_8011F75C has no
 * prototype, local unspecified extern. Stage setup:
 * D_8013F9E8 = A; a run of counters (D_80122460,
 * D_8013FA24, D_80129F28/2C/30, D_8013FB10/14/40/44,
 * D_8013FA00) zeroed; D_8013FA0C = s32 A+0x50 selects
 * D_8013F960/F964/F968 = (0xA, 0x6E, -0x20D) when its
 * bit 0 is set, else (0xD, 0x55, -0x181) with
 * D_8013F960 = 7 when arg1 == 2. When D_8012249C == 0:
 * v = func_8011F75C(5, arg1, &D_8013FB14, &D_8013FB44),
 * D_8013FB40 = s32 v+0x10 + 8, D_8013FB48 = s32 v+8 + 8,
 * D_8013FB4C = **(s32 **)(v + 8), D_8013FB60/64/68 =
 * s16 A+0xC/+0xE/+0x10. buf = gameLzDecompress(s32
 * A+0x14, 0, s32 A+0x18 - s32 A+0x14); when s16 A+0x1C
 * is nonzero without bit 0x4000, buf != 0 and
 * D_80122428 == 0 (the asm duplicates this block for
 * D_8013FA0C == 1 and != 1): D_8013FA04 = s16 A+0x1C &
 * 0xFF, gameTilemapLayerInit(&D_8013F9F0, buf, 0, 0,
 * D_80122420, D_80122424, s16 A+0x1E, s16 A+0x20, s, s)
 * with s = (s16)((0x32000 - (s16 A+0x1C & 0xFF) * 0x400)
 * / 100). When s16 A+0x24 & 0x4000 and D_80122428 == 0:
 * v = func_8011F75C(6, arg1), D_8013FB10 = s32 v+0x10 +
 * 8, D_8013FB18 = s32 v+8 + 8, D_8013FB1C = **(s32 **)
 * (v + 8), D_8013FB34/FB38 = f32 A+0x2C/+0x30, the f32
 * vector at D_8013FA28 is set to (0, 0, D_801224A0,
 * -D_8013F960, 0, 0, D_8013FB34, D_8013FB34,
 * D_8013FB34) at offsets 0..0x20, D_8013FB24 =
 * -(s16 A+0x2A) / 2, D_8013FB28 = s16 A+0x2A / 2,
 * D_8013FB2C = s16 A+0x2A. Then D_8013FCD4 = 1,
 * D_8013FB3C = func_8011E048(), D_8013FB50/FB54 = 0,
 * D_8013FB58/FB5C = 0.0f, f32 D_8013FB90+0x18/+0x1C/
 * +0x20 = 1.0f, D_8012246C/70/74 = bytes A+0x54/55/56,
 * D_8013F59C = 0, D_8013F690[0..2] = bytes A+0x7C/7D/7E,
 * gameComputeLightDirection(A + 0x58, &D_8013F698,
 * &D_8013F694) (a3 also set to D_8013F690 in the asm),
 * likewise A + 0x64 with &D_8013F6A0/&D_8013F69C and
 * A + 0x70 with &D_8013F6A8/&D_8013F6A4, bytes
 * D_8013F6AC[0..2]/D_8013F6B0[0..2] zeroed,
 * D_8013FB6C..FB84 = s32 A+0x34..+0x4C, D_8013FB88 = 0.
 * With x = D_8013FA0C != 0 ? 1.0f : 2.0f and y =
 * D_8013FA0C != 0 ? 1.0f : 3.0f, the f32 triples at
 * D_8013F940, D_8013F950, D_8013FCF8, D_8013FD08 are
 * (10/x, 10/x, 10/x), (2/x, 2/x, 2/x), (22.5/x, 22.5/x,
 * 19.5/x), (1/x, 3/y, 1/x) with D_8013FD08+0xC = 0,
 * each component also copied to D_8013FD44..FD70 in
 * order. Finally func_80097880() (fa0/fa1 and
 * &D_8013F950/&D_8013FCF8 set up in the asm; prototype
 * is void(void)) and func_80097A98(). Fields by offset.
 */

extern s32 D_80122420;
extern s32 D_80122424;
extern s32 D_80122428;
extern s32 D_80122460;
extern f32 D_801224A0;
extern s32 D_80129F28;
extern s32 D_80129F2C;
extern s32 D_80129F30;
extern s32 D_8013F59C;
extern f32 D_8013F940[];
extern f32 D_8013F950[];
extern s32 D_8013F964;
extern void *D_8013F9E8;
extern s32 D_8013FA04;
extern s32 D_8013FA24;
extern s32 D_8013FB10;
extern s32 D_8013FB14;
extern s32 D_8013FB18;
extern s32 D_8013FB1C;
extern s32 D_8013FB24;
extern s32 D_8013FB28;
extern s32 D_8013FB2C;
extern f32 D_8013FB34;
extern f32 D_8013FB38;
extern s32 D_8013FB40;
extern s32 D_8013FB44;
extern s32 D_8013FB48;
extern s32 D_8013FB4C;
extern s32 D_8013FB50;
extern s32 D_8013FB54;
extern f32 D_8013FB58;
extern f32 D_8013FB5C;
extern s32 D_8013FB60;
extern s32 D_8013FB64;
extern s32 D_8013FB68;
extern s32 D_8013FB88;
extern f32 D_8013FB90[];
extern f32 D_8013FD44;
extern f32 D_8013FD48;
extern f32 D_8013FD4C;
extern f32 D_8013FD50;
extern f32 D_8013FD54;
extern f32 D_8013FD58;
extern char *func_8011F75C();

#ifdef NON_MATCHING
void func_80096B24(Struct_D_801288C4 *arg0, s32 arg1,
                   Struct_8020FE80 *arg2) {
    char *a = (char *)arg0;
    char *v;
    s32 buf;
    s32 scale;
    f32 x;
    f32 y;
    f32 t;

    D_8013F9E8 = arg0;
    D_80122460 = 0;
    D_8013FA24 = 0;
    D_80129F30 = 0;
    D_80129F2C = 0;
    D_80129F28 = 0;
    D_8013FB14 = 0;
    D_8013FB10 = 0;
    D_8013FB44 = 0;
    D_8013FB40 = 0;
    D_8013FA00 = 0;
    D_8013FA0C = *(s32 *)(a + 0x50);
    if (D_8013FA0C & 1) {
        D_8013F960 = 0xA;
        D_8013F964 = 0x6E;
        D_8013F968 = -0x20D;
    } else {
        D_8013F960 = 0xD;
        D_8013F964 = 0x55;
        D_8013F968 = -0x181;
        if (arg1 == 2) {
            D_8013F960 = 7;
        }
    }
    if (D_8012249C == 0) {
        v = func_8011F75C(5, arg1, &D_8013FB14, &D_8013FB44);
        D_8013FB40 = *(s32 *)(v + 0x10) + 8;
        D_8013FB48 = *(s32 *)(v + 8) + 8;
        D_8013FB4C = **(s32 **)(v + 8);
        D_8013FB60 = *(s16 *)(a + 0xC);
        D_8013FB64 = *(s16 *)(a + 0xE);
        D_8013FB68 = *(s16 *)(a + 0x10);
    }
    buf = gameLzDecompress(*(s32 *)(a + 0x14), 0,
                           *(s32 *)(a + 0x18) -
                               *(s32 *)(a + 0x14));
    if (D_8013FA0C == 1) {
        if (*(s16 *)(a + 0x1C) != 0 &&
            !(*(s16 *)(a + 0x1C) & 0x4000) && buf != 0 &&
            D_80122428 == 0) {
            D_8013FA04 = *(s16 *)(a + 0x1C) & 0xFF;
            scale = (0x32000 - D_8013FA04 * 0x400) / 100;
            gameTilemapLayerInit(
                (char *)&D_8013F9F0, (void *)buf, 0, 0,
                (s16)D_80122420, (s16)D_80122424,
                *(s16 *)(a + 0x1E), *(s16 *)(a + 0x20),
                (s16)scale, (s16)scale);
        }
    } else {
        if (*(s16 *)(a + 0x1C) != 0 &&
            !(*(s16 *)(a + 0x1C) & 0x4000) && buf != 0 &&
            D_80122428 == 0) {
            D_8013FA04 = *(s16 *)(a + 0x1C) & 0xFF;
            scale = (0x32000 - D_8013FA04 * 0x400) / 100;
            gameTilemapLayerInit(
                (char *)&D_8013F9F0, (void *)buf, 0, 0,
                (s16)D_80122420, (s16)D_80122424,
                *(s16 *)(a + 0x1E), *(s16 *)(a + 0x20),
                (s16)scale, (s16)scale);
        }
    }
    if ((*(s16 *)(a + 0x24) & 0x4000) && D_80122428 == 0) {
        v = func_8011F75C(6, arg1);
        D_8013FB10 = *(s32 *)(v + 0x10) + 8;
        D_8013FB18 = *(s32 *)(v + 8) + 8;
        D_8013FB1C = **(s32 **)(v + 8);
        D_8013FB34 = *(f32 *)(a + 0x2C);
        D_8013FB38 = *(f32 *)(a + 0x30);
        *(f32 *)((char *)&D_8013FA28 + 0x0) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x4) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x8) = D_801224A0;
        *(f32 *)((char *)&D_8013FA28 + 0xC) = (f32)-D_8013F960;
        *(f32 *)((char *)&D_8013FA28 + 0x10) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x14) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x18) = D_8013FB34;
        *(f32 *)((char *)&D_8013FA28 + 0x1C) = D_8013FB34;
        *(f32 *)((char *)&D_8013FA28 + 0x20) = D_8013FB34;
        D_8013FB24 = -*(s16 *)(a + 0x2A) / 2;
        D_8013FB28 = *(s16 *)(a + 0x2A) / 2;
        D_8013FB2C = *(s16 *)(a + 0x2A);
    }
    D_8013FCD4 = 1;
    D_8013FB3C = func_8011E048();
    D_8013FB54 = 0;
    D_8013FB50 = 0;
    D_8013FB5C = 0.0f;
    D_8013FB58 = 0.0f;
    D_8013FB90[6] = 1.0f;
    D_8013FB90[7] = 1.0f;
    D_8013FB90[8] = 1.0f;
    D_8012246C = (u8)a[0x54];
    D_80122470 = (u8)a[0x55];
    D_80122474 = (u8)a[0x56];
    D_8013F59C = 0;
    D_8013F690[0] = (u8)a[0x7C];
    D_8013F690[1] = (u8)a[0x7D];
    D_8013F690[2] = (u8)a[0x7E];
    gameComputeLightDirection(a + 0x58, (s8 *)&D_8013F698,
                              (u8 *)&D_8013F694);
    gameComputeLightDirection(a + 0x64, (s8 *)&D_8013F6A0,
                              (u8 *)&D_8013F69C);
    gameComputeLightDirection(a + 0x70, (s8 *)&D_8013F6A8,
                              (u8 *)&D_8013F6A4);
    D_8013F6AC[0] = 0;
    D_8013F6AC[1] = 0;
    D_8013F6AC[2] = 0;
    D_8013F6B0[0] = 0;
    D_8013F6B0[1] = 0;
    D_8013F6B0[2] = 0;
    D_8013FB6C = *(s32 *)(a + 0x34);
    D_8013FB70 = *(s32 *)(a + 0x38);
    D_8013FB74 = *(s32 *)(a + 0x3C);
    D_8013FB78 = *(s32 *)(a + 0x40);
    D_8013FB7C = *(s32 *)(a + 0x44);
    D_8013FB80 = *(s32 *)(a + 0x48);
    D_8013FB84 = *(s32 *)(a + 0x4C);
    D_8013FB88 = 0;
    x = D_8013FA0C != 0 ? 1.0f : 2.0f;
    y = D_8013FA0C != 0 ? 1.0f : 3.0f;
    t = 10.0f / x;
    D_8013F940[0] = t;
    D_8013FD44 = t;
    D_8013F940[1] = t;
    D_8013FD48 = t;
    D_8013F940[2] = t;
    D_8013FD4C = t;
    t = 2.0f / x;
    D_8013F950[0] = t;
    D_8013FD50 = t;
    D_8013F950[1] = t;
    D_8013FD54 = t;
    D_8013F950[2] = t;
    D_8013FD58 = t;
    t = 22.5f / x;
    *(f32 *)((char *)&D_8013FCF8 + 0x0) = t;
    D_8013FD5C = t;
    *(f32 *)((char *)&D_8013FCF8 + 0x4) = t;
    D_8013FD60 = t;
    t = 19.5f / x;
    *(f32 *)((char *)&D_8013FCF8 + 0x8) = t;
    D_8013FD64 = t;
    t = 1.0f / x;
    *(f32 *)((char *)&D_8013FD08 + 0x0) = t;
    D_8013FD68 = t;
    *(f32 *)((char *)&D_8013FD08 + 0x4) = 3.0f / y;
    D_8013FD6C = *(f32 *)((char *)&D_8013FD08 + 0x4);
    *(f32 *)((char *)&D_8013FD08 + 0x8) = t;
    D_8013FD70 = t;
    *(s32 *)((char *)&D_8013FD08 + 0xC) = 0;
    func_80097880();
    func_80097A98();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80096B24.s")
#endif
