typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    u16 unk0; s16 unk2; s16 unk4; s16 unk6; s32 unk8; u16 *unkC; s32 unk10; s32 unk14;
    s32 unk18; s32 unk1C; f32 unk20; f32 unk24; f32 unk28; s32 pad2C; s32 pad30;
    f32 unk34; f32 unk38; f32 unk3C; s32 pad40;
    s16 unk44; s16 unk46; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; s16 unk50;
    s16 unk52; s16 unk54; s16 unk56; s32 pad58; s32 pad5C; f32 unk60; f32 unk64; f32 unk68;
} A;
extern f64 D_80135BA0; extern f64 D_80135BA8; extern s32 D_8013FB3C;
f32 func_80102420(f32); f32 func_80102590(f32);
s32 func_8011DE64(s32);
s32 func_800C8270(A *arg0) {
    u16 cmd;
    f32 sp30;
    f32 sp2C;
    f32 angle;
    s32 hundred;
    s32 ret;
    f32 sp1C;
    if (arg0->unkC == 0) return 1;
    if (arg0->unk6 != 0) arg0->unk6 -= 1;
    if (arg0->unk6 == 0) {
        hundred = 0x64;
        do {
            cmd = *arg0->unkC;
            if (cmd == 0xFFFF) {
                arg0->unkC = 0;
                return 1;
            }
            if (cmd == 0) {
                arg0->unkC = 0;
                return 0;
            }
            arg0->unkC += 1;
            if (cmd & 0x8000) {
                arg0->unkC -= cmd & 0xFFF;
            } else {
                arg0->unk6 = cmd & 0xFFF;
                if (cmd & 0x1000) {
                    arg0->unk44 = *arg0->unkC++;
                    arg0->unk46 = *arg0->unkC++;
                    arg0->unk48 = *arg0->unkC++;
                }
                if (cmd & 0x2000) {
                    arg0->unk4A = *arg0->unkC++;
                    arg0->unk4C = *arg0->unkC++;
                    arg0->unk4E = *arg0->unkC++;
                    arg0->unk50 = *arg0->unkC++;
                    if (arg0->unk6 == 0) {
                        if (arg0->unk50 == hundred) arg0->unk24 = arg0->unk4A / 100.0f;
                        if (arg0->unk4E == hundred) arg0->unk20 = arg0->unk4A / 100.0f;
                        if (arg0->unk4C == hundred) arg0->unk28 = arg0->unk4A / 100.0f;
                        arg0->unk4A = 0;
                    }
                }
                if (cmd & 0x4000) {
                    arg0->unk52 = *arg0->unkC++;
                    arg0->unk54 = *arg0->unkC++;
                    arg0->unk56 = *arg0->unkC++;
                }
            }
        } while (arg0->unk6 == 0);
    }
    sp30 = arg0->unk44 / 10.0f;
    sp2C = arg0->unk48 / 10.0f;
    ret = func_8011DE64(arg0->unk14);
    if (!(arg0->unk0 & 0x10) && (ret == D_8013FB3C || (arg0->unk4 == 0 && ret == 0))) {
        if (arg0->unk20 < 180.0f) {
            angle = arg0->unk20 + 180.0f;
        } else {
            angle = arg0->unk20 - 180.0f;
        }
        angle = angle * D_80135BA0 / D_80135BA8;
        sp1C = func_80102590(angle);
        arg0->unk34 += sp2C * sp1C - sp30 * func_80102420(angle);
        sp1C = func_80102590(angle);
        arg0->unk3C += sp2C * func_80102420(angle) + sp30 * sp1C;
    } else {
        arg0->unk34 += sp30;
        arg0->unk3C += sp2C;
    }
    arg0->unk38 += arg0->unk46 / 10.0f;
    arg0->unk60 += arg0->unk52 / 100.0f;
    arg0->unk64 += arg0->unk54 / 100.0f;
    arg0->unk68 += arg0->unk56 / 100.0f;
    arg0->unk28 += arg0->unk4A / 100.0f;
    if (arg0->unk28 < 0.0f) arg0->unk28 += 360.0f;
    if (arg0->unk28 >= 360.0f) arg0->unk28 -= 360.0f;
    return 1;
}
