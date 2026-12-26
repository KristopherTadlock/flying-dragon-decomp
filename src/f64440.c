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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9C44.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB21C.s")

      

typedef struct { char pad[0x25]; u8 f25; u8 f26; } S_func_800FB4A8;
extern S_func_800FB4A8 *D_8020AD74_func_800FB4A8; extern S_func_800FB4A8 *D_8020AD64_func_800FB4A8;
void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74_func_800FB4A8->f25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64_func_800FB4A8->f26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64_func_800FB4A8->f26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB548.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC374.s")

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
void func_800FE04C(void *, int);
void func_800FDF94(void) {
    E_func_800FDF94 *e;
    int i;
    if ((D_801224A4_func_800FDF94 << 1) >= 0) {
        func_800FE52C_func_800FDF94();
        e = D_8020A7E0_func_800FDF94;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C(e->f0, 0);
            e++;
        }
        e = D_8020A7E4_func_800FDF94;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C(e->f0, 1);
            e++;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE04C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE52C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE720.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FE840.s")

extern u8 D_80131090_func_800FE9A4[5][7];extern u8 D_80132F18_func_800FE9A4[5][7][3];typedef struct{char pad[0x58];u8 out[3];char pad2[0x11];int f6c;char pad3[4];char *p74;}S_func_800FE9A4;
int func_800FE9A4(S_func_800FE9A4*a){int i;int j;int k;u8 key;key=a->p74[0x2ec];for(i=0;i<5;i++){for(j=0;j<7;j++){if(D_80131090_func_800FE9A4[i][j]==key)break;}if(j!=7)break;}if(i==5)return 0;for(k=0;k<3;k++)a->out[k]=D_80132F18_func_800FE9A4[i][j][k];a->f6c=0;return 1;}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF12C.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF2F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF3E8.s")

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
