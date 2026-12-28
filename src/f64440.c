#include "common.h"


typedef struct { char pad[0xA2]; unsigned short xA2; unsigned short xA4; char pad2[2]; unsigned char xA8; unsigned char a[9]; unsigned char b[9]; } Dst_func_800F9840;
typedef struct { char pad[0x114]; unsigned char a[1][9]; char pad2[9]; unsigned char b[1][9]; } G_func_800F9840;
extern G_func_800F9840 D_8020FE80_func_800F9840;
void func_800F9840(Dst_func_800F9840 *arg0, int arg1) {
    int i;
    arg0->xA2 = 0; arg0->xA4 = 0; arg0->xA8 = 0;
    for (i = 0; i < 9; i++) {
        arg0->a[i] = D_8020FE80_func_800F9840.a[arg1][i];
        arg0->b[i] = D_8020FE80_func_800F9840.b[arg1][i];
    }
}


struct Elem_func_800F98D8 { char pad[0x2FC]; };
extern struct Elem_func_800F98D8 D_8020AEA8_func_800F98D8[];
extern void func_800F9840_func_800F98D8();
void func_800F98D8(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_800F9840_func_800F98D8(&D_8020AEA8_func_800F98D8[i], i);
    }
}



struct S_func_800F992C { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 unk4; u8 unk5; u8 unk6; u8 unk7; u8 unk8; u8 unk9; s16 unkA; s16 unkC; };
void func_800F992C(struct S_func_800F992C *arg0) {
    arg0->unk0 = 0;
    arg0->unk1 = 0;
    arg0->unk2 = 0;
    arg0->unk3 = 0;
    arg0->unk4 = 0;
    arg0->unk5 = 0;
    arg0->unk6 = 0;
    arg0->unk7 = 0;
    arg0->unk8 = 0;
    arg0->unk9 = 0;
    arg0->unkA = 0;
    arg0->unkC = 0;
}

struct S_func_800F9960 { char pad[0x2FC]; };
extern struct S_func_800F9960 D_8020AEA8_func_800F9960;
extern struct S_func_800F9960 D_8020B4A0_func_800F9960;
void func_800F992C_func_800F9960();
void func_800F9960(void) { struct S_func_800F9960 *p;
p = &D_8020AEA8_func_800F9960; do {
func_800F992C_func_800F9960(p);
p++;
} while (p != &D_8020B4A0_func_800F9960); }

typedef struct {
    char pad0[16];
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    unsigned char unk24;
    unsigned char unk25;
    unsigned char unk26;
    char pad27[1];
    unsigned char unk28;
    char pad29[3];
    float unk2C;
    unsigned short unk30;
    unsigned short unk32;
    unsigned short unk34;
    unsigned short unk36;
    unsigned short unk38;
    unsigned short unk3A;
    unsigned short unk3C;
    unsigned short unk3E;
    unsigned char unk40;
    char pad41[1];
    unsigned short unk42;
    unsigned short unk44;
    unsigned short unk46;
    unsigned short unk48;
    unsigned short unk4A;
    unsigned char unk4C;
    char pad4d[1];
    unsigned short unk4E;
    unsigned short unk50;
    unsigned char unk52;
    unsigned char unk53;
    int unk54;
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned short unk5E;
    unsigned char unk60;
    char pad61[1];
    unsigned short unk62;
    unsigned short unk64;
    unsigned char unk66;
    unsigned char unk67;
    unsigned char unk68;
    char pad69[1];
    unsigned short unk6A;
    unsigned char unk6C;
    unsigned char unk6D;
    unsigned char unk6E;
} S_func_800F99A8;
void func_800F99A8(S_func_800F99A8 *arg0) {
    arg0->unk24 = 0;
    arg0->unk25 = 0;
    arg0->unk26 = 0;
    arg0->unk28 = 0;
    arg0->unk30 = 0;
    arg0->unk32 = 0;
    arg0->unk34 = 0;
    arg0->unk36 = 0;
    arg0->unk38 = 0;
    arg0->unk3A = 0;
    arg0->unk3C = 0;
    arg0->unk3E = 0;
    arg0->unk40 = 0;
    arg0->unk42 = 0;
    arg0->unk44 = 0;
    arg0->unk46 = 0;
    arg0->unk48 = 0;
    arg0->unk4A = 0;
    arg0->unk4C = 0;
    arg0->unk4E = 0;
    arg0->unk50 = 0;
    arg0->unk52 = 0;
    arg0->unk53 = 0;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    arg0->unk5C = 0;
    arg0->unk5D = 0;
    arg0->unk5E = 0;
    arg0->unk60 = 0;
    arg0->unk62 = 0;
    arg0->unk64 = 0;
    arg0->unk66 = 0;
    arg0->unk67 = 0;
    arg0->unk68 = 0;
    arg0->unk6A = 0;
    arg0->unk6C = 0;
    arg0->unk6D = 0;
    arg0->unk6E = 0;
    arg0->unk10 = 0.0f;
    arg0->unk14 = 0.0f;
    arg0->unk18 = 0.0f;
    arg0->unk1C = 0.0f;
    arg0->unk20 = 0.0f;
    arg0->unk2C = 0.0f;
}

struct S_func_800F9A60 { char pad[0x2FC]; };
extern struct S_func_800F9A60 D_8020AEA8_func_800F9A60;
extern struct S_func_800F9A60 D_8020B4A0_func_800F9A60;
void func_800F99A8_func_800F9A60(struct S_func_800F9A60 *arg0);
void func_800F9A60(void) {
    struct S_func_800F9A60 *p = &D_8020AEA8_func_800F9A60, *end = &D_8020B4A0_func_800F9A60;
    do {
        func_800F99A8_func_800F9A60(p);
        p++;
    } while (p != end);
}

struct S_func_800F9AA8 { char pad[0x6F]; unsigned char f6F; unsigned char f70; unsigned char f71; unsigned short f72; unsigned char f74; unsigned char f75; unsigned char f76; unsigned char f77; unsigned char f78; unsigned char f79; unsigned char f7A; char pad2; unsigned short f7C; char pad3[2]; int f80; unsigned short f84; unsigned char f86; unsigned char f87; unsigned char f88; unsigned char f89; unsigned char f8A; unsigned char f8B; unsigned short f8C; unsigned short f8E; unsigned short f90; unsigned short f92; unsigned short f94; unsigned short f96; unsigned short f98; unsigned short f9A; unsigned short f9C; unsigned short f9E; unsigned char fA0; char pad4[0x2F0-0xA1]; int f2F0; int f2F4; int f2F8; };
void func_800F9AA8(struct S_func_800F9AA8 *a0) {
    a0->f6F = 0; a0->f70 = 0; a0->f71 = 0; a0->f72 = 0;
    a0->f74 = 0; a0->f75 = 0; a0->f76 = 0; a0->f77 = 0;
    a0->f78 = 0; a0->f79 = 0; a0->f7A = 0; a0->f7C = 0;
    a0->f80 = 0; a0->f84 = 0; a0->f86 = 0; a0->f87 = 0;
    a0->f88 = 0; a0->f89 = 0; a0->f8A = 0; a0->f8B = 0;
    a0->f8C = 0; a0->f8E = 0; a0->f90 = 0; a0->f92 = 0;
    a0->f94 = 0; a0->f96 = 0; a0->f98 = 0; a0->f9A = 0;
    a0->f9C = 0; a0->f9E = 0; a0->fA0 = 0;
    a0->f2F0 = 0; a0->f2F4 = 0; a0->f2F8 = 0;
}

struct S_func_800F9B34 { char pad[0x2FC]; };
extern struct S_func_800F9B34 D_8020AEA8_func_800F9B34[];
extern struct S_func_800F9B34 D_8020B4A0_func_800F9B34;
void func_800F9AA8_func_800F9B34();
void func_800F9B34(void) {
    char *p; char *end;
    p = (char *)D_8020AEA8_func_800F9B34; end = (char *)&D_8020B4A0_func_800F9B34;
    do { func_800F9AA8_func_800F9B34(p); p += 0x2FC; } while (p != end);
}



typedef struct{char pad[0x180];int f180;int f184;int f188;int f18C;int f190;int f194;int f198;int f19C;int f1A0;int f1A4;short f1A8;short f1AA;int f1AC;int f1B0;int f1B4;int f1B8;int f1BC;int f1C0;int f1C4;int f1C8;int f1CC;int f1D0;short f1D4;short f1D6;int f1D8;int f1DC;int f1E0;int f1E4;int f1E8;int f1EC;int f1F0;}S_func_800F9B7C;
void func_800F9B7C(S_func_800F9B7C*a){a->f180=0;a->f184=0;a->f188=0;a->f18C=0;a->f190=0;a->f194=0;a->f198=0;a->f19C=0;a->f1A0=0;a->f1A4=0;a->f1A8=0;a->f1AA=0;a->f1AC=0;a->f1B0=0;a->f1B4=0;a->f1B8=0;a->f1BC=0;a->f1C0=0;a->f1C4=0;a->f1C8=0;a->f1CC=0;a->f1D0=0;a->f1D4=0;a->f1D6=0;a->f1D8=0;a->f1DC=0;a->f1E0=0;a->f1E4=0;a->f1E8=0;a->f1EC=0;a->f1F0=0;}

extern char D_8020AEA8_func_800F9BFC;
extern char D_8020B4A0_func_800F9BFC;
void func_800F9B7C_func_800F9BFC();
void func_800F9BFC(void) {
    char *p = &D_8020AEA8_func_800F9BFC, *end = &D_8020B4A0_func_800F9BFC;
    do {
        func_800F9B7C_func_800F9BFC(p);
        p += 0x2FC;
    } while (p != end);
}

struct S_func_800F9C44 {
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    char pad4[1];
    short f4;
    short f6;
    int f8;
    int fc;
    int f10;
    short f14;
    short f16;
    unsigned char f18;
    unsigned char f19;
    short f1a;
    short f1c;
    short f1e;
    short f20;
    short f22;
    unsigned char f24;
    unsigned char f25;
    unsigned char f26;
    unsigned char f27;
    unsigned char f28;
    unsigned char f29;
    unsigned char f2a;
    unsigned char f2b;
    unsigned char f2c;
    unsigned char f2d;
    unsigned char f2e;
    char pad30[1];
    short f30;
    short f32;
    unsigned char f34;
    unsigned char f35;
    unsigned char f36;
    unsigned char f37;
    unsigned char f38;
    unsigned char f39;
    unsigned char f3a;
    unsigned char f3b;
    unsigned char f3c;
    char pad3e[1];
    short f3e;
    unsigned char f40;
    unsigned char f41;
    short f42;
    unsigned char f44;
    unsigned char f45;
    unsigned char f46;
    unsigned char f47;
    short f48;
    unsigned char f4a;
    unsigned char f4b;
    unsigned char f4c;
    unsigned char f4d;
    unsigned char f4e;
    unsigned char f4f;
    unsigned char f50;
    unsigned char f51;
    unsigned char f52;
    char pad54[1];
    int f54;
    unsigned char f58;
    char pad5c[3];
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    char pad78[4];
    unsigned char f78;
    unsigned char f79;
    unsigned char f7a;
    unsigned char f7b;
    unsigned char f7c;
    unsigned char f7d;
    short f7e;
    unsigned char f80;
    char pad82[1];
    short f82;
    short f84;
    unsigned char f86;
    char pad88[1];
    short f88;
    short f8a;
    short f8c;
    short f8e;
    short f90;
    char pad94[2];
    int f94;
    int f98;
    int f9c;
    char padf0[80];
    unsigned char ff0;
    char pad144[83];
    unsigned char f144;
    unsigned char f145;
    char pad148[2];
    int f148;
    int f14c;
    int f150;
    int f154;
    int f158;
    unsigned char f15c;
    char pad194[55];
    float f194;
    float f198;
    float f19c;
    float f1a0;
    char pad1a8[4];
    int f1a8;
    int f1ac;
    char pad1e0[48];
    int f1e0;
    char pad2ec[264];
    unsigned char f2ec;
    unsigned char f2ed;
    unsigned char f2ee;
    unsigned char f2ef;
    int f2f0;
    int f2f4;
    int f2f8;
    char pad3fc[256];
    int f3fc;
    char pad401[1];
    unsigned char f401;
    unsigned char f402;
    unsigned char f403;
    short f404;
    short f406;
    unsigned char f408;
    unsigned char f409;
    unsigned char f40a;
    unsigned char f40b;
    unsigned char f40c;
    char pad410[3];
    int f410;
    int f414;
    int f418;
    int f41c;
    int f420;
    int f424;
    int f428;
    int f42c;
    int f430;
    char pad450[28];
    int f450;
    int f454;
    unsigned char f458;
    unsigned char f459;
};
void func_800F9C44(struct S_func_800F9C44 *a0) {
    a0->f0 = 0;
    a0->f1 = 0;
    a0->f2 = 0;
    a0->f4 = 0;
    a0->f6 = 0;
    a0->f8 = 0;
    a0->fc = 0;
    a0->f10 = 0;
    a0->f14 = 0;
    a0->f16 = 0;
    a0->f18 = 0;
    a0->f19 = 0;
    a0->f1a = 0;
    a0->f1c = 0;
    a0->f1e = 0;
    a0->f20 = 0;
    a0->f22 = 0;
    a0->f24 = 0;
    a0->f25 = 0;
    a0->f26 = 0;
    a0->f27 = 0;
    a0->f28 = 0;
    a0->f29 = 0;
    a0->f2a = 0;
    a0->f2b = 0;
    a0->f2c = 0;
    a0->f2d = 0;
    a0->f2e = 0;
    a0->f30 = 0;
    a0->f32 = 0;
    a0->f34 = 0;
    a0->f35 = 0;
    a0->f36 = 0;
    a0->f37 = 0;
    a0->f38 = 0;
    a0->f39 = 0;
    a0->f3a = 0;
    a0->f3b = 0;
    a0->f3c = 0;
    a0->f3e = 0;
    a0->f40 = 0;
    a0->f41 = 0;
    a0->f42 = 0;
    a0->f44 = 0;
    a0->f45 = 0;
    a0->f46 = 0;
    a0->f47 = 0;
    a0->f48 = 0;
    a0->f4a = 0;
    a0->f4b = 0;
    a0->f4c = 0;
    a0->f4d = 0;
    a0->f4e = 0;
    a0->f4f = 0;
    a0->f50 = 0;
    a0->f51 = 0;
    a0->f52 = 0;
    a0->f54 = 0;
    a0->f58 = 0;
    a0->f5c = 0;
    a0->f60 = 0;
    a0->f64 = 0;
    a0->f68 = 0;
    a0->f6c = 0;
    a0->f70 = 0;
    a0->f78 = 0;
    a0->f79 = 0;
    a0->f7a = 0;
    a0->f7b = 0;
    a0->f7c = 0;
    a0->f7d = 0;
    a0->f7e = 0;
    a0->f80 = 0;
    a0->f82 = 0;
    a0->f84 = 0;
    a0->f86 = 0;
    a0->f88 = 0;
    a0->f8a = 0;
    a0->f8c = 0;
    a0->f8e = 0;
    a0->f90 = 0;
    a0->f94 = 0;
    a0->f98 = 0;
    a0->f9c = 0;
    a0->ff0 = 0;
    a0->f144 = 0;
    a0->f145 = 0;
    a0->f148 = 0;
    a0->f14c = 0;
    a0->f150 = 0;
    a0->f154 = 0;
    a0->f158 = 0;
    a0->f15c = 0;
    a0->f1a8 = 0;
    a0->f1ac = 0;
    a0->f1e0 = 0;
    a0->f2ec = 0;
    a0->f2ed = 0;
    a0->f3fc = 0;
    a0->f2ee = 0;
    a0->f2ef = 0;
    a0->f2f0 = 0;
    a0->f2f4 = 0;
    a0->f2f8 = 0;
    a0->f401 = 0;
    a0->f402 = 0;
    a0->f403 = 0;
    a0->f404 = 0;
    a0->f406 = 0;
    a0->f408 = 0;
    a0->f409 = 0;
    a0->f40a = 0;
    a0->f40b = 0;
    a0->f40c = 0;
    a0->f410 = 0;
    a0->f414 = 0;
    a0->f418 = 0;
    a0->f41c = 0;
    a0->f420 = 0;
    a0->f424 = 0;
    a0->f428 = 0;
    a0->f42c = 0;
    a0->f430 = 0;
    a0->f450 = 0;
    a0->f454 = 0;
    a0->f458 = 0;
    a0->f459 = 0;
    a0->f194 = 0;
    a0->f198 = 0;
    a0->f19c = 0;
    a0->f1a0 = 0;
}

extern char D_8020B780_func_800F9E58[];
extern char D_8020C038_func_800F9E58[];
extern void func_800F9C44_func_800F9E58(char *);
void func_800F9E58(void) {
    char *p;
    char *end;
    p = D_8020B780_func_800F9E58; end = D_8020C038_func_800F9E58;
    do {
        func_800F9C44_func_800F9E58(p);
        p += 0x45C;
    } while (p != end);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9EA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FA500.s")

void func_800FB548_func_800FAD88();
typedef struct { char pad[0x114]; int unk114; char pad2[0x148-0x118]; unsigned short unk148; unsigned short unk14A; unsigned char *unk14C; char pad3[0x190-0x150]; int unk190; } S6C_func_800FAD88;
typedef struct { char pad[4]; short unk4; } S74_func_800FAD88;
extern S6C_func_800FAD88 *D_8020AD6C_func_800FAD88;
extern S74_func_800FAD88 *D_8020AD74_func_800FAD88;
int func_800FAD88(int arg0) {
    unsigned char *p;
    if (D_8020AD74_func_800FAD88->unk4 == 0xBE || D_8020AD74_func_800FAD88->unk4 == 0xBF) {
        return 0;
    }
    p = D_8020AD6C_func_800FAD88->unk14C;
    if (p == 0) {
        return 0;
    }
    if (D_8020AD6C_func_800FAD88->unk190 < D_8020AD6C_func_800FAD88->unk148 + 1 || D_8020AD6C_func_800FAD88->unk14A + 1 < D_8020AD6C_func_800FAD88->unk190) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C_func_800FAD88->unk114 == *p) {
            if (arg0 == 0) {
                func_800FB548_func_800FAD88(1, D_8020AD6C_func_800FAD88, arg0);
            }
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAE5C.s")









struct E_func_800FB21C { s16 unk0; char pad2[2]; s16 unk4; char pad6[4]; };
struct H_func_800FB21C { struct E_func_800FB21C *unk0; };
struct C_func_800FB21C { char pad0[4]; s16 unk4; char pad6[0x23]; u8 unk29; };
struct A_func_800FB21C { char pad0[0x28]; f32 unk28; char pad2C[0xF8]; u16 unk124; u16 unk126; char pad128[0x28]; u16 unk150; u16 unk152; char pad154[0x1C]; f32 unk170; char pad174[0x1C]; s32 unk190; char pad194[0x125]; u8 unk2B9; };
struct D_func_800FB21C { char pad0[4]; s16 unk4; char pad6[0x23]; u8 unk29; char pad2A[0x4E]; u8 unk78; char pad79[0xCF]; s32 unk148; };
extern struct H_func_800FB21C *D_8020AD68_func_800FB21C;
extern struct C_func_800FB21C *D_8020AD64_func_800FB21C;
extern struct A_func_800FB21C *D_8020AD6C_func_800FB21C;
extern struct D_func_800FB21C *D_8020AD74_func_800FB21C;
extern f64 D_80136BD8_func_800FB21C;
extern f64 D_80136BE0_func_800FB21C;
f32 func_800F5500(f32, f32);
void func_800FB548_func_800FB21C();
s32 func_800FB21C(void) {
    struct E_func_800FB21C *e;
    e = D_8020AD68_func_800FB21C->unk0;
    while (e->unk0 != 0xFF) {
        if (e->unk4 == 2) {
            if (e->unk0 == D_8020AD64_func_800FB21C->unk4) {
                if (func_800F5500(D_8020AD6C_func_800FB21C->unk28, D_8020AD6C_func_800FB21C->unk170) > D_80136BD8_func_800FB21C ||
                    (D_8020AD6C_func_800FB21C->unk124 >= 2 && D_8020AD6C_func_800FB21C->unk124 != 5) ||
                    (D_8020AD6C_func_800FB21C->unk150 != D_8020AD6C_func_800FB21C->unk152 &&
                     D_8020AD6C_func_800FB21C->unk150 < D_8020AD6C_func_800FB21C->unk190 &&
                     D_8020AD6C_func_800FB21C->unk152 + 1 >= D_8020AD6C_func_800FB21C->unk190) ||
                    D_8020AD74_func_800FB21C->unk148 != 0 || (D_8020AD74_func_800FB21C->unk78 & 4) ||
                    D_8020AD74_func_800FB21C->unk4 == 0x44 || D_8020AD74_func_800FB21C->unk4 == 0x45 ||
                    D_8020AD74_func_800FB21C->unk4 == 0x46 || D_8020AD74_func_800FB21C->unk4 == 0x4A ||
                    D_8020AD74_func_800FB21C->unk4 == 0x4B ||
                    (D_8020AD74_func_800FB21C->unk4 >= 0x39 && D_8020AD74_func_800FB21C->unk4 < 0x43) ||
                    (D_8020AD74_func_800FB21C->unk29 & 0x80) || D_8020AD6C_func_800FB21C->unk126 != 0) {
                    func_800FB548_func_800FB21C(1);
                    return 1;
                }
                return 0x80;
            }
        } else if (e->unk4 == 9) {
            if (e->unk0 == D_8020AD64_func_800FB21C->unk4) {
                if (D_8020AD6C_func_800FB21C->unk124 != 3) {
                    if (D_8020AD6C_func_800FB21C->unk2B9 == 0) {
                        func_800FB548_func_800FB21C(1);
                    }
                    return 1;
                }
                return 0x80;
            }
        } else if (e->unk4 == 0xA) {
            if (e->unk0 == D_8020AD64_func_800FB21C->unk4) {
                if (func_800F5500(D_8020AD6C_func_800FB21C->unk28, D_8020AD6C_func_800FB21C->unk170) > D_80136BE0_func_800FB21C ||
                    (((D_8020AD6C_func_800FB21C->unk190 < D_8020AD6C_func_800FB21C->unk150 + 1) ||
                      (D_8020AD6C_func_800FB21C->unk152 + 1 < D_8020AD6C_func_800FB21C->unk190)) &&
                     D_8020AD6C_func_800FB21C->unk124 != 2) ||
                    D_8020AD74_func_800FB21C->unk148 != 0 || (D_8020AD74_func_800FB21C->unk78 & 4)) {
                    func_800FB548_func_800FB21C(1);
                    return 1;
                }
                return 0x80;
            }
        }
        e++;
    }
    return 0;
}

      

typedef struct { char pad[0x25]; u8 f25; u8 f26; } S_func_800FB4A8;
extern S_func_800FB4A8 *D_8020AD74_func_800FB4A8; extern S_func_800FB4A8 *D_8020AD64_func_800FB4A8;
void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74_func_800FB4A8->f25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64_func_800FB4A8->f26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64_func_800FB4A8->f26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}

typedef struct {
    char pad4[4]; s16 unk4; char pad14[0x14 - 6]; s16 unk14;
    char pad25[0x25 - 0x16]; u8 unk25; u8 unk26;
    char pad35[0x35 - 0x27]; u8 unk35;
    char pad409[0x409 - 0x36]; u8 unk409;
} S1_func_800FB548;
typedef struct {
    char pad4[4]; s32 unk4; char pad28[0x28 - 8]; f32 unk28;
    char pad120[0x120 - 0x2C]; s32 unk120;
    char pad170[0x170 - 0x124]; f32 unk170;
} S5C_func_800FB548;
typedef struct {
    char padEC[0xEC]; u8 *unkEC;
    char pad118[0x118 - 0xF0]; u8 *unk118;
} S68_func_800FB548;
typedef struct {
    char pad16C[0x16C]; s32 unk16C;
    char pad1B8[0x1B8 - 0x170]; f32 unk1B8;
    char pad1C0[0x1C0 - 0x1BC]; f32 unk1C0;
    char pad2AC[0x2AC - 0x1C4]; u8 unk2AC;
} S6C_func_800FB548;
typedef struct {
    char pad18[0x18]; f32 unk18; char pad20[4]; f32 unk20;
    char pad26[2]; u8 unk26; char pad2C[5]; f32 unk2C;
    char padA3[0xA3 - 0x30]; u8 unkA3;
} S2_func_800FB548;
extern S5C_func_800FB548 *D_8020AD5C_func_800FB548;
extern S1_func_800FB548 *D_8020AD64_func_800FB548;
extern S68_func_800FB548 *D_8020AD68_func_800FB548;
extern S6C_func_800FB548 *D_8020AD6C_func_800FB548;
extern S2_func_800FB548 *D_8020AD70_func_800FB548;
extern S1_func_800FB548 *D_8020AD74_func_800FB548;
f32 func_800F5500_func_800FB548(f32, f32);
f32 func_801021B0(f32);
void func_800FB4A8_func_800FB548(u8 *, f32 *, f32);
void func_800DC480_func_800FB548(void);
void func_800DEDE8_func_800FB548(void);

void func_800FB548(s32 arg0) {
    u8 *e;
    f32 var_fa0;
    f32 var_fv0;
    u8 sp33;
    sp33 = D_8020AD74_func_800FB548->unk26;
    e = &D_8020AD68_func_800FB548->unk118[D_8020AD64_func_800FB548->unk4];
    if (*e & 2) {
        D_8020AD70_func_800FB548->unk20 = 0.0f;
        goto block_36;
    }
        if ((D_8020AD64_func_800FB548->unk14 == 0x31) || (D_8020AD64_func_800FB548->unk14 == 0x35)) {
            D_8020AD74_func_800FB548->unk25 |= 0x80;
        }
        if ((D_8020AD5C_func_800FB548->unk4 == 8) && ((D_8020AD64_func_800FB548->unk4 == 0xA4) || (D_8020AD64_func_800FB548->unk4 == 0xB3)) && (func_800F5500_func_800FB548(D_8020AD5C_func_800FB548->unk28, D_8020AD5C_func_800FB548->unk170) > 90.0f)) {
            D_8020AD74_func_800FB548->unk25 |= 0x80;
        }
        if (D_8020AD74_func_800FB548->unk25 & 0x80) {
            if (((D_8020AD74_func_800FB548->unk14 == 9) || (D_8020AD74_func_800FB548->unk14 == 0x1B) || (D_8020AD74_func_800FB548->unk14 == 0x23) || (D_8020AD74_func_800FB548->unk14 == 0x31)) && ((D_8020AD74_func_800FB548->unk14 != 9) || (D_8020AD6C_func_800FB548->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        } else {
            if (((D_8020AD74_func_800FB548->unk14 == 9) || (D_8020AD74_func_800FB548->unk14 == 0x1B) || (D_8020AD74_func_800FB548->unk14 == 0x23) || (D_8020AD74_func_800FB548->unk14 == 0x31)) && ((D_8020AD74_func_800FB548->unk14 != 9) || (D_8020AD6C_func_800FB548->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        }
        if (D_8020AD64_func_800FB548->unk35 & 0xC) {
            return;
        }
        {
            var_fa0 = func_801021B0(D_8020AD6C_func_800FB548->unk1B8 * D_8020AD6C_func_800FB548->unk1B8 + D_8020AD6C_func_800FB548->unk1C0 * D_8020AD6C_func_800FB548->unk1C0);
            var_fa0 = ((f32)(u32)D_8020AD5C_func_800FB548->unk120 - (f32)(u32)D_8020AD6C_func_800FB548->unk16C - 50.0f) + var_fa0;
            if ((f64)var_fa0 < 15.0) {
                var_fa0 = 15.0f;
            }
            if ((f64)var_fa0 > 0.0) {
                func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk2C, var_fa0);
                D_8020AD70_func_800FB548->unk18 = (f32)((f64)D_8020AD70_func_800FB548->unk18 + (f64)D_8020AD70_func_800FB548->unk2C * 0.5);
                D_8020AD70_func_800FB548->unk2C = (f32)((f64)D_8020AD70_func_800FB548->unk2C * 0.5);
                D_8020AD70_func_800FB548->unk26 = 1;
            }
            if (!(*(e = &D_8020AD68_func_800FB548->unkEC[D_8020AD64_func_800FB548->unk4]) & 0x80)) {
                D_8020AD70_func_800FB548->unk20 = 0.0f;
                func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk20, 16.0f);
            }
        }
block_36:
    if ((D_8020AD70_func_800FB548->unkA3 & 0x40) && !(D_8020AD68_func_800FB548->unkEC[D_8020AD64_func_800FB548->unk4] & 0x40)) {
        if (D_8020AD74_func_800FB548->unk409 >= 4) {
            var_fv0 = (f32)(((f64)(f32)(D_8020AD74_func_800FB548->unk409 - 4) * 10.0) + 40.0);
            if ((f64)var_fv0 > 100.0) {
                var_fv0 = 100.0f;
            }
            func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk20, var_fv0);
        }
    }
    func_800DC480_func_800FB548();
    func_800DEDE8_func_800FB548();
    func_800DC480_func_800FB548();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")

typedef struct { char pad0[0x14]; short f14; char pad16[0xF]; unsigned char f25; char pad26[0xA]; short f30; char pad32[0x10]; short f42; char pad44[5]; unsigned char f49; unsigned char f4A; char pad4B[0x2D]; unsigned char f78; unsigned char f79; unsigned char f7A; } S_func_800FC374;
typedef struct { char pad[0x104]; int f104; } S2_func_800FC374;
typedef struct { char pad[0x76]; unsigned char f76; } S3_func_800FC374;
extern S_func_800FC374 *D_8020AD64_func_800FC374;
extern S2_func_800FC374 *D_8020AD5C_func_800FC374;
extern S3_func_800FC374 *D_8020AD60_func_800FC374;
extern int D_8020FED4_func_800FC374;
extern int D_801224A8_func_800FC374;
extern int D_8020AEA0_func_800FC374;
void func_800E83B4();
void func_800FC52C_func_800FC374();
int func_800FC374(void) {
    int r;
    r = 0;
    if (D_8020FED4_func_800FC374 != 0) {
        if (D_8020AD64_func_800FC374->f14 == 0xF && !(D_8020AD64_func_800FC374->f4A & 0x10)) return 0;
    } else {
        if (D_8020AD64_func_800FC374->f14 == 0xF && !(D_8020AD64_func_800FC374->f4A & 0x10) && !(D_8020AD5C_func_800FC374->f104 & 0x2000000)) return 0;
    }
    if (D_8020AD64_func_800FC374->f25 & 0x20) {
        D_8020AD64_func_800FC374->f4A &= 0xED;
        D_8020AD64_func_800FC374->f78 &= 7;
        D_8020AD64_func_800FC374->f79 &= 0xD8;
        D_8020AD64_func_800FC374->f7A &= 0xFE;
        if (D_8020AD64_func_800FC374->f14 == 0x22 || D_8020AD64_func_800FC374->f14 == 0x23) D_801224A8_func_800FC374 = 0;
        if (D_801224A8_func_800FC374 == D_8020AEA0_func_800FC374 + 1) func_800E83B4(&D_8020AD64_func_800FC374);
        if (!(D_8020AD64_func_800FC374->f49 & 4)) {
            if (D_8020AD64_func_800FC374->f30 != 0) D_8020AD60_func_800FC374->f76 |= 1;
            func_800FC52C_func_800FC374(&D_8020AD64_func_800FC374);
            D_8020AD64_func_800FC374->f42 = 1;
            r = 1;
        }
    }
    D_8020AD64_func_800FC374->f25 &= 0x5F;
    D_8020AD64_func_800FC374->f49 &= 0xFB;
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC52C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FCFC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")

extern int D_8020C104_func_800FDF08; extern int D_8012A084_func_800FDF08; extern int D_801224C0_func_800FDF08; extern int D_8020AD6C_func_800FDF08; extern int D_8020C274_func_800FDF08;
void func_800AAD48_func_800FDF08(int,int,int);
void func_800FDF08(int a0) {
    int x; int chan;
    if (D_8020C104_func_800FDF08) return;
    if (D_8012A084_func_800FDF08) return;
    chan = D_8020AD6C_func_800FDF08 == D_801224C0_func_800FDF08 ? 0 : 1;
    if (D_8020C274_func_800FDF08 & (1 << chan)) return;
    x = a0 + 100;
    if (x > 256) x = 256;
    func_800AAD48_func_800FDF08(chan, x & 0xffff, 5);
}

typedef struct { void *f0; char pad[0x10]; unsigned short f14; char pad2[0x16]; } E_func_800FDF94;
extern int D_801224A4_func_800FDF94;
extern E_func_800FDF94 *D_8020A7E0_func_800FDF94;
extern E_func_800FDF94 *D_8020A7E4_func_800FDF94;
void func_800FE52C_func_800FDF94(void);
void func_800FE04C_func_800FDF94(void *, int);
void func_800FDF94(void) {
    E_func_800FDF94 *e;
    int i;
    if ((D_801224A4_func_800FDF94 << 1) >= 0) {
        func_800FE52C_func_800FDF94();
        e = D_8020A7E0_func_800FDF94;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C_func_800FDF94(e->f0, 0);
            e++;
        }
        e = D_8020A7E4_func_800FDF94;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C_func_800FDF94(e->f0, 1);
            e++;
        }
    }
}









typedef struct { char b[0x300]; } Obj_func_800FE04C;
#define I(p, o) (*(s32 *)((char *)(p) + (o)))
#define S(p, o) (*(s16 *)((char *)(p) + (o)))
#define U(p, o) (*(u16 *)((char *)(p) + (o)))
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))
#define P(p, o) (*(Obj_func_800FE04C **)((char *)(p) + (o)))
extern Obj_func_800FE04C *D_8020AD60_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD64_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD6C_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD70_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD74_func_800FE04C;
extern s32 D_8020C104_func_800FE04C;
extern s32 D_8020FED8_func_800FE04C;
extern void func_800DC350_func_800FE04C(s32, s32);
extern void func_800DC480_func_800FE04C(void);
extern void func_800DE5E0_func_800FE04C(void);
extern void func_800DED20_func_800FE04C(void);
extern void func_800ED978_func_800FE04C(s32);
extern s32 func_800FAD88_func_800FE04C(s32);
extern void func_800FD0E8_func_800FE04C(Obj_func_800FE04C *, Obj_func_800FE04C **);
extern void func_800FDF08_func_800FE04C(s32);
extern void func_800FE720_func_800FE04C(Obj_func_800FE04C *, s32);
extern f32 func_801021B0_func_800FE04C(f32);
extern s32 func_8011CB10_func_800FE04C(s32, s32, Obj_func_800FE04C **, Obj_func_800FE04C **);
void func_800FE04C(Obj_func_800FE04C *arg0, s32 arg1) {
    Obj_func_800FE04C *sp1C;
    s32 sp18;
    f32 dx;
    f32 dz;
    s16 v;
    s32 ret;
    s16 c56 = 0x56;
    sp1C = P(arg0, 0x74);
    func_800DC350_func_800FE04C(arg1, arg1 ^ 1);
    B(D_8020AD60_func_800FE04C, 0x79) = 1;
    dx = F(P(sp1C, 0), 0x34) - F(D_8020AD6C_func_800FE04C, 0x18);
    dz = F(P(sp1C, 0), 0x3C) - F(D_8020AD6C_func_800FE04C, 0x20);
    I(D_8020AD70_func_800FE04C, 0x80) = (u32)func_801021B0_func_800FE04C(dx * dx + dz * dz);
    if ((I(D_8020AD6C_func_800FE04C, 0x104) & 0x08800000) == 0x08800000 &&
        (I(D_8020AD6C_func_800FE04C, 0x104) |= 0x400000, I(D_8020AD74_func_800FE04C, 0x148) == 0) &&
        !(B(D_8020AD74_func_800FE04C, 0x78) & 4) &&
        !((B(D_8020AD64_func_800FE04C, 0x35) | B(D_8020AD74_func_800FE04C, 0x35)) & 0xC) &&
        ((v = S(D_8020AD74_func_800FE04C, 4), v < 0x39) || v >= 0x4E) &&
        v != 0x51 && v != 0x52 && c56 != v && v != 0x5A && c56 != v &&
        (U(arg0, 0) & 0x2000) && !(U(arg0, 0) & 0x1000) &&
        (ret = func_8011CB10_func_800FE04C(I(D_8020AD6C_func_800FE04C, 0xC), I(arg0, 0x14), &D_8020AD74_func_800FE04C, &D_8020AD70_func_800FE04C), ret != 0)) {
        I(D_8020AD6C_func_800FE04C, 0x114) = ret;
        if (func_800FAD88_func_800FE04C(1) == 0) {
            func_800DC480_func_800FE04C();
            func_800DE5E0_func_800FE04C();
            func_800DED20_func_800FE04C();
            func_800DC480_func_800FE04C();
            B(D_8020AD6C_func_800FE04C, 0x2C1) = 1;
            B(D_8020AD70_func_800FE04C, 0x24) |= 0x80;
            B(D_8020AD74_func_800FE04C, 0x25) |= 0x20;
            B(D_8020AD74_func_800FE04C, 0x42) = S(sp1C, 0x28);
            func_800FD0E8_func_800FE04C(sp1C, &D_8020AD74_func_800FE04C);
            if ((B(D_8020AD74_func_800FE04C, 0x19) & 1) && S(D_8020AD74_func_800FE04C, 0x30) == 0) {
                B(D_8020AD74_func_800FE04C, 0x25) |= 0x20;
            }
            if (D_8020FED8_func_800FE04C == 1 && D_8020C104_func_800FE04C == 0) {
                I(D_8020AD74_func_800FE04C, 0x98)++;
            }
            sp18 = 1;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 1) sp18 = 2;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 2) sp18 = 3;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 4) sp18 = 5;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 8) sp18 = 4;
            func_800FE720_func_800FE04C(D_8020AD6C_func_800FE04C, sp18);
            func_800FDF08_func_800FE04C(sp18);
            v = S(sp1C, 0x18);
            if ((v == 0x18 || v == 0x19) && S(D_8020AD64_func_800FE04C, 4) == 0x87) {
                func_800ED978_func_800FE04C(0x93);
                v = S(sp1C, 0x18);
            }
            if (v == 0x18 || v == 0x19) {
                I(D_8020AD74_func_800FE04C, 0x148) = 0x14;
                v = S(sp1C, 0x18);
            }
            if ((v >= 0x22 && v < 0x26) || v == 0x1A || v == 0x1B || v == 0x14 || v == 0x15) {
                I(D_8020AD6C_func_800FE04C, 0x104) |= 0x800;
            } else {
                I(D_8020AD6C_func_800FE04C, 0x104) &= ~0x800;
            }
            U(arg0, 0) |= 0x1000;
        }
    } else {
        if (U(arg0, 0) & 0x2000) {
            I(D_8020AD6C_func_800FE04C, 0x104) |= 0x08000000;
        }
        B(D_8020AD70_func_800FE04C, 0x78) = U(sp1C, 0x1E);
        B(D_8020AD70_func_800FE04C, 0x76) &= 0xEF;
        B(D_8020AD70_func_800FE04C, 0x76) |= (B(D_8020AD64_func_800FE04C, 0x26) & 0x80) >> 3;
        B(D_8020AD74_func_800FE04C, 0x26) &= 0xFB;
        B(D_8020AD74_func_800FE04C, 0x26) |= (B(D_8020AD64_func_800FE04C, 0x26) & 0x80) >> 5;
        B(D_8020AD74_func_800FE04C, 0x25) |= 8;
    }
}

       
typedef struct { char pad[0xC]; s32 unkC; } Sub_func_800FE52C;
typedef struct Obj_func_800FE52C { u16 unk0; char pad2[0x12]; void *unk14; char pad18[0x1C]; Sub_func_800FE52C sub; char pad44[0x2C]; s32 unk70; s32 unk74; } Obj_func_800FE52C;
typedef struct Entry_func_800FE52C { Obj_func_800FE52C *unk0; char pad4[0xC]; f32 unk10; u16 unk14; char pad16[0x16]; } Entry_func_800FE52C;
extern Entry_func_800FE52C *D_8020A7E0_func_800FE52C;
extern Entry_func_800FE52C *D_8020A7E4_func_800FE52C;
s32 func_8011D6EC(void*,void*);
void func_800C9010_func_800FE52C(s32,u16,s32,s32,s32,s32,s32,f32,s32,void*);
void func_800AC384_func_800FE52C(s32);
void func_800FE52C(void) {
    Entry_func_800FE52C *a; Entry_func_800FE52C *b; Obj_func_800FE52C *obj0; Obj_func_800FE52C *obj1; s32 i; s32 j; Sub_func_800FE52C *sub;
    for (i = 0, a = D_8020A7E0_func_800FE52C; i < 7; i++, a++) {
        if (a->unk14 == 0xFFFF) continue;
        b = D_8020A7E4_func_800FE52C;
        for (j = 0; j < 7; j++, b++) {
            if (b->unk14 == 0xFFFF) continue;
            obj0 = a->unk0;
            if (!(obj0->unk0 & 0x2000)) continue;
            obj1 = b->unk0;
            if (!(obj1->unk0 & 0x2000)) continue;
            if (!func_8011D6EC(obj0->unk14, obj1->unk14)) continue;
            sub = &obj0->sub;
        if (sub->unkC != 0) {
            obj0->unk0 |= 0x1000;
            if (sub->unkC & 0x1000) sub->unkC |= 0x2000;
            func_800C9010_func_800FE52C(0, sub->unkC & 0xFFF, 0, 0, 0, obj0->unk70, obj0->unk74, a->unk10, 0, obj0->unk14);
            func_800AC384_func_800FE52C(0x97);
        }
            sub = &obj1->sub;
        if (sub->unkC != 0) {
            obj1->unk0 |= 0x1000;
            if (sub->unkC & 0x1000) sub->unkC |= 0x2000;
            func_800C9010_func_800FE52C(0, sub->unkC & 0xFFF, 0, 0, 0, obj1->unk70, obj1->unk74, b->unk10, 0, obj1->unk14);
            func_800AC384_func_800FE52C(0x97);
        }
            break;
        }
    }
}

       
typedef struct { u8 pad[4]; s32 unk4; u8 pad2[4]; s32 unkC; u8 pad3[0x28 - 0x10]; f32 unk28; u8 pad4[0x114 - 0x2C]; s32 unk114; } S_func_800FE720;
extern S_func_800FE720 *D_8020AD5C_func_800FE720;
extern S_func_800FE720 *D_8020AD6C_func_800FE720;
extern s32 D_8020AD64_func_800FE720;
extern u8 D_80132EF4_func_800FE720[];
s32 func_8011CA88(s32, s32);
void func_800FE9A4_func_800FE720(void);
void func_800C9010_func_800FE720(s32, u8, s32, f32 *, void *, S_func_800FE720 *, s32, f32, s32, s32);
void func_800FE720(S_func_800FE720 *arg0, s32 arg1) {
    s32 v1;
    struct { f32 x; f32 y; f32 z; s32 w; } sp44_func_800FE720;
    f32 angle;
    v1 = func_8011CA88(arg0->unkC, arg0->unk114);
    if (arg1 < 14) {
        if (arg0->unk4 >= 9 && arg0->unk4 != 20) {
            arg1 += 13;
        }
    }
    sp44_func_800FE720.w = 0;
    sp44_func_800FE720.z = 0.0f;
    sp44_func_800FE720.y = 0.0f;
    sp44_func_800FE720.x = 0.0f;
    if (arg0 == D_8020AD5C_func_800FE720) {
        angle = D_8020AD6C_func_800FE720->unk28;
    } else {
        angle = D_8020AD5C_func_800FE720->unk28;
    }
    angle += 180.0f;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    func_800C9010_func_800FE720(0, D_80132EF4_func_800FE720[arg1], 1, &sp44_func_800FE720.x, arg1 < 31 ? 0 : (void *) func_800FE9A4_func_800FE720, arg0, D_8020AD64_func_800FE720, angle, arg0->unk114, v1);
}

typedef struct { char pad[4]; unsigned int f4; int f8; } S_func_800FE840;
extern S_func_800FE840 *D_8020AD5C_func_800FE840;
extern unsigned int D_8020AD40_func_800FE840;
extern void *D_8020AD6C_func_800FE840;
void func_800FE720_func_800FE840(void *, int);
void func_800FE840(void) {
    switch (D_8020AD5C_func_800FE840->f4) {
    case 0:
        if (D_8020AD5C_func_800FE840->f8 == 150 || D_8020AD5C_func_800FE840->f8 == 151 || D_8020AD5C_func_800FE840->f8 == 152) {
            if (D_8020AD40_func_800FE840 != 3) func_800FE720_func_800FE840(D_8020AD6C_func_800FE840, 26);
        }
        if (D_8020AD5C_func_800FE840->f8 == 156) {
            if (D_8020AD40_func_800FE840 != 3) func_800FE720_func_800FE840(D_8020AD6C_func_800FE840, 27);
        }
        break;
    case 1:
        if (D_8020AD5C_func_800FE840->f8 == 144 || D_8020AD5C_func_800FE840->f8 == 145) {
            if (D_8020AD40_func_800FE840 != 3) func_800FE720_func_800FE840(D_8020AD6C_func_800FE840, 28);
        }
        break;
    case 3:
        if (D_8020AD5C_func_800FE840->f8 == 143 || D_8020AD5C_func_800FE840->f8 == 150) {
            if (D_8020AD40_func_800FE840 != 3) func_800FE720_func_800FE840(D_8020AD6C_func_800FE840, 29);
        }
        break;
    case 6:
        if (D_8020AD5C_func_800FE840->f8 == 165) {
            func_800FE720_func_800FE840(D_8020AD6C_func_800FE840, 30);
        }
        break;
    }
}

extern u8 D_80131090_func_800FE9A4[5][7];extern u8 D_80132F18_func_800FE9A4[5][7][3];typedef struct{char pad[0x58];u8 out[3];char pad2[0x11];int f6c;char pad3[4];char *p74;}S_func_800FE9A4;
int func_800FE9A4(S_func_800FE9A4*a){int i;int j;int k;u8 key;key=a->p74[0x2ec];for(i=0;i<5;i++){for(j=0;j<7;j++){if(D_80131090_func_800FE9A4[i][j]==key)break;}if(j!=7)break;}if(i==5)return 0;for(k=0;k<3;k++)a->out[k]=D_80132F18_func_800FE9A4[i][j][k];a->f6c=0;return 1;}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")

typedef struct { char pad[0x18C]; int f18C; char pad2[0x38]; unsigned short *f1C8; unsigned char *f1CC; char pad3[0xF4]; unsigned char f2C4; unsigned char f2C5; } S_func_800FF12C;
typedef struct { char pad[0x54]; int f54; char pad2[0x18]; int f70; } G_func_800FF12C;
extern G_func_800FF12C D_8020FE80_func_800FF12C;
extern float D_8020C308_func_800FF12C;
int func_800FF2F8_func_800FF12C(S_func_800FF12C *, float);
void func_800FF12C(S_func_800FF12C *a0, int a1) {
    int v;
    if (a0->f1C8[a1] & 0x8000) {
        v = ((a0->f1CC[a1] & 0x18) >> 3) + 1;
        if (!D_8020FE80_func_800FF12C.f54)
            v <<= 1;
        if (D_8020FE80_func_800FF12C.f70) {
            if (D_8020C308_func_800FF12C == 1.0) {
                a0->f2C4 = 0;
                a0->f2C5 = 0;
            } else {
                a0->f2C4 = func_800FF2F8_func_800FF12C(a0, D_8020C308_func_800FF12C);
                a0->f2C5 = 0;
            }
        } else {
            a0->f2C5 = 0;
            a0->f2C4 = a0->f18C / (v + 1);
        }
    } else {
        if (D_8020FE80_func_800FF12C.f70) {
            if (D_8020C308_func_800FF12C == 1.0) {
                a0->f2C4 = 0;
                a0->f2C5 = 0;
            } else {
                a0->f2C4 = func_800FF2F8_func_800FF12C(a0, D_8020C308_func_800FF12C);
                a0->f2C5 = 0;
            }
        } else {
            a0->f2C4 = 0;
            a0->f2C5 = 0;
        }
    }
}


struct A0_func_800FF29C { char pad[8]; int unk8; };
struct A1_func_800FF29C { char pad[0x2F0]; int unk2F0; };
struct A2_func_800FF29C { char pad[0x130]; s16 *unk130; };
int func_800FF29C(struct A0_func_800FF29C *arg0, struct A1_func_800FF29C *arg1, struct A2_func_800FF29C *arg2) {
    s16 *p;
    if ((arg1->unk2F0 << 2) < 0) {
        return 0;
    }
    for (p = arg2->unk130; *p != 0xFFF; p++) {
        if (*p == arg0->unk8) {
            return 0;
        }
    }
    return 1;
}









typedef struct { char pad[0x18C]; int f18C; } A_func_800FF2F8;
typedef struct { char pad[0x35]; unsigned char f35; } T_func_800FF2F8;
extern A_func_800FF2F8 *D_801224C0_func_800FF2F8;
extern T_func_800FF2F8 D_8020BBDC_func_800FF2F8;
extern T_func_800FF2F8 D_8020B780_func_800FF2F8;
extern T_func_800FF2F8 D_8020B610_func_800FF2F8;
extern T_func_800FF2F8 D_8020B4A0_func_800FF2F8;
int func_800FF29C_func_800FF2F8(A_func_800FF2F8 *, T_func_800FF2F8 *, T_func_800FF2F8 *);
int func_800FF2F8(A_func_800FF2F8 *arg0, float arg1) {
    int result;
    T_func_800FF2F8 *a1;
    T_func_800FF2F8 *a2;
    if (arg0 == D_801224C0_func_800FF2F8) {
        a1 = &D_8020BBDC_func_800FF2F8;
    } else {
        a1 = &D_8020B780_func_800FF2F8;
    }
    if (arg0 == D_801224C0_func_800FF2F8) {
        a2 = &D_8020B610_func_800FF2F8;
    } else {
        a2 = &D_8020B4A0_func_800FF2F8;
    }
    if (func_800FF29C_func_800FF2F8(arg0, a1, a2) != 0) {
        return 0;
    }
    if (a1->f35 & 0xC) {
        return 0;
    }
    result = (int)((float)arg0->f18C / arg1);
    result = arg0->f18C - result;
    result = arg0->f18C / result;
    return result;
}

 
typedef struct { char pad0[8]; s32 unk8; char padC[0x190-0xC]; s32 unk190; char pad194[0x1A0-0x194]; f32 unk1A0; char pad1A4[4]; f32 unk1A8; char pad1AC[0x2C8-0x1AC]; f32 unk2C8; f32 unk2CC; } S_func_800FF3E8;
void func_800FF3E8(S_func_800FF3E8 *arg0) {
    if (((arg0->unk8 == 1) || (arg0->unk8 == 2)) && (arg0->unk190 == 0)) {
        arg0->unk1A0 = arg0->unk2C8;
        arg0->unk1A8 = arg0->unk2CC;
        return;
    }
    arg0->unk2C8 = arg0->unk1A0;
    arg0->unk2CC = arg0->unk1A8;
}
void func_800FF438(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF440.s")

typedef struct{char pad[0x190];int f190;char pad2[728-0x194];}E_func_800FF9D8;
typedef struct{char pad[0xB8];unsigned char*list;}A_func_800FF9D8;
typedef struct{char pad[4];short f4;char pad2[0x16-6];short f16;}B_func_800FF9D8;
typedef struct{char pad[0x7A];unsigned char f7A;}C_func_800FF9D8;
extern int D_8020AE9C_func_800FF9D8;extern A_func_800FF9D8*D_8020AD68_func_800FF9D8;extern E_func_800FF9D8*D_801224C0_func_800FF9D8;extern B_func_800FF9D8*D_8020AD64_func_800FF9D8;extern C_func_800FF9D8*D_8020AD60_func_800FF9D8;extern int D_8020C050_func_800FF9D8;
void func_800FF9D8(void) {
    E_func_800FF9D8 *e; unsigned char *p; short v;
    e = &D_801224C0_func_800FF9D8[D_8020AE9C_func_800FF9D8];
    p = D_8020AD68_func_800FF9D8->list;
    if (0xFF != *p) {
        v = D_8020AD64_func_800FF9D8->f4;
        for (;;) {
            if (v == (short)*p) break;
            p++;
            if (0xFF == *p) break;
        }
    }
    if (0xFF == *p) D_8020AD60_func_800FF9D8->f7A &= 0xF7;
    if (D_8020AD64_func_800FF9D8->f4 == 0 && D_8020C050_func_800FF9D8 != 0) return;
    D_8020AD64_func_800FF9D8->f16 = e->f190;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FFA98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_80100C00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_80100EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_801017B0.s")
