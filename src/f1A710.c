#include "common.h"

typedef struct { float unk0; float unk4; float unk8; int unkC; } V4_func_800AFB10;
typedef struct { float unk0; float unk4; float unk8; } V3_func_800AFB10;
typedef struct { char pad[8]; int unk8; } Arg_func_800AFB10;
extern Arg_func_800AFB10 *D_8013FD40_func_800AFB10;
extern int D_801224A8_func_800AFB10;
extern V4_func_800AFB10 D_8013FCE8_func_800AFB10;
extern int D_8020C050_func_800AFB10;
extern int D_8013FA0C_func_800AFB10;
extern float D_8013FD2C_func_800AFB10;
extern float D_8013FCCC_func_800AFB10;
extern V4_func_800AFB10 D_8013FCD8_func_800AFB10;
extern V4_func_800AFB10 D_8013FCB8_func_800AFB10;
extern V3_func_800AFB10 D_8013FCF8_func_800AFB10;
extern V3_func_800AFB10 D_8013FD08_func_800AFB10;
extern float D_8013FD5C_func_800AFB10;
extern float D_8013FD60_func_800AFB10;
extern float D_8013FD64_func_800AFB10;
extern float D_8013FD68_func_800AFB10;
extern float D_8013FD6C_func_800AFB10;
extern float D_8013FD70_func_800AFB10;
int func_800AFB10(Arg_func_800AFB10 *arg0) {
    int ret;
    ret = 0;
    if (arg0 != 0 && arg0 != D_8013FD40_func_800AFB10) {
        return 0;
    }
    if (D_801224A8_func_800AFB10 != 0) {
        return 0;
    }
    if (D_8013FCE8_func_800AFB10.unkC == 2 && D_8020C050_func_800AFB10 != 0) {
        return 0;
    }
    if (D_8013FCE8_func_800AFB10.unkC != 0) {
        if (D_8013FA0C_func_800AFB10 != 0 && arg0->unk8 == 0xEF) {
            D_8013FCE8_func_800AFB10.unk0 = 0.0f;
            D_8013FCE8_func_800AFB10.unk4 = D_8013FD2C_func_800AFB10;
            D_8013FCD8_func_800AFB10.unk8 = 0.0f;
            D_8013FCD8_func_800AFB10.unk4 = D_8013FCD8_func_800AFB10.unk8;
            D_8013FCD8_func_800AFB10.unk0 = D_8013FCD8_func_800AFB10.unk4;
            D_8013FCB8_func_800AFB10 = D_8013FCD8_func_800AFB10;
        } else {
            D_8013FCE8_func_800AFB10.unk0 = 0.0f;
            D_8013FCE8_func_800AFB10.unk4 = D_8013FCCC_func_800AFB10;
            D_8013FCD8_func_800AFB10.unk8 = 0.0f;
            D_8013FCD8_func_800AFB10.unk4 = D_8013FCD8_func_800AFB10.unk8;
            D_8013FCD8_func_800AFB10.unk0 = D_8013FCD8_func_800AFB10.unk4;
            D_8013FCB8_func_800AFB10.unk0 = D_8013FCD8_func_800AFB10.unk0;
        }
        ret = 1;
        D_8013FCE8_func_800AFB10.unkC = 0;
    }
    D_8013FCF8_func_800AFB10.unk0 = D_8013FD5C_func_800AFB10;
    D_8013FCF8_func_800AFB10.unk4 = D_8013FD60_func_800AFB10;
    D_8013FCF8_func_800AFB10.unk8 = D_8013FD64_func_800AFB10;
    D_8013FD08_func_800AFB10.unk0 = D_8013FD68_func_800AFB10;
    D_8013FD08_func_800AFB10.unk4 = D_8013FD6C_func_800AFB10;
    D_8013FD08_func_800AFB10.unk8 = D_8013FD70_func_800AFB10;
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800AFCA0.s")

     

struct S_func_800B035C { char pad[0xc]; int fc; int f10; char pad2[0xf0]; unsigned int f104; };
int func_8011CBAC();
int func_8011CC2C();
int func_800B035C(struct S_func_800B035C *arg0) {
    int ret;
    if (arg0->f10 == 0) {
        ret = func_8011CC2C(arg0->fc, arg0);
        if (ret == 5) {
            arg0->f104 |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC(arg0->fc, arg0);
        if (ret == 1) {
            arg0->f104 |= 0xc0000000;
        }
    }
    return ret;
}









struct M_func_800B03E4 { s32 w[16]; };
struct A_func_800B03E4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad2[8]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; u8 pad3[0xC4]; f32 unk100; u8 pad4[0xB4]; f32 unk1B8; f32 unk1BC; f32 unk1C0; u8 pad5[0x50]; struct M_func_800B03E4 unk214; u8 pad6[0x59]; u8 unk2AD; u8 unk2AE; u8 unk2AF; f32 unk2B0; f32 unk2B4; char pad7[0x20]; };
extern struct A_func_800B03E4 *D_801224C0_func_800B03E4;
extern s32 D_8012A084_func_800B03E4;
extern s32 D_8013FCD4_func_800B03E4;
extern s32 D_80208FA0_func_800B03E4;
s32 func_80099F88(); s32 func_801029E0_func_800B03E4(); s32 func_8011CA88(); s32 func_8011CCAC_func_800B03E4();
s32 func_8011D0F0_func_800B03E4(); s32 func_8011D12C_func_800B03E4(); s32 func_8011D168_func_800B03E4(s32, f32, f32, f32);
void func_800B03E4(struct A_func_800B03E4 *arg0) {
    s32 dummy[2];
    f32 x;
    f32 y;
    f32 z;
    f32 ox;
    f32 oz;
    struct M_func_800B03E4 m1;
    struct M_func_800B03E4 m2;
    struct A_func_800B03E4 *p;
    oz = 0.0f;
    ox = 0.0f;
    if (D_80208FA0_func_800B03E4 == 0) {
        ox = arg0->unk1B8;
        z = arg0->unk1BC;
        oz = arg0->unk1C0;
    } else {
        z = arg0->unk1BC;
    }
    z -= arg0->unk100;
    if (arg0->unk2AE != 0 && arg0->unk2AD != 0 && arg0->unk8 != 3) {
        if (arg0->unk2AF == 0) {
            x = (f32) (arg0->unk2AE - arg0->unk2AD + 1);
            y = (arg0->unk2B4 - arg0->unk2B0) / (f32) (arg0->unk2AE + 1) * x;
            z = arg0->unk2B0 + z + y;
    if (arg0->unk2AE) {}
            if (arg0->unk2AD == 0) arg0->unk2AE = 0;
        } else {
            z += arg0->unk1C;
            if (arg0->unk2AD == 0) arg0->unk2AE = 0;
        }
    } else {
        z += arg0->unk1C;
    }
    func_8011D168_func_800B03E4(arg0->unkC, arg0->unk18 + ox, z, arg0->unk20 + oz);
    func_8011D12C_func_800B03E4(arg0->unkC, arg0->unk24, arg0->unk28, arg0->unk2C);
    func_8011D0F0_func_800B03E4(arg0->unkC, arg0->unk30, arg0->unk34, arg0->unk38);
    func_8011CCAC_func_800B03E4(arg0->unkC);
    if (arg0->unk4 < 0x15 && D_8013FCD4_func_800B03E4 != 0 && D_8012A084_func_800B03E4 == 0) {
        p = (arg0 == D_801224C0_func_800B03E4) ? D_801224C0_func_800B03E4 + 1 : D_801224C0_func_800B03E4;
        if (p->unk0 >= 0) func_80099F88(arg0, p);
    }
    m1 = *(struct M_func_800B03E4 *) ((u8 *) func_8011CA88(arg0->unkC, 0) + 0x110);
    m2 = *(struct M_func_800B03E4 *) ((u8 *) func_8011CA88(arg0->unkC, 1) + 0x110);
    func_801029E0_func_800B03E4(&m1, &m2, &arg0->unk214);
}

struct S_func_800B0614 { int f0; int f4; char pad[4]; int fC; char pad2[0x2C8]; };
extern struct S_func_800B0614 *D_801224C0_func_800B0614;
extern struct S_func_800B0614 *D_8020AD6C_func_800B0614;
void func_8011CCAC_func_800B0614(int);
void func_80099F88_func_800B0614(struct S_func_800B0614 *, struct S_func_800B0614 *);
void func_800B0614(void) {
    int i;
    struct S_func_800B0614 *p;
    p = D_801224C0_func_800B0614; for (i = 0; i != 2; i++) {
        func_8011CCAC_func_800B0614(p->fC);
        if (p->f4 < 0x15) {
            if (p == D_801224C0_func_800B0614) {
                D_8020AD6C_func_800B0614 = D_801224C0_func_800B0614 + 1;
            } else {
                D_8020AD6C_func_800B0614 = D_801224C0_func_800B0614;
            }
            if (D_8020AD6C_func_800B0614->f0 >= 0) {
                func_80099F88_func_800B0614(p, D_8020AD6C_func_800B0614);
            }
        }
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B085C.s")

typedef struct { char pad0[0x10]; int unk10; char pad14[4]; float unk18; float unk1C; float unk20; char pad24[0xDC]; float unk100; int unk104; char pad108[0x74]; int unk17C; char pad180[0xC]; int unk18C; int unk190; char pad194[8]; int unk19C; float unk1A0; float unk1A4; float unk1A8; float unk1AC; char pad1B0[8]; float unk1B8; float unk1BC; float unk1C0; float unk1C4; unsigned short *unk1C8; char pad1CC[4]; int unk1D0; char pad1D4[0xDC]; float unk2B0; } S_func_800B0E40;
extern int D_8012A084_func_800B0E40;
extern int D_80208FA0_func_800B0E40;
void func_800B0E40(S_func_800B0E40 *a) {
    float old;
    if (a->unk19C != 0) {
        a->unk19C--;
    }
    if (a->unk10 == 0) {
        if (a->unk190 < a->unk18C && a->unk19C == 0) {
            a->unk190++;
        }
    } else {
        if (a->unk190 != 0 && a->unk19C == 0) {
            a->unk190--;
        }
    }
    if (D_8012A084_func_800B0E40 == 0) {
        a->unk1D0 = a->unk1C8[a->unk17C] & 3;
    } else {
        a->unk1D0 = 0;
    }
    a->unk104 &= ~0x1000;
    if (a->unk1D0 != 0) {
        if (D_80208FA0_func_800B0E40 == 0) {
            old = a->unk1C4;
            a->unk1B8 += a->unk1A0;
            a->unk1BC += a->unk1A4;
            a->unk1C0 += a->unk1A8;
            a->unk1C4 += a->unk1AC;
            if (old < a->unk1C4) {
                a->unk104 |= 0x1000;
            }
        } else {
            a->unk1BC += a->unk1A4;
        }
        a->unk2B0 = a->unk1BC;
    } else {
        if (D_80208FA0_func_800B0E40 == 0) {
            old = a->unk100;
            a->unk18 += a->unk1A0;
            a->unk1C += a->unk1A4;
            a->unk20 += a->unk1A8;
            a->unk100 += a->unk1AC;
            if (old < a->unk100) {
                a->unk104 |= 0x1000;
            }
        } else {
            a->unk1C += a->unk1A4;
        }
        a->unk2B0 = a->unk1C;
    }
}


struct S_func_800B1004 { char pad[0x17C]; s32 unk17C; char pad2[0x1C]; s32 unk19C; };
void func_800B085C_func_800B1004(struct S_func_800B1004 *);
void func_800B1004(struct S_func_800B1004 *arg0) {
    if ((arg0->unk17C >= 0) && (arg0->unk19C == 0)) {
        func_800B085C_func_800B1004(arg0);
    }
}




struct S_func_800B103C { char pad[8]; s32 unk8; char pad2[0xF8]; s32 unk104; s32 unk108; s32 unk10C; char pad3[0x14]; s16 unk124; s16 unk126; s16 unk128; s16 unk12A; s16 unk12C; s16 unk12E; s16 unk130; s16 unk132; s16 unk134; s16 unk136; s32 unk138; s32 unk13C; char pad4[8]; s16 unk148; s16 unk14A; s32 unk14C; s16 unk150; s16 unk152; s16 unk154; s16 unk156; char pad5[0x154]; u8 unk2AC; };
extern s32 D_8013FCF4_func_800B103C;
extern s32 D_80129F30_func_800B103C;
extern struct S_func_800B103C *D_8020836C_func_800B103C;
void func_800AFB10_func_800B103C(void);
void func_800AF820_func_800B103C(struct S_func_800B103C *);
void func_800B103C(struct S_func_800B103C *arg0) {
    s32 temp;
    if (D_8013FCF4_func_800B103C < 8) {
        if (!(arg0->unk104 & 0x2000)) {
            func_800AFB10_func_800B103C();
        }
        arg0->unk104 &= ~0x2000;
    }
    arg0->unk124 = 0;
    arg0->unk126 = 0;
    arg0->unk128 = 0;
    arg0->unk12A = 0;
    arg0->unk12C = 0;
    arg0->unk12E = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
    arg0->unk148 = 0;
    arg0->unk14A = 0;
    arg0->unk14C = 0;
    arg0->unk150 = 0;
    arg0->unk152 = 0;
    arg0->unk154 = 0;
    arg0->unk156 = 0;
    arg0->unk2AC = 0;
    if (arg0->unk13C < 2) {
        arg0->unk134 = 0;
        arg0->unk136 = 0;
        arg0->unk138 = 0;
        arg0->unk104 &= 0xFFFDFFFF;
    }
    if (arg0->unk104 & 0x04000000) {
        arg0->unk104 &= 0xF00FFBFF;
    } else {
        arg0->unk104 &= 0xF8CFFBFF;
    }
    if (arg0->unk108 != 0) {
        temp = ((s32 *) arg0->unk108)[arg0->unk8 + 1];
        if (temp != 0) {
            temp = arg0->unk108 + temp;
        }
        arg0->unk10C = temp;
    }
    if ((D_80129F30_func_800B103C != 0) && (arg0 == D_8020836C_func_800B103C)) {
        func_800AF820_func_800B103C(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B1184.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B162C.s")


typedef struct { char pad[8]; short unk8; char pad2[4]; short unkE; } U_func_800B2120;
typedef struct { int unk0; U_func_800B2120 unk4; } T_func_800B2120;
typedef struct { char pad[0xC]; int unkC; char pad2[0xF4]; int unk104; char pad3[0x174]; T_func_800B2120 *unk27C; int unk280; } S_func_800B2120;
extern int D_801224A4_func_800B2120;
extern unsigned char D_8012A15C_func_800B2120[];
void func_8011C970_func_800B2120();
void func_800B2120(S_func_800B2120 *arg0) {
    U_func_800B2120 *p;
    int v;
    v = 0;
    if (arg0->unk27C) {
        p = &arg0->unk27C->unk4;
        p->unkE++;
        if (p->unk8 == p->unkE || (arg0->unk104 & 0x4000)) {
            arg0->unk27C = 0;
            arg0->unk280 = 0;
        } else {
            D_801224A4_func_800B2120 |= 0x10;
            arg0->unk280 = (arg0->unk280 + 1) & 3;
            v = D_8012A15C_func_800B2120[arg0->unk280];
        }
    }
    if (arg0->unk104 & 0x200) {
        v = 4;
    }
    if (arg0->unk104 & 0x100) {
        v = 5;
    }
    func_8011C970_func_800B2120(arg0->unkC, v, arg0);
}

      

struct S_func_800B21DC { char pad[0x278]; void *unk278; char pad2[0xA]; s16 unk286; char pad3[2]; s16 unk28A; s16 unk28C; s16 unk28E; s16 unk290; s16 unk292; s16 unk294; char pad4[2]; s16 unk298; };
void func_800B21DC(struct S_func_800B21DC *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if (a->unk278 == 0) {
        if (b == 0) { a->unk286 = 0xC03; } else { a->unk286 = 0xC04; }
        a->unk28C = c1;
        a->unk28A = d;
a->unk290 = e;
a->unk28E = f;
a->unk294 = g;
a->unk292 = h;
a->unk298 = 0;
a->unk278 = &a->unk286;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B223C.s")

      
typedef struct {
    char pad0[0x278]; void *f278;
    char pad27C[0x286 - 0x27C]; s16 f286; char pad288[2]; s16 f28A; s16 f28C; s16 f28E; s16 f290; s16 f292; s16 f294; char pad296[2]; s16 f298;
} S_func_800B25BC;
typedef struct { u8 r; u8 g; u8 b; } C_func_800B25BC;
extern s32 D_80122464_func_800B25BC;
extern C_func_800B25BC D_8012A160_func_800B25BC[][3][4];
extern s32 D_8012A2C8_func_800B25BC[];
extern s16 D_8012A324_func_800B25BC[];
extern f32 D_801356A4_func_800B25BC;
void func_800B25BC(S_func_800B25BC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 scale;
    C_func_800B25BC *src;
    if (D_80122464_func_800B25BC != 0) {
        scale = 1.0f - ((f32)D_80122464_func_800B25BC * D_801356A4_func_800B25BC) / 192.0f;
    } else {
        scale = 1.0f;
    }
    if (arg1 < 4) {
        src = &D_8012A160_func_800B25BC[D_8012A2C8_func_800B25BC[arg3]][arg2][arg1];
        arg0->f286 = 0xC03;
        arg0->f28C = 0x10E;
        arg0->f28A = D_8012A324_func_800B25BC[arg2];
        arg0->f290 = (u8)((u32)(src->r * scale));
        arg0->f28E = (u8)((u32)(src->g * scale));
        arg0->f294 = (u8)((u32)(src->b * scale));
        arg0->f292 = 8;
        arg0->f298 = 0;
        arg0->f278 = &arg0->f286;
    }
}

struct Pair_func_800B28A0 { int f0; int f4; };
struct Arg_func_800B28A0 { char pad[0x108]; int f108; char pad2[0x180-0x10C]; int f180; };
extern struct Pair_func_800B28A0 D_8012A330_func_800B28A0[];
extern struct Pair_func_800B28A0 D_8012A3D8_func_800B28A0;
extern struct Pair_func_800B28A0 D_8012A5A8_func_800B28A0[];
int func_800967CC(int, int, int);
void func_800B28A0(struct Arg_func_800B28A0 *arg0, int arg1) {
    struct Pair_func_800B28A0 *p;
    int start;
    int diff;
    p = &D_8012A330_func_800B28A0[arg1];
    start = p->f0;
    diff = p->f4 - start;
    if (diff != 0) {
        arg0->f180 = func_800967CC(start, 0, diff);
    } else {
        arg0->f180 = 0;
    }
    arg0->f108 = 0;
    if (p < &D_8012A3D8_func_800B28A0) {
        start = D_8012A5A8_func_800B28A0[arg1].f0;
        diff = D_8012A5A8_func_800B28A0[arg1].f4 - start;
        if (diff != 0) {
            arg0->f108 = func_800967CC(start, 0, diff);
        }
    }
}
