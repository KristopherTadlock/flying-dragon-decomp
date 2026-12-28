#include "common.h"
typedef struct {
    u16 unk0; char pad4[2]; s16 unk4; char pad14[0x14 - 6]; void *unk14;
    s32 unk18; char pad20[4]; f32 unk20; f32 unk24; f32 unk28;
    f32 unk2C; f32 unk30; f32 unk34; f32 unk38; f32 unk3C;
    char pad4C[0x4C - 0x40]; s16 unk4C; s16 unk4E; s16 unk50;
    char pad60[0x60 - 0x52]; s32 unk60; s32 unk64; s32 unk68;
    char pad70[4]; void *unk70;
} SArg;
typedef struct { s32 unk0; s32 unk4; char padC[4]; s32 unkC; } SS1;
extern s32 D_8013FB3C;
extern f32 D_8013FCC8;
extern f32 D_8013FCCC;
extern f32 D_8013FCD0;
extern f32 D_8020A7E8;
extern f32 D_8020C2AC;
extern f32 D_8020C2B0;
s32 func_8011CA88(s32, s16);
void func_8011DE2C(void *, s32);
void func_8011DCA0(void *, s32, s32, s32);
void func_8011D3B8(s32, f32 *);
void func_800C8EB0(void *, f32 *, f32);
void func_800CA190(void *, void *, f32 *, f32);
void func_8011DD88(void *, f32, f32, f32);
void func_80102750(void *, f32, f32, f32, f32);
void func_8010B0B0(void *, f32, f32, f32);
void func_801029E0(void *, void *, void *);
void func_8011DC28(void *, void *);
void func_8011D81C(void *);
void func_8011D904(void *);
void func_8011DDC0(void *);
void func_8011D650(void *);

void func_800C86D0(SArg *arg0) {
    SS1 *spCC;
    f32 var_fv0;
    s32 spC4;
    s32 dummy[2];
    struct { f32 x; f32 y; f32 z; } spB;
    struct { f32 m[16]; } sp70;
    struct { f32 m[16]; } sp30;
    SS1 *temp_s1;
    spCC = arg0->unk70;
    temp_s1 = arg0->unk14;
    if (arg0->unk4 != 0) {
        spC4 = func_8011CA88(spCC->unkC, arg0->unk4);
    } else {
        spC4 = arg0->unk18;
    }
    if (!(arg0->unk0 & 0x10) && (arg0->unk4 != 0)) {
        func_8011DE2C(temp_s1, spC4);
    }
    if ((arg0->unk0 & 0x400) && (D_8013FB3C == temp_s1->unk4)) {
        arg0->unk2C += D_8020C2AC;
        arg0->unk30 += D_8020C2B0;
    }
    func_8011DCA0(temp_s1, arg0->unk60, arg0->unk64, arg0->unk68);
    if (arg0->unk0 & 0x10) {
        if (spC4 != 0) {
            func_8011D3B8(spC4, &spB.x);
            var_fv0 = arg0->unk20;
            if (temp_s1->unk4 == 0) {
                var_fv0 += D_8013FCCC;
                if (var_fv0 >= 360.0f) {
                    var_fv0 -= 360.0f;
                }
            }
            func_800C8EB0(&arg0->unk34, &spB.x, var_fv0);
        } else {
            func_800CA190(spCC, &arg0->unk34, &spB.x, arg0->unk20);
        }
        if (D_8013FB3C == temp_s1->unk4) {
            func_8011DD88(temp_s1, spB.x - arg0->unk2C, spB.y, spB.z - arg0->unk30);
        } else {
            func_8011DD88(temp_s1, spB.x, spB.y, spB.z);
        }
    } else if (D_8013FB3C == temp_s1->unk4) {
        func_8011DD88(temp_s1, arg0->unk34 - arg0->unk2C, arg0->unk38, arg0->unk3C - arg0->unk30);
    } else {
        func_8011DD88(temp_s1, arg0->unk34, arg0->unk38, arg0->unk3C);
    }
    var_fv0 = arg0->unk20;
    if (arg0->unk0 & 0x80) {
        if (temp_s1->unk4 == 0) {
            var_fv0 += D_8013FCCC;
        }
        func_80102750(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
    } else {
        var_fv0 += D_8013FCCC;
        if (var_fv0 >= 360.0f) {
            var_fv0 -= 360.0f;
        }
        if ((var_fv0 < 90.0f) || (var_fv0 >= 270.0f)) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 180.0f;
        }
        var_fv0 += D_8020A7E8;
        if (temp_s1->unk4 != 0) {
            var_fv0 -= D_8013FCCC;
            func_8010B0B0(&sp70, -D_8013FCD0, var_fv0, -D_8013FCC8);
        } else {
            func_80102750(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
        }
    }
    func_80102750(&sp30, arg0->unk24, 0.0f, 0.0f, 1.0f);
    func_801029E0(&sp30, &sp70, &sp70);
    func_80102750(&sp30, arg0->unk28, (f32)arg0->unk4C / 100.0f, (f32)arg0->unk4E / 100.0f, (f32)arg0->unk50 / 100.0f);
    func_801029E0(&sp30, &sp70, &sp70);
    func_8011DC28(temp_s1, &sp70);
    if (!(arg0->unk0 & 0x10) && (arg0->unk4 != 0)) {
        if (!(arg0->unk0 & 3)) {
            func_8011D81C(temp_s1);
        } else {
            func_8011D904(temp_s1);
        }
        func_8011DDC0(temp_s1);
        temp_s1->unk4 = 0;
    } else {
        func_8011D81C(temp_s1);
    }
    if (arg0->unk0 & 0x2000) {
        func_8011D650(temp_s1);
    }
    temp_s1->unk0 = 0;
}
