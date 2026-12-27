#include "common.h"

extern int D_80209004_func_800B2960;
extern int D_80208FA0_func_800B2960;
extern int D_80208FA4_func_800B2960;
int func_80122324(int);
void func_800B2960(void) {
    D_80208FA0_func_800B2960 = D_80209004_func_800B2960 = 0;
    D_80208FA4_func_800B2960 = func_80122324(0x3E84);
}

extern int D_80209004_func_800B2998;
extern int D_80208FA0_func_800B2998;
extern int D_80208FA4_func_800B2998;
extern int D_80208FA8_func_800B2998;
extern int D_80208FAC_func_800B2998;
extern int D_80208FB0_func_800B2998;
void func_800B2998(void) {
    D_80208FA0_func_800B2998 = D_80209004_func_800B2998 = 0;
    D_80208FA8_func_800B2998 = D_80208FB0_func_800B2998 = D_80208FA4_func_800B2998;
    D_80208FAC_func_800B2998 = D_80208FA8_func_800B2998 + 0x3E80;
    *(int *)D_80208FA8_func_800B2998 = 0;
}

      
struct Src_func_800B29E0 { char pad[8]; s32 unk8; char pad2[0x174-0xc]; s16 unk174; char pad3[0x2D8-0x176]; };
struct Dst_func_800B29E0 { char pad[8]; u8 unk8; char pad2[1]; s16 unkA; s16 unkC; char pad3[2]; f32 unk10; };
extern s32 D_80209004_func_800B29E0;
extern struct Src_func_800B29E0 *D_801224C0_func_800B29E0;
extern f32 D_8013FCEC_func_800B29E0;
struct Dst_func_800B29E0 *func_800B2F00_func_800B29E0();
void func_800B2EA8_func_800B29E0();
void func_800B29E0(struct Src_func_800B29E0 *arg0, s32 arg1, s32 arg2) {
    struct Dst_func_800B29E0 *p;
    if (D_80209004_func_800B29E0 == 0) {
        p = func_800B2F00_func_800B29E0(0x14, arg1, arg2, arg0);
        func_800B2EA8_func_800B29E0(p, 1, 0x14);
        p->unk8 = ((u32)arg0 - (u32)D_801224C0_func_800B29E0) / 0x2D8;
        p->unkA = arg0->unk8;
        p->unk10 = D_8013FCEC_func_800B29E0;
        p->unkC = arg0->unk174;
    }
}



typedef struct { char pad[8]; f32 f8; f32 fC; f32 f10; f32 f14; s16 f18; s16 f1A; u8 f1C; char pad2[3]; f32 f20; f32 f24; f32 f28; f32 f2C; s16 f30; s16 f32; u8 f34; char pad3[3]; f32 f38; f32 f3C; f32 f40; } Out_func_800B2A68;
typedef struct { f32 f0; f32 f4; f32 f8; f32 fC; s16 f10; char pad[2]; f32 f14; f32 f18; f32 f1C; f32 f20; s16 f24; } In_func_800B2A68;
typedef struct { char pad[0x27C]; s32 f27C; char pad2[0x39]; u8 f2B9; char pad3[0x1E]; } P_func_800B2A68;
extern s32 D_80209004_func_800B2A68;
extern In_func_800B2A68 D_80209008_func_800B2A68;
extern P_func_800B2A68 *D_801224C0_func_800B2A68;
extern f32 D_8020C2AC_func_800B2A68;
extern f32 D_8020C2B0_func_800B2A68;
extern f32 D_8020C2B4_func_800B2A68;
void *func_800B2F00_func_800B2A68(s32);
void func_800B2EA8_func_800B2A68(void *, s32, s32);
void func_800B2A68(void) {
    Out_func_800B2A68 *o;
    P_func_800B2A68 *p;
    P_func_800B2A68 *q;
    if (D_80209004_func_800B2A68 == 0) {
        o = func_800B2F00_func_800B2A68(0x44);
        func_800B2EA8_func_800B2A68(o, 3, 0x44);
        p = D_801224C0_func_800B2A68; q = D_801224C0_func_800B2A68 + 1; o->f18 = 0;
        if (p->f27C != 0) {
            o->f18 |= 1;
        }
        o->f8 = D_80209008_func_800B2A68.f0;
        o->fC = D_80209008_func_800B2A68.f4;
        o->f10 = D_80209008_func_800B2A68.f8;
        o->f14 = D_80209008_func_800B2A68.fC;
        o->f1A = D_80209008_func_800B2A68.f10;
        o->f1C = p->f2B9;
        o->f30 = 0;
        if (q->f27C != 0) {
            o->f30 |= 1;
        }
        o->f20 = D_80209008_func_800B2A68.f14;
        o->f24 = D_80209008_func_800B2A68.f18;
        o->f28 = D_80209008_func_800B2A68.f1C;
        o->f2C = D_80209008_func_800B2A68.f20;
        o->f32 = D_80209008_func_800B2A68.f24;
        o->f34 = q->f2B9;
        o->f38 = D_8020C2B4_func_800B2A68;
        o->f3C = D_8020C2AC_func_800B2A68;
        o->f40 = D_8020C2B0_func_800B2A68;
    }
}

struct Src_func_800B2B80{char pad0[0x10];int i10;char pad1[4];float f18;char pad2[4];float f20;char pad3[4];float f28;char pad4[0xd4];float f100;};
struct Dst_func_800B2B80{float a;float b;float c;float d;short s;};
extern struct Src_func_800B2B80*D_801224C0_func_800B2B80;
extern struct Dst_func_800B2B80 D_80209008_func_800B2B80;
extern struct Dst_func_800B2B80 D_8020901C_func_800B2B80;
void func_800B2B80(struct Src_func_800B2B80*a0){
struct Dst_func_800B2B80*dst;
dst=(a0==D_801224C0_func_800B2B80)?&D_80209008_func_800B2B80:&D_8020901C_func_800B2B80;
dst->a=a0->f28;dst->b=a0->f18;dst->c=a0->f20;dst->d=a0->f100;dst->s=a0->i10;
}


struct S_func_800B2BD0 { char pad[8]; u8 f8; char pad2[0x2D8-9]; };
extern int D_80209004_func_800B2BD0;
extern struct S_func_800B2BD0 *D_801224C0_func_800B2BD0;
struct S_func_800B2BD0 *func_800B2F00_func_800B2BD0();
void func_800B2EA8_func_800B2BD0();
void func_800B2BD0(struct S_func_800B2BD0 *arg0) {
    struct S_func_800B2BD0 *p;
    if (D_80209004_func_800B2BD0 == 0) {
        p = func_800B2F00_func_800B2BD0(0xC);
        func_800B2EA8_func_800B2BD0(p, 4, 0xC);
        p->f8 = ((unsigned int)arg0 - (unsigned int)D_801224C0_func_800B2BD0) / 0x2D8;
    }
}

      

void func_800B2A68_func_800B2C3C();
s32 func_800B2F00_func_800B2C3C();
void func_800B2EA8_func_800B2C3C();
extern s32 D_80209004_func_800B2C3C;
extern s32 D_80122488_func_800B2C3C;
extern s32 D_80208FBC_func_800B2C3C;
void func_800B2C3C(void) {
    if (D_80209004_func_800B2C3C == 0) {
        D_80209004_func_800B2C3C = 1;
        func_800B2A68_func_800B2C3C();
        func_800B2EA8_func_800B2C3C(func_800B2F00_func_800B2C3C(8), 0x63, 8);
        D_80208FBC_func_800B2C3C = D_80122488_func_800B2C3C;
    }
}

      
typedef struct { f32 unk0; f32 unk4; char pad8[4]; s32 unkC; } A_func_800B2C98;
typedef struct { f32 unk0; f32 unk4; f32 unk8; } B_func_800B2C98;
typedef struct { f32 unk0; f32 unk4; } C_func_800B2C98;
typedef struct { char pad0[0x10]; s32 unk10; } D_func_800B2C98;
extern s32 D_801224A4_func_800B2C98;
extern s32 D_8012A094_func_800B2C98;
extern C_func_800B2C98 D_8012A650_func_800B2C98[];
extern s32 D_8013F96C_func_800B2C98;
extern s32 D_8013F974_func_800B2C98;
extern B_func_800B2C98 D_8013FCB8_func_800B2C98;
extern B_func_800B2C98 D_8013FCC8_func_800B2C98;
extern B_func_800B2C98 D_8013FCD8_func_800B2C98;
extern A_func_800B2C98 D_8013FCE8_func_800B2C98;
extern s32 D_8013FD04_func_800B2C98;
extern s32 D_80209030_func_800B2C98;
extern s32 D_8020904C_func_800B2C98;
extern s32 D_80209050_func_800B2C98;
extern s32 D_8020FEF0_func_800B2C98;
void func_80096450_func_800B2C98();
void func_800966C8_func_800B2C98();
void func_80097A98_func_800B2C98();
s32 func_80098B28();
void func_80098E70_func_800B2C98();
void func_80098E8C_func_800B2C98();
s32 func_800B3578();
s32 func_800B35FC();
void func_800B37E4_func_800B2C98();
void func_800B3844_func_800B2C98();
void func_800C0720_func_800B2C98();
void func_800C07EC_func_800B2C98();
D_func_800B2C98 *func_800C0A68();
void func_800C1A64_func_800B2C98();
void func_800C7D1C_func_800B2C98();
void func_800FFA98_func_800B2C98();
void func_80103450_func_800B2C98();
void func_800B2C98(void) {
    D_func_800B2C98 *p;
    s32 hi;
    C_func_800B2C98 *q;
    if (D_8020FEF0_func_800B2C98 < 2) {
        func_800C0720_func_800B2C98(1);
        p = func_800C0A68(1);
        func_80098E8C_func_800B2C98();
        func_800C1A64_func_800B2C98(p->unk10);
        hi = func_80098B28() % 5;
        D_8013FCE8_func_800B2C98.unkC = 0;
        D_8013FCD8_func_800B2C98.unk0 = 0.0f;
        D_8013FCD8_func_800B2C98.unk4 = 0.0f;
        D_8013FCD8_func_800B2C98.unk8 = 0.0f;
        D_8013FD04_func_800B2C98 = 0;
        q = &D_8012A650_func_800B2C98[hi];
        D_8013FCC8_func_800B2C98.unk0 = D_8013FCE8_func_800B2C98.unk0 = -q->unk0;
        D_8013FCC8_func_800B2C98.unk4 = D_8013FCE8_func_800B2C98.unk4 = q->unk4;
        D_8013FCB8_func_800B2C98.unk0 = D_8013FCD8_func_800B2C98.unk0;
        D_8013FCB8_func_800B2C98.unk4 = D_8013FCD8_func_800B2C98.unk4;
        D_8013FCB8_func_800B2C98.unk8 = D_8013FCD8_func_800B2C98.unk8;
        D_80209050_func_800B2C98 = hi;
        D_80209030_func_800B2C98 = 0;
        if (func_800B35FC(0, &D_8013FCE8_func_800B2C98, hi, q) == 0) {
            D_8013F96C_func_800B2C98 = 1;
            D_801224A4_func_800B2C98 = 0;
            func_80098E70_func_800B2C98(0);
            while (1) {
                D_801224A4_func_800B2C98 &= ~0xFF;
                func_800966C8_func_800B2C98(1);
                D_8020904C_func_800B2C98 += 1;
                if (func_800B3578() != 0) {
                    break;
                }
                func_80103450_func_800B2C98(0, 0xF);
                func_800B3844_func_800B2C98(1);
                func_800C7D1C_func_800B2C98();
                func_800FFA98_func_800B2C98();
                func_80097A98_func_800B2C98();
                func_80103450_func_800B2C98(0, 5);
                if (D_8013F974_func_800B2C98 & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094_func_800B2C98 = 0;
        D_8013F96C_func_800B2C98 = 0;
        func_800B37E4_func_800B2C98();
        D_801224A4_func_800B2C98 |= 0x80000000;
        func_80098E8C_func_800B2C98();
        func_80096450_func_800B2C98(0);
        func_800C07EC_func_800B2C98(1);
    }
}

extern int D_8020C050_func_800B2EA8;
extern int D_80122488_func_800B2EA8;
typedef struct { char unk0; char unk1; short unk2; int unk4; } S_func_800B2EA8;
void func_800B2EA8(S_func_800B2EA8 *arg0, char arg1, char arg2) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = D_8020C050_func_800B2EA8;
    arg0->unk4 = D_80122488_func_800B2EA8;
}



typedef struct { u8 unk0; u8 unk1; u16 unk2; int unk4; } S_func_800B2ED4;
extern int D_8020C050_func_800B2ED4;
extern int D_8020904C_func_800B2ED4;
void func_800B2ED4(S_func_800B2ED4 *a0, u8 *a1, u8 *a2) {
    *a1 = a0->unk0;
    *a2 = a0->unk1;
    D_8020C050_func_800B2ED4 = a0->unk2;
    D_8020904C_func_800B2ED4 = a0->unk4;
}

extern char *D_80208FA4_func_800B2F00;
extern char *D_80208FA8_func_800B2F00;
extern char *D_80208FAC_func_800B2F00;
extern char *D_80208FB0_func_800B2F00;
char *func_800B2F00(int a) {
    char *p;
    char *q;
    *(int *)D_80208FB0_func_800B2F00 = 0;
    p = D_80208FB0_func_800B2F00;
    q = p + a;
    if (q >= D_80208FAC_func_800B2F00) {
        if (D_80208FA8_func_800B2F00 >= p) {
            D_80208FA8_func_800B2F00 = D_80208FA4_func_800B2F00;
        }
        p = D_80208FA4_func_800B2F00;
        q = p + a;
    }
    while (D_80208FA8_func_800B2F00 >= p && q >= D_80208FA8_func_800B2F00) {
        if (D_80208FA8_func_800B2F00[1] != 0) {
            D_80208FA8_func_800B2F00 += (unsigned char)D_80208FA8_func_800B2F00[1];
        } else {
            D_80208FA8_func_800B2F00 = D_80208FA4_func_800B2F00;
            break;
        }
    }
    D_80208FB0_func_800B2F00 = q;
    return p;
}

       
struct S_func_800B2FC8 { u8 unk0; u8 unk1; char pad[6]; f32 unk8; f32 unkC; f32 unk10; f32 unk14; char pad2[8]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; };
extern struct S_func_800B2FC8 D_80208FC0_func_800B2FC8;
extern struct S_func_800B2FC8 *D_80208FA4_func_800B2FC8;
extern s32 D_80208FA0_func_800B2FC8;
extern f32 D_80208FC8_func_800B2FC8;
extern f32 D_80208FCC_func_800B2FC8;
extern f32 D_80208FD0_func_800B2FC8;
extern f32 D_80208FD4_func_800B2FC8;
extern f32 D_80208FE0_func_800B2FC8;
extern f32 D_80208FE4_func_800B2FC8;
extern f32 D_80208FE8_func_800B2FC8;
extern f32 D_80208FEC_func_800B2FC8;
u8 func_800B2FC8(struct S_func_800B2FC8 *arg0, s32 len) {
    s32 masked;
    u8 type;
    for (len = arg0->unk1; ; len = arg0->unk1) {
        type = arg0->unk0;
        masked = (u8) len;
        if (type == 0x63) return 0x63;
        if (type == 3) break;
        arg0 = (struct S_func_800B2FC8 *) ((u8 *) arg0 + masked);
        len = arg0->unk1;
        if (len == 0) {
            arg0 = D_80208FA4_func_800B2FC8;
        }
    }
    D_80208FC8_func_800B2FC8 = (arg0->unk8 - D_80208FC0_func_800B2FC8.unk8) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FCC_func_800B2FC8 = (arg0->unkC - D_80208FC0_func_800B2FC8.unkC) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FD0_func_800B2FC8 = (arg0->unk10 - D_80208FC0_func_800B2FC8.unk10) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FD4_func_800B2FC8 = (arg0->unk14 - D_80208FC0_func_800B2FC8.unk14) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FE0_func_800B2FC8 = (arg0->unk20 - D_80208FC0_func_800B2FC8.unk20) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FE4_func_800B2FC8 = (arg0->unk24 - D_80208FC0_func_800B2FC8.unk24) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FE8_func_800B2FC8 = (arg0->unk28 - D_80208FC0_func_800B2FC8.unk28) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    D_80208FEC_func_800B2FC8 = (arg0->unk2C - D_80208FC0_func_800B2FC8.unk2C) / (D_80208FA0_func_800B2FC8 ? 2 : 1);
    return 3;
}

typedef struct { char pad0[0x18]; float unk18; char pad1C[4]; float unk20; char pad24[0xDC]; float unk100; char pad104[0x1D4]; } S_func_800B31B4;
typedef struct { char pad0[0xC]; float unkC; float unk10; float unk14; char pad18[0xC]; float unk24; float unk28; float unk2C; } T_func_800B31B4;
extern S_func_800B31B4 *D_801224C0_func_800B31B4;
extern T_func_800B31B4 D_80208FC0_func_800B31B4;
void func_800B31B4(void) {
    S_func_800B31B4 *q = D_801224C0_func_800B31B4;
    S_func_800B31B4 *p = D_801224C0_func_800B31B4 + 1;
    q->unk18 += D_80208FC0_func_800B31B4.unkC;
    q->unk20 += D_80208FC0_func_800B31B4.unk10;
    q->unk100 += D_80208FC0_func_800B31B4.unk14;
    p->unk18 += D_80208FC0_func_800B31B4.unk24;
    p->unk20 += D_80208FC0_func_800B31B4.unk28;
    p->unk100 += D_80208FC0_func_800B31B4.unk2C;
}
