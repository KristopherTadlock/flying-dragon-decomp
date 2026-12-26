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

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2A68.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2C98.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2FC8.s")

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
