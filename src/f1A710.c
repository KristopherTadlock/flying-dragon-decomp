#include "types.h"
#include "structs.h"
#include "globals.h"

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CBAC();
int func_8011CC2C();
int func_800B035C(char *arg0) {
    int ret;
    if ((*((s32*)((char*)(arg0)+0x10))) == 0) {
        ret = func_8011CC2C((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 5) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 1) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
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

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8011CCAC_func_800B0614(int);
void func_80099F88_func_800B0614(Struct_801224C0 *, Struct_801224C0 *);
void func_800B0614(void) {
    int i;
    Struct_801224C0 *p;
    p = D_801224C0; for (i = 0; i != 2; i++) {
        func_8011CCAC_func_800B0614(p->unkC);
        if (p->unk4 < 0x15) {
            if (p == D_801224C0) {
                D_8020AD6C = D_801224C0 + 1;
            } else {
                D_8020AD6C = D_801224C0;
            }
            if (D_8020AD6C->unk0 >= 0) {
                func_80099F88_func_800B0614(p, D_8020AD6C);
            }
        }
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B085C.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B0E40(char *a) {
    float old;
    if ((*((s32*)((char*)(a)+0x19C))) != 0) {
        (*((s32*)((char*)(a)+0x19C)))--;
    }
    if ((*((s32*)((char*)(a)+0x10))) == 0) {
        if ((*((s32*)((char*)(a)+0x190))) < (*((s32*)((char*)(a)+0x18C))) && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))++;
        }
    } else {
        if ((*((s32*)((char*)(a)+0x190))) != 0 && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))--;
        }
    }
    if (D_8012A084 == 0) {
        (*((s32*)((char*)(a)+0x1D0))) = (*((u16**)((char*)(a)+0x1C8)))[(*((s32*)((char*)(a)+0x17C)))] & 3;
    } else {
        (*((s32*)((char*)(a)+0x1D0))) = 0;
    }
    (*((s32*)((char*)(a)+0x104))) &= ~0x1000;
    if ((*((s32*)((char*)(a)+0x1D0))) != 0) {
        if (D_80208FA0 == 0) {
            old = (*((f32*)((char*)(a)+0x1C4)));
            (*((f32*)((char*)(a)+0x1B8))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x1C0))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x1C4))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x1C4)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1BC)));
    } else {
        if (D_80208FA0 == 0) {
            old = (*((f32*)((char*)(a)+0x100)));
            (*((f32*)((char*)(a)+0x18))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x20))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x100))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x100)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1C)));
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B085C_func_800B1004(char *);
void func_800B1004(char *arg0) {
    if (((*((s32*)((char*)(arg0)+0x17C))) >= 0) && ((*((s32*)((char*)(arg0)+0x19C))) == 0)) {
        func_800B085C_func_800B1004(arg0);
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800AFB10_func_800B103C(void);
void func_800AF820_func_800B103C(Struct_D_8020836C *);
void func_800B103C(Struct_D_8020836C *arg0) {
    s32 temp;
    if (D_8013FCF4 < 8) {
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
    if ((D_80129F30 != 0) && (arg0 == D_8020836C)) {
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B21DC(char *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if ((*((void**)((char*)(a)+0x278))) == 0) {
        if (b == 0) { (*((s16*)((char*)(a)+0x286))) = 0xC03; } else { (*((s16*)((char*)(a)+0x286))) = 0xC04; }
        (*((s16*)((char*)(a)+0x28C))) = c1;
        (*((s16*)((char*)(a)+0x28A))) = d;
(*((s16*)((char*)(a)+0x290))) = e;
(*((s16*)((char*)(a)+0x28E))) = f;
(*((s16*)((char*)(a)+0x294))) = g;
(*((s16*)((char*)(a)+0x292))) = h;
(*((s16*)((char*)(a)+0x298))) = 0;
(*((void**)((char*)(a)+0x278))) = &(*((s16*)((char*)(a)+0x286)));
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800967CC(int, int, int);
void func_800B28A0(char *arg0, int arg1) {
    char *p;
    int start;
    int diff;
    p = ((char*)&D_8012A330 + (arg1) * 8);
    start = (*((s32*)((char*)(p))));
    diff = (*((s32*)((char*)(p)+0x4))) - start;
    if (diff != 0) {
        (*((s32*)((char*)(arg0)+0x180))) = func_800967CC(start, 0, diff);
    } else {
        (*((s32*)((char*)(arg0)+0x180))) = 0;
    }
    (*((s32*)((char*)(arg0)+0x108))) = 0;
    if (p < ((char*)&D_8012A3D8)) {
        start = (*((s32*)((char*)(((char*)&D_8012A5A8+(arg1)*8)))));
        diff = (*((s32*)((char*)(((char*)&D_8012A5A8+(arg1)*8))+0x4))) - start;
        if (diff != 0) {
            (*((s32*)((char*)(arg0)+0x108))) = func_800967CC(start, 0, diff);
        }
    }
}
