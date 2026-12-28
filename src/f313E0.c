#include "common.h"

extern int D_8020A7E4_func_800C67E0;
extern int D_8020A7E0_func_800C67E0;
extern int D_8020A7D8_func_800C67E0;
extern int D_8020A7D4_func_800C67E0;
extern int D_8020A7D0_func_800C67E0;
extern int D_8020A7DC_func_800C67E0;
extern int D_8020A7F4_func_800C67E0;
extern int D_8020A7F0_func_800C67E0;
extern int D_8020A7EC_func_800C67E0;
void func_800C67E0(void) {
    D_8020A7E0_func_800C67E0 = D_8020A7E4_func_800C67E0 = 0;
    D_8020A7D4_func_800C67E0 = D_8020A7D8_func_800C67E0 = 0;
    D_8020A7D0_func_800C67E0 = 0;
    D_8020A7DC_func_800C67E0 = 0;
    D_8020A7EC_func_800C67E0 = D_8020A7F0_func_800C67E0 = D_8020A7F4_func_800C67E0 = 0;
}









struct A_func_800C683C { char pad4[4]; s32 f4; char pad284[0x27C]; u8 f284; char pad2C2[0x3D]; u8 f2C2; };
struct E_func_800C683C { u16 f0; s16 f2; s32 f4; s32 f8; s32 fC; };
struct F_func_800C683C { s16 f0; char pad14[0x12]; s32 f14; char pad78[0x60]; };
extern void *D_8020A7D4_func_800C683C;
extern struct E_func_800C683C *D_8020A7E0_func_800C683C;
extern struct E_func_800C683C *D_8020A7E4_func_800C683C;
extern void *D_8020A7D0_func_800C683C;
extern struct F_func_800C683C *D_8020A7DC_func_800C683C;
extern void *D_8020A7EC_func_800C683C;
extern void *D_8020A7F0_func_800C683C;
extern void *D_8020A7F4_func_800C683C;
extern void *D_8020A7D8_func_800C683C;
extern u8 D_8012DCD8_func_800C683C[];
void *func_80122324();
s32 func_8011E048();
void func_800C8BE8_func_800C683C();
void func_800C6ABC_func_800C683C();
void func_800C6C9C_func_800C683C();
void func_800C6E98_func_800C683C();
void func_800C683C(struct A_func_800C683C *a0) {
    s32 i;
    s32 pad;
    s32 a3;
    struct E_func_800C683C *p;
    struct F_func_800C683C *q;
    if (a0 != 0 && (a0->f4 >= 0x15 || a0->f4 == 0xF)) {
        return;
    }
    if (D_8020A7D4_func_800C683C == 0) {
        D_8020A7D4_func_800C683C = func_80122324(0xAA0);
        D_8020A7E0_func_800C683C = func_80122324(0x268);
        D_8020A7E4_func_800C683C = (struct E_func_800C683C *)((char *)D_8020A7E0_func_800C683C + 0x134);
        D_8020A7D0_func_800C683C = func_80122324(0x270);
        D_8020A7DC_func_800C683C = func_80122324(0xFF0);
        p = (struct E_func_800C683C *)D_8020A7D4_func_800C683C;
        for (i = 0; i < 0xAA; i++, p++) {
            p->f0 = 0xFFFF;
            p->f4 = 0;
            p->f8 = 0;
            p->fC = 0;
        }
        for (i = 0, q = D_8020A7DC_func_800C683C; i < 0x22; i++, q++) {
            q->f14 = func_8011E048();
            q->f0 = 0;
        }
        D_8020A7EC_func_800C683C = func_80122324(0x10);
        D_8020A7F0_func_800C683C = func_80122324(0x10);
        D_8020A7F4_func_800C683C = func_80122324(0x10);
        *(s32 *)D_8020A7EC_func_800C683C = *(s32 *)D_8020A7F0_func_800C683C = *(s32 *)D_8020A7F4_func_800C683C = 0;
        ((s32 *)D_8020A7EC_func_800C683C)[1] = ((s32 *)D_8020A7F0_func_800C683C)[1] = ((s32 *)D_8020A7F4_func_800C683C)[1] = 0;
        func_800C8BE8_func_800C683C();
        D_8020A7D8_func_800C683C = D_8020A7D4_func_800C683C;
    }
    if (a0 == 0) {
        func_800C6ABC_func_800C683C(0x20, 0, 0, 1);
        func_800C6C9C_func_800C683C();
        return;
    }
    a3 = (a0->f4 == 0x14 || a0->f4 < 9) ? 0 : 1;
    if (D_8020A7D4_func_800C683C == D_8020A7D8_func_800C683C) {
        func_800C6ABC_func_800C683C(0, 0, 0, a3);
    }
    func_800C6ABC_func_800C683C(a0->f4 + 1, a0->f284, a0->f2C2, a3);
    if (a3 != 0) {
        func_800C6ABC_func_800C683C(0x1F, a0->f284, 0, a3);
    }
    if (D_8012DCD8_func_800C683C[a0->f4] != 0 && a0->f2C2 == 0) {
        func_800C6ABC_func_800C683C(D_8012DCD8_func_800C683C[a0->f4], a0->f284, 0, 2);
    }
    func_800C6C9C_func_800C683C();
    func_800C6E98_func_800C683C(a0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6ABC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6C9C.s")

       
typedef struct { char pad[4]; s32 unk4; char pad2[0x2C2 - 8]; u8 unk2C2; char pad3[0x2D8 - 0x2C3]; } A_func_800C6E98;
typedef struct { u16 *unk0; s32 unk4; s32 unk8; s32 unkC; } T_func_800C6E98;
typedef struct { u16 unk0; char pad[2]; s32 unk4; char pad2[4]; s32 unkC; } N_func_800C6E98;
extern A_func_800C6E98 *D_801224C0_func_800C6E98;
extern T_func_800C6E98 *D_8020A7EC_func_800C6E98;
extern T_func_800C6E98 *D_8020A7F0_func_800C6E98;
extern T_func_800C6E98 *D_8020A7F4_func_800C6E98;
extern N_func_800C6E98 *D_8020A7D4_func_800C6E98;
extern u8 D_8012DCD8_func_800C6E98[];
u16 *func_800C79DC(s32, s32, s32, A_func_800C6E98 *, T_func_800C6E98 *, f32, s32, s32, s32, s32, s32, s32);
void func_800C6E98(A_func_800C6E98 *arg0) {
    s32 pad[2];
    T_func_800C6E98 *t;
    N_func_800C6E98 *p;
    u16 key;
    u16 *old;
    u16 *ret;
    if (arg0->unk4 >= 9 && arg0->unk4 < 0x14) {
        t = arg0 == D_801224C0_func_800C6E98 ? D_8020A7EC_func_800C6E98 : arg0 == &D_801224C0_func_800C6E98[1] ? D_8020A7F0_func_800C6E98 : D_8020A7F4_func_800C6E98;
        t->unk4 += 2;
        if (arg0->unk2C2 == 0 && arg0->unk4 != 0x13) {
            key = D_8012DCD8_func_800C6E98[arg0->unk4] + 0x400;
            p = D_8020A7D4_func_800C6E98;
            while (p->unk0 != key) {
                p++;
            }
            old = t->unk0;
            t->unk4 = p->unk4;
            t->unk8 = 0;
            t->unkC = -1;
            if (old != 0) {
                *old = 0;
            }
            ret = func_800C79DC(0xC080, 0, 0, arg0, t, 0.0f, 7, 0, 0, 0, 0, p->unkC);
            t->unk0 = ret;
            *ret &= ~2;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6FCC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C76C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C79DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7B80.s")

void func_800C8FB0_func_800C7D1C();
void func_800C7B80_func_800C7D1C();
void func_800C76C8_func_800C7D1C();
void func_800C7FBC_func_800C7D1C();
extern int D_8020A7D8_func_800C7D1C;
extern int D_8020A7EC_func_800C7D1C;
extern int D_8020A7F0_func_800C7D1C;
extern int D_8020A7F4_func_800C7D1C;
typedef struct { char pad[8]; int f8; char pad2[0x18 - 12]; } A_func_800C7D1C;
extern A_func_800C7D1C *D_8020A7D0_func_800C7D1C;
typedef struct { unsigned short f0; char pad[0x78 - 2]; } B_func_800C7D1C;
extern B_func_800C7D1C *D_8020A7DC_func_800C7D1C;
extern int D_801224A4_func_800C7D1C;
typedef struct {
    char pad[0x2C1];
    unsigned char f2C1;
    char pad2[0x599 - 0x2C2];
    unsigned char f599;
} C_func_800C7D1C;
extern C_func_800C7D1C *D_801224C0_func_800C7D1C;

void func_800C7D1C(void)
{
    A_func_800C7D1C *p;
    B_func_800C7D1C *q;
    int i;

    if (D_8020A7D8_func_800C7D1C != 0) {
        func_800C8FB0_func_800C7D1C();
        func_800C7B80_func_800C7D1C(0, D_8020A7EC_func_800C7D1C);
        func_800C7B80_func_800C7D1C(1, D_8020A7F0_func_800C7D1C);
        func_800C7B80_func_800C7D1C(2, D_8020A7F4_func_800C7D1C);
        p = D_8020A7D0_func_800C7D1C;
        for (i = 0; i < 0x1A; i++) {
            if (p->f8 != 0) {
                func_800C76C8_func_800C7D1C(p);
            }
            p++;
        }
        q = D_8020A7DC_func_800C7D1C;
        for (i = 0; i != 0x22; i++) {
            if (q->f0 & 0x8000) {
                func_800C7FBC_func_800C7D1C(q);
            }
            q++;
        }
        if (!(D_801224A4_func_800C7D1C & 0x40000000)) {
            D_801224C0_func_800C7D1C->f599 = 0;
            D_801224C0_func_800C7D1C->f2C1 = D_801224C0_func_800C7D1C->f599;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7E20.s")


struct S_func_800C7F5C { u16 f0; char pad[0x78-2]; };
extern struct S_func_800C7F5C *D_8020A7DC_func_800C7F5C;
void func_800C86D0_func_800C7F5C();
void func_800C7F5C(void) {
    struct S_func_800C7F5C *p;
    int i;
    p = D_8020A7DC_func_800C7F5C;
    for (i = 0; i < 0x22; i++) {
        if (p->f0 & 0x8000) {
            func_800C86D0_func_800C7F5C(p);
        }
        p++;
    }
}

struct S_func_800C7FBC { unsigned short unk0; char pad[2]; short unk4; char pad2[2]; int unk8; char pad3[0x6C - 0xC]; int (*unk6C)(struct S_func_800C7FBC *); };
extern int D_801224A4_func_800C7FBC;
int func_800C80A8(struct S_func_800C7FBC *);
int func_800C8270_func_800C7FBC(struct S_func_800C7FBC *);
void func_800C86D0_func_800C7FBC(struct S_func_800C7FBC *);
void func_800C8B40_func_800C7FBC(struct S_func_800C7FBC *);
void func_800C7FBC(struct S_func_800C7FBC *arg0) {
    if (arg0->unk8 != 0) {
        if (!(arg0->unk0 & 0x40) && (D_801224A4_func_800C7FBC & 0x40000000)) {
            if (!(arg0->unk0 & 0x10) && arg0->unk4 != 0) {
                func_800C86D0_func_800C7FBC(arg0);
            }
        } else {
            if (arg0->unk6C != 0 && arg0->unk6C(arg0) == 0) {
                func_800C8B40_func_800C7FBC(arg0);
                return;
            }
            if (func_800C80A8(arg0) != 0 && func_800C8270_func_800C7FBC(arg0) != 0) {
                func_800C86D0_func_800C7FBC(arg0);
                return;
            }
            if (arg0->unk0 & 0x800) {
                arg0->unk0 ^= 0x6000;
            } else {
                func_800C8B40_func_800C7FBC(arg0);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C80A8.s")

       
typedef struct {
    u16 unk0; s16 unk2; s16 unk4; s16 unk6; s32 unk8; u16 *unkC; s32 unk10; s32 unk14;
    s32 unk18; s32 unk1C; f32 unk20; f32 unk24; f32 unk28; s32 pad2C; s32 pad30;
    f32 unk34; f32 unk38; f32 unk3C; s32 pad40;
    s16 unk44; s16 unk46; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; s16 unk50;
    s16 unk52; s16 unk54; s16 unk56; s32 pad58; s32 pad5C; f32 unk60; f32 unk64; f32 unk68;
} A_func_800C8270;
extern f64 D_80135BA0_func_800C8270; extern f64 D_80135BA8_func_800C8270; extern s32 D_8013FB3C_func_800C8270;
f32 func_80102420(f32); f32 func_80102590(f32);
s32 func_8011DE64(s32);
s32 func_800C8270(A_func_800C8270 *arg0) {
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
    if (!(arg0->unk0 & 0x10) && (ret == D_8013FB3C_func_800C8270 || (arg0->unk4 == 0 && ret == 0))) {
        if (arg0->unk20 < 180.0f) {
            angle = arg0->unk20 + 180.0f;
        } else {
            angle = arg0->unk20 - 180.0f;
        }
        angle = angle * D_80135BA0_func_800C8270 / D_80135BA8_func_800C8270;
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

typedef struct {
    u16 unk0; char pad4[2]; s16 unk4; char pad14[0x14 - 6]; void *unk14;
    s32 unk18; char pad20[4]; f32 unk20; f32 unk24; f32 unk28;
    f32 unk2C; f32 unk30; f32 unk34; f32 unk38; f32 unk3C;
    char pad4C[0x4C - 0x40]; s16 unk4C; s16 unk4E; s16 unk50;
    char pad60[0x60 - 0x52]; s32 unk60; s32 unk64; s32 unk68;
    char pad70[4]; void *unk70;
} SArg_func_800C86D0;
typedef struct { s32 unk0; s32 unk4; char padC[4]; s32 unkC; } SS1_func_800C86D0;
extern s32 D_8013FB3C_func_800C86D0;
extern f32 D_8013FCC8_func_800C86D0;
extern f32 D_8013FCCC_func_800C86D0;
extern f32 D_8013FCD0_func_800C86D0;
extern f32 D_8020A7E8_func_800C86D0;
extern f32 D_8020C2AC_func_800C86D0;
extern f32 D_8020C2B0_func_800C86D0;
s32 func_8011CA88(s32, s16);
void func_8011DE2C_func_800C86D0(void *, s32);
void func_8011DCA0_func_800C86D0(void *, s32, s32, s32);
void func_8011D3B8_func_800C86D0(s32, f32 *);
void func_800C8EB0_func_800C86D0(void *, f32 *, f32);
void func_800CA190_func_800C86D0(void *, void *, f32 *, f32);
void func_8011DD88_func_800C86D0(void *, f32, f32, f32);
void func_80102750_func_800C86D0(void *, f32, f32, f32, f32);
void func_8010B0B0_func_800C86D0(void *, f32, f32, f32);
void func_801029E0_func_800C86D0(void *, void *, void *);
void func_8011DC28_func_800C86D0(void *, void *);
void func_8011D81C_func_800C86D0(void *);
void func_8011D904_func_800C86D0(void *);
void func_8011DDC0_func_800C86D0(void *);
void func_8011D650_func_800C86D0(void *);

void func_800C86D0(SArg_func_800C86D0 *arg0) {
    SS1_func_800C86D0 *spCC;
    f32 var_fv0;
    s32 spC4;
    s32 dummy[2];
    struct { f32 x; f32 y; f32 z; } spB_func_800C86D0;
    struct { f32 m[16]; } sp70_func_800C86D0;
    struct { f32 m[16]; } sp30_func_800C86D0;
    SS1_func_800C86D0 *temp_s1;
    spCC = arg0->unk70;
    temp_s1 = arg0->unk14;
    if (arg0->unk4 != 0) {
        spC4 = func_8011CA88(spCC->unkC, arg0->unk4);
    } else {
        spC4 = arg0->unk18;
    }
    if (!(arg0->unk0 & 0x10) && (arg0->unk4 != 0)) {
        func_8011DE2C_func_800C86D0(temp_s1, spC4);
    }
    if ((arg0->unk0 & 0x400) && (D_8013FB3C_func_800C86D0 == temp_s1->unk4)) {
        arg0->unk2C += D_8020C2AC_func_800C86D0;
        arg0->unk30 += D_8020C2B0_func_800C86D0;
    }
    func_8011DCA0_func_800C86D0(temp_s1, arg0->unk60, arg0->unk64, arg0->unk68);
    if (arg0->unk0 & 0x10) {
        if (spC4 != 0) {
            func_8011D3B8_func_800C86D0(spC4, &spB_func_800C86D0.x);
            var_fv0 = arg0->unk20;
            if (temp_s1->unk4 == 0) {
                var_fv0 += D_8013FCCC_func_800C86D0;
                if (var_fv0 >= 360.0f) {
                    var_fv0 -= 360.0f;
                }
            }
            func_800C8EB0_func_800C86D0(&arg0->unk34, &spB_func_800C86D0.x, var_fv0);
        } else {
            func_800CA190_func_800C86D0(spCC, &arg0->unk34, &spB_func_800C86D0.x, arg0->unk20);
        }
        if (D_8013FB3C_func_800C86D0 == temp_s1->unk4) {
            func_8011DD88_func_800C86D0(temp_s1, spB_func_800C86D0.x - arg0->unk2C, spB_func_800C86D0.y, spB_func_800C86D0.z - arg0->unk30);
        } else {
            func_8011DD88_func_800C86D0(temp_s1, spB_func_800C86D0.x, spB_func_800C86D0.y, spB_func_800C86D0.z);
        }
    } else if (D_8013FB3C_func_800C86D0 == temp_s1->unk4) {
        func_8011DD88_func_800C86D0(temp_s1, arg0->unk34 - arg0->unk2C, arg0->unk38, arg0->unk3C - arg0->unk30);
    } else {
        func_8011DD88_func_800C86D0(temp_s1, arg0->unk34, arg0->unk38, arg0->unk3C);
    }
    var_fv0 = arg0->unk20;
    if (arg0->unk0 & 0x80) {
        if (temp_s1->unk4 == 0) {
            var_fv0 += D_8013FCCC_func_800C86D0;
        }
        func_80102750_func_800C86D0(&sp70_func_800C86D0, var_fv0, 0.0f, 1.0f, 0.0f);
    } else {
        var_fv0 += D_8013FCCC_func_800C86D0;
        if (var_fv0 >= 360.0f) {
            var_fv0 -= 360.0f;
        }
        if ((var_fv0 < 90.0f) || (var_fv0 >= 270.0f)) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 180.0f;
        }
        var_fv0 += D_8020A7E8_func_800C86D0;
        if (temp_s1->unk4 != 0) {
            var_fv0 -= D_8013FCCC_func_800C86D0;
            func_8010B0B0_func_800C86D0(&sp70_func_800C86D0, -D_8013FCD0_func_800C86D0, var_fv0, -D_8013FCC8_func_800C86D0);
        } else {
            func_80102750_func_800C86D0(&sp70_func_800C86D0, var_fv0, 0.0f, 1.0f, 0.0f);
        }
    }
    func_80102750_func_800C86D0(&sp30_func_800C86D0, arg0->unk24, 0.0f, 0.0f, 1.0f);
    func_801029E0_func_800C86D0(&sp30_func_800C86D0, &sp70_func_800C86D0, &sp70_func_800C86D0);
    func_80102750_func_800C86D0(&sp30_func_800C86D0, arg0->unk28, (f32)arg0->unk4C / 100.0f, (f32)arg0->unk4E / 100.0f, (f32)arg0->unk50 / 100.0f);
    func_801029E0_func_800C86D0(&sp30_func_800C86D0, &sp70_func_800C86D0, &sp70_func_800C86D0);
    func_8011DC28_func_800C86D0(temp_s1, &sp70_func_800C86D0);
    if (!(arg0->unk0 & 0x10) && (arg0->unk4 != 0)) {
        if (!(arg0->unk0 & 3)) {
            func_8011D81C_func_800C86D0(temp_s1);
        } else {
            func_8011D904_func_800C86D0(temp_s1);
        }
        func_8011DDC0_func_800C86D0(temp_s1);
        temp_s1->unk4 = 0;
    } else {
        func_8011D81C_func_800C86D0(temp_s1);
    }
    if (arg0->unk0 & 0x2000) {
        func_8011D650_func_800C86D0(temp_s1);
    }
    temp_s1->unk0 = 0;
}










typedef struct Inner_func_800C8B40 { char pad4[4]; void *unk4; s32 unk8; } Inner_func_800C8B40;
typedef struct S_func_800C8B40 { u16 unk0; char pad14[0x12]; Inner_func_800C8B40 *unk14; void *unk18; Inner_func_800C8B40 *unk1C; char pad78[0x58]; } S_func_800C8B40;
extern S_func_800C8B40 *D_8020A7DC_func_800C8B40;
void func_8011DDC0_func_800C8B40();
void func_800C8B40(S_func_800C8B40 *arg0) {
    s32 i;
    S_func_800C8B40 *p;
    if (arg0->unk1C != 0) {
        for (i = 0, p = D_8020A7DC_func_800C8B40; i != 0x22; i++, p++) {
            if ((p->unk0 & 0x8000) && (p->unk14->unk4 == arg0->unk14 || p->unk18 == arg0->unk14)) {
                p->unk0 = 0;
                func_8011DDC0_func_800C8B40(p->unk14);
            }
        }
        arg0->unk1C->unk8 = 0;
    }
    arg0->unk0 = 0;
    func_8011DDC0_func_800C8B40(arg0->unk14);
}


typedef struct { char pad0[0x14]; u16 unk14; char pad16[0x16]; } A_func_800C8BE8;
typedef struct { char pad0[8]; int unk8; int unkC; char pad10[8]; } B_func_800C8BE8;
typedef struct { u16 unk0; char pad2[0x76]; } C_func_800C8BE8;
extern A_func_800C8BE8 *D_8020A7E0_func_800C8BE8;
extern A_func_800C8BE8 *D_8020A7E4_func_800C8BE8;
extern B_func_800C8BE8 *D_8020A7D0_func_800C8BE8;
extern C_func_800C8BE8 *D_8020A7DC_func_800C8BE8;
extern int **D_8020A7EC_func_800C8BE8;
extern int **D_8020A7F0_func_800C8BE8;
extern int **D_8020A7F4_func_800C8BE8;
void func_800C8BE8(void) {
    int i;
    A_func_800C8BE8 *p;
    A_func_800C8BE8 *q;
    B_func_800C8BE8 *r;
    C_func_800C8BE8 *s;
    for (i = 0, p = D_8020A7E0_func_800C8BE8, q = D_8020A7E4_func_800C8BE8; i < 7; i++, p++, q++) {
        p->unk14 = -1;
        q->unk14 = -1;
    }
    r = D_8020A7D0_func_800C8BE8;
    for (i = 0; i < 0x1A; i++, r++) {
        r->unk8 = 0;
        r->unkC = 0;
    }
    i = 0;
    s = D_8020A7DC_func_800C8BE8;
    if (D_8020A7EC_func_800C8BE8 != 0 && *D_8020A7EC_func_800C8BE8 != 0) {
        i++;
        s++;
    }
    if (D_8020A7F0_func_800C8BE8 != 0 && *D_8020A7F0_func_800C8BE8 != 0) {
        i++;
        s++;
    }
    if (D_8020A7F4_func_800C8BE8 != 0 && *D_8020A7F4_func_800C8BE8 != 0) {
        i++;
        s++;
    }
    for (; i < 0x22; i++, s++) {
        s->unk0 = 0;
    }
}









struct B_func_800C8CD8 { char pad8[8]; f32 f8; f32 fC; f32 f10; char pad14[8]; u16 f1C; u16 f1E; u16 f20; u16 f22; };
struct A_func_800C8CD8 { char pad14[0x14]; s32 f14; char pad20[8]; f32 f20; char pad34[0x10]; f32 f34; f32 f38; f32 f3C; char pad70[0x30]; s32 f70; struct B_func_800C8CD8 *f74; };
struct E_func_800C8CD8 { s32 f0; s32 f4; f32 f8; f32 fC; f32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; u16 f1C; u16 f1E; u16 f20; u16 f22; s16 f24; s16 f26; s16 f28; s16 f2A; };
struct S16_func_800C8CD8 { s16 x; s16 y; s16 z; };
struct V_func_800C8CD8 { f32 x; f32 y; f32 z; s32 w; };
extern s32 D_801224C0_func_800C8CD8;
extern struct E_func_800C8CD8 *D_8020A7E0_func_800C8CD8;
extern struct E_func_800C8CD8 *D_8020A7E4_func_800C8CD8;
extern u16 D_8012E468_func_800C8CD8[];
extern s32 D_8012E274_func_800C8CD8[];
s32 func_800C7280(s32, s32, u16, struct V_func_800C8CD8 *, s32, s32, struct E_func_800C8CD8 *, f32, s32, s32);
void func_800C8CD8(struct A_func_800C8CD8 *a0, s32 a1, u16 a2, s16 a3, s16 arg4, s16 arg5, struct S16_func_800C8CD8 *arg6) {
    struct B_func_800C8CD8 *b;
    struct E_func_800C8CD8 *e;
    s32 i;
    s32 count;
    s32 t;
    struct V_func_800C8CD8 v;
    s32 r;
    b = a0->f74;
    if (D_801224C0_func_800C8CD8 == a0->f70) {
        e = D_8020A7E0_func_800C8CD8;
    } else {
        e = D_8020A7E4_func_800C8CD8;
    }
    t = D_8012E468_func_800C8CD8[a1];
    count = 0;
    for (i = 0; i < 7; i++) {
        if (e->f14 == 0xFFFF) {
            break;
        }
        if (a1 == e->f18) {
            t += 0x800;
            count++;
        }
        e++;
    }
    if (i < 7 && count < 4) {
        v.x = a0->f34 + arg6->x;
        v.y = a0->f38 + arg6->y;
        v.z = a0->f3C + arg6->z;
        v.w = 0;
        e->f8 = b->f8;
        e->fC = b->fC;
        e->f10 = b->f10;
        e->f4 = 0;
        e->f14 = 0;
        e->f16 = t;
        e->f18 = a1;
        e->f1A = 0;
        e->f1C = b->f1C;
        e->f1E = b->f1E;
        e->f20 = b->f20;
        e->f22 = b->f22;
        e->f24 = a3;
        e->f26 = arg4;
        e->f28 = arg5;
        e->f2A = 0;
        r = func_800C7280(0x2800, t & 0xFFFF, a2, &v, D_8012E274_func_800C8CD8[a1], a0->f70, e, a0->f20, -1, a0->f14);
        e->f0 = r;
        if (r == 0) {
            e->f14 = 0xFFFF;
        }
    }
}

typedef struct { float unk0; float unk4; float unk8; } Vec_func_800C8EB0;
extern double D_80135BB0_func_800C8EB0;
extern double D_80135BB8_func_800C8EB0;
float func_80102590_func_800C8EB0(float);
float func_80102420_func_800C8EB0(float);
void func_800C8EB0(Vec_func_800C8EB0 *arg0, Vec_func_800C8EB0 *arg1, float arg2) {
    float x;
    float z;
    float pad;
    float s;
    x = arg0->unk0;
    z = arg0->unk8;
    if (arg2 < 180.0f) {
        arg2 += 180.0f;
    } else {
        arg2 -= 180.0f;
    }
    arg2 = (float)((double)arg2 * D_80135BB0_func_800C8EB0 / D_80135BB8_func_800C8EB0);
    s = func_80102590_func_800C8EB0(arg2);
    arg1->unk0 += z * s - x * func_80102420_func_800C8EB0(arg2);
    arg1->unk4 += arg0->unk4;
    s = func_80102590_func_800C8EB0(arg2);
    arg1->unk8 += z * func_80102420_func_800C8EB0(arg2) + x * s;
}

typedef struct { float a; float b; float c; float d; float e; float f; } S_func_800C8FB0;
extern S_func_800C8FB0 D_8013F790_func_800C8FB0;
extern double D_80135BC0_func_800C8FB0;
extern double D_80135BC8_func_800C8FB0;
extern float D_8020A7E8_func_800C8FB0;
float func_800AF910(float, float);
void func_800C8FB0(void) {
    D_8020A7E8_func_800C8FB0 = func_800AF910(D_8013F790_func_800C8FB0.a - D_8013F790_func_800C8FB0.d, D_8013F790_func_800C8FB0.c - D_8013F790_func_800C8FB0.f) * D_80135BC0_func_800C8FB0 - D_80135BC8_func_800C8FB0;
}

extern int D_80208FA0_func_800C9010;
void func_800B3A40_func_800C9010(unsigned short, unsigned short, unsigned short, int, int, int, int, float, int, int);
void func_800C7280_func_800C9010(unsigned short, unsigned short, unsigned short, int, int, int, int, float, int, int);
void func_800C9010(unsigned short a, unsigned short b, unsigned short c, int d, int e, int f, int g, float h, int i, int j) {
    if (D_80208FA0_func_800C9010 == 0) {
        func_800B3A40_func_800C9010(a, b, c, d, e, f, g, h, i, j);
    }
    func_800C7280_func_800C9010(a, b, c, d, e, f, g, h, i, j);
}


struct S_func_800C90C8 { s32 unk0; s32 unk4; };
extern s32 D_8012DFD0_func_800C90C8[];
void func_800C90C8(struct S_func_800C90C8 **arg0, s32 arg1) {
    struct S_func_800C90C8 *temp;
    temp = (*arg0)++;
    temp->unk0 = 0x06000000;
    temp->unk4 = D_8012DFD0_func_800C90C8[arg1] + 0x80000000;
}
