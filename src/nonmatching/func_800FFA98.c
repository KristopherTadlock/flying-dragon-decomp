/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FFA98, 4456B. Prototype void(void) in
 * prototypes.h. Local externs for missing callees/globals
 * func_801017B0, D_801305DC[], D_80133068[], D_8013FA08,
 * D_8013FB10, D_8013FB2C, D_8013FB30, D_8013FB34,
 * D_8013FB38, D_8013FB50, D_8013FB54, D_8013FB58,
 * D_8013FB5C, D_8013FCDC, D_8013FCE4, D_80208FA0.
 * ROM f64 constants D_80136C98..D_80136D08 read from
 * asm/data: 180, 180, pi, 180, -180, 360, 360, pi, -180,
 * 360, 360, 0.3f, 360, 360, 360; literals used below.
 * D_8013F9F0 unk10/unkA, D_8013FA28 unk4/unk8/unkC and
 * D_8016B410 fields past +0x50 are absent from structs.h,
 * offset casts.
 *
 * Per-frame camera/light update. func_80100C00 per player;
 * when D_80208FA0 == 0 or D_8012A094 != 0,
 * D_8020C2B4 = func_801017B0(&D_8020C2AC, &D_8020C2B0).
 * Thread priority is raised to 0xF for the body and
 * restored after. D_8013FB58/D_8013FB5C accumulate
 * D_8020C2AC/D_8020C2B0, whole parts move to
 * D_8013FB50/D_8013FB54. Unless D_801224A4 bit 0x40000000,
 * when D_8013FCE8.unkC == 0 or D_8013FCE4 != 0,
 * D_8013FD3C = (s32)D_8020C2B4 * 3. Angle scale is 180
 * either way; the base angle is D_8013FCE8.unk0 when
 * D_8013FD04 == 2, else D_8013FCC8.unk0 * pi / 180, and
 * the reference is |D_8013FCDC| or |D_8013FCBC|.
 * When D_8013F9F0 +0x10 is set, the yaw delta from
 * D_8013FA08 (wrapped by 360 past -180/180) advances
 * D_8013F9F0.unk8 by delta/2 * D_8016B414 / 360 rounded
 * away from zero, modulo D_8016B414, and unkA is set from
 * -D_8013FD38/20 + D_8016B41C - (ref/2 + base*180),
 * clamped below at -0xA0. When D_8013FB10 is set,
 * D_8013FA28.unkC = -D_8013F960, unk4 =
 * -(base2 * unk8 + ref) with base2 as above, unk18/unk1C/
 * unk20 interpolate D_8013FB34..D_8013FB38 by
 * (D_8013FD3C or D_8013FD38)/380, and the yaw delta from
 * D_8013FB30 advances D_8013FB20 by D_8013FB2C * delta /
 * 360 rounded away from zero.
 * Lighting: boost = min(30 * D_8020C2B4 / 100, 30),
 * fade = D_80122464 ? 1 - D_80122464 * 0.3f / 192 : 1.
 * Ambient D_8013F690[0..2] = D_8016B410 bytes 0x7C..0x7E
 * times fade. Three lights at D_8016B410 +0x58/+0x64/
 * +0x70 (f32 angle, s32, u8 rgb) are copied to the stack,
 * rgb raised by boost (clamped 255) and scaled by fade,
 * angle -= D_8013FCC8.unk4 wrapped by +360, and
 * gameComputeLightDirection writes direction/color to
 * D_8013F698/D_8013F694, D_8013F6A0/D_8013F69C and
 * D_8013F6A8/D_8013F6A4. Priority restored; finally, when
 * D_8020C09C != 0, D_8013FCB8.unk4 +=
 * D_80133068[D_801305DC[D_8020C0A0]][D_8020C09C & 0xF]
 * and D_8020C09C decrements.
 * Fields by offset.
 */
extern f32 func_801017B0(f32 *, f32 *);
extern s32 D_801305DC[];
extern f32 *D_80133068[];
extern f32 D_8013FA08;
extern s32 D_8013FB10;
extern s32 D_8013FB2C;
extern f32 D_8013FB30;
extern f32 D_8013FB34;
extern f32 D_8013FB38;
extern s32 D_8013FB50;
extern s32 D_8013FB54;
extern f32 D_8013FB58;
extern f32 D_8013FB5C;
extern f32 D_8013FCDC;
extern s32 D_8013FCE4;
extern s32 D_80208FA0;

#ifdef NON_MATCHING
#define LIGHT_FFA98(off, dir, color)                                     \
    do {                                                                 \
        light.angle = *(f32 *)((char *)D_8016B410 + (off));              \
        light.unk4 = *(s32 *)((char *)D_8016B410 + (off) + 4);           \
        light.r = (u8)min255(((u8 *)D_8016B410)[(off) + 8] + boost);     \
        light.r = (u8)(u32)(light.r * fade);                             \
        light.g = (u8)min255(((u8 *)D_8016B410)[(off) + 9] + boost);     \
        light.g = (u8)(u32)(light.g * fade);                             \
        light.b = (u8)min255(((u8 *)D_8016B410)[(off) + 10] + boost);    \
        light.b = (u8)(u32)(light.b * fade);                             \
        light.angle -= D_8013FCC8.unk4;                                  \
        if (light.angle < 0.0f) {                                        \
            light.angle = (f32)((f64)light.angle + 360.0);               \
        }                                                                \
        gameComputeLightDirection((char *)&light, (s8 *)&(dir),          \
                                  (u8 *)&(color));                       \
    } while (0)

void func_800FFA98(void) {
    struct {
        f32 angle;
        s32 unk4;
        u8 r;
        u8 g;
        u8 b;
        u8 pad;
    } light;
    s32 savedPri;
    s32 wholeX;
    s32 wholeY;
    s32 ref;
    f32 boost;
    f32 fade;
    f32 yaw;
    f32 delta;
    f64 base;
    f64 base2;

    func_80100C00(0);
    func_80100C00(1);
    if (D_80208FA0 == 0 || D_8012A094 != 0) {
        D_8020C2B4 = func_801017B0(&D_8020C2AC, &D_8020C2B0);
    }
    savedPri = osGetThreadPri(NULL);
    osSetThreadPri(NULL, 0xF);
    D_8013FB58 += D_8020C2AC;
    wholeX = (s32)D_8013FB58;
    D_8013FB5C += D_8020C2B0;
    wholeY = (s32)D_8013FB5C;
    D_8013FB50 += wholeX;
    D_8013FB54 += wholeY;
    D_8013FB58 -= (f32)wholeX;
    D_8013FB5C -= (f32)wholeY;
    if ((D_8013FCE8.unkC == 0 || D_8013FCE4 != 0) &&
        !(D_801224A4 & 0x40000000)) {
        D_8013FD3C = (f32)(s32)((f64)(s32)D_8020C2B4 * 3.0);
    }
    if (D_8013FD04 == 2) {
        base = (f64)D_8013FCE8.unk0;
        ref = (s32)D_8013FCDC;
    } else {
        base = ((f64)D_8013FCC8.unk0 * 3.14159265359793283) / 180.0;
        ref = (s32)D_8013FCBC;
    }
    if (ref < 0) {
        ref = -ref;
    }
    if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
        s32 step;
        yaw = D_8013FD04 == 2 ? D_8013FCE8.unk4 : D_8013FCC8.unk4;
        delta = yaw - D_8013FA08;
        D_8013FA08 = yaw;
        if (delta < 0.0f) {
            if ((f64)delta < -180.0) {
                delta = (f32)((f64)delta + 360.0);
            }
        } else if (180.0 < (f64)delta) {
            delta = (f32)((f64)delta - 360.0);
        }
        delta = ((delta / 2.0f) * (f32)D_8016B414) / 360.0f;
        step = D_8013F9F0.unk8 +
               (s32)(f32)((delta < 0.0f ? -0.5 : 0.5) + (f64)delta);
        if (step < 0) {
            step += D_8016B414;
        }
        D_8013F9F0.unk8 = (s16)(step % D_8016B414);
        *(s16 *)((char *)&D_8013F9F0 + 0xA) =
            (s16)(((s32)(-D_8013FD38 / 20.0f) + D_8016B41C) -
                  ((ref / 2) + (s32)(base * 180.0)));
        if (*(s16 *)((char *)&D_8013F9F0 + 0xA) < -0xA0) {
            *(s16 *)((char *)&D_8013F9F0 + 0xA) = -0xA0;
        }
    }
    if (D_8013FB10 != 0) {
        *(f32 *)((char *)&D_8013FA28 + 0xC) = (f32)-D_8013F960;
        if (D_8013FD04 == 2) {
            base2 = (f64)D_8013FCE8.unk0;
        } else {
            base2 = ((f64)D_8013FCC8.unk0 * 3.14159265359793283) /
                    180.0;
        }
        *(f32 *)((char *)&D_8013FA28 + 4) =
            (f32)-((base2 * (f64)*(f32 *)((char *)&D_8013FA28 + 8)) +
                   (f64)ref);
        D_8013FA28.unk20 =
            (((D_8013FD04 == 2 ? D_8013FD3C : D_8013FD38) *
              (D_8013FB38 - D_8013FB34)) /
             380.0f) +
            D_8013FB34;
        D_8013FA28.unk1C = D_8013FA28.unk20;
        D_8013FA28.unk18 = D_8013FA28.unk1C;
        yaw = D_8013FD04 == 2 ? D_8013FCE8.unk4 : D_8013FCC8.unk4;
        delta = yaw - D_8013FB30;
        D_8013FB30 = yaw;
        if (delta < 0.0f) {
            if ((f64)delta < -180.0) {
                delta = (f32)((f64)delta + 360.0);
            }
        } else if (180.0 < (f64)delta) {
            delta = (f32)((f64)delta - 360.0);
        }
        delta = ((f32)D_8013FB2C * delta) / 360.0f;
        D_8013FB20 = (s32)((f32)D_8013FB20 +
                           (f32)((delta < 0.0f ? -0.5 : 0.5) +
                                 (f64)delta));
    }
    boost = (30.0f * D_8020C2B4) / 100.0f;
    if (boost > 30.0f) {
        boost = 30.0f;
    }
    if (D_80122464 != 0) {
        fade = (f32)(1.0 - (f64)(((f32)D_80122464 * 0.3000000119f) /
                                  192.0f));
    } else {
        fade = 1.0f;
    }
    D_8013F690[0] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7C] * fade);
    D_8013F690[1] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7D] * fade);
    D_8013F690[2] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7E] * fade);
#define min255(v) ((v) < 255.0f ? (v) : 255.0f)
    LIGHT_FFA98(0x58, D_8013F698, D_8013F694);
    LIGHT_FFA98(0x64, D_8013F6A0, D_8013F69C);
    LIGHT_FFA98(0x70, D_8013F6A8, D_8013F6A4);
#undef min255
    osSetThreadPri(NULL, savedPri);
    if (D_8020C09C != 0) {
        f32 add = D_80133068[D_801305DC[D_8020C0A0]][D_8020C09C & 0xF];
        D_8020C09C -= 1;
        D_8013FCB8.unk4 += add;
    }
}
#undef LIGHT_FFA98
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FFA98.s")
#endif
