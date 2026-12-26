#include "common.h"

extern int D_80209004;
extern int D_80208FA0;
extern int D_80208FA4;
int func_80122324(int);
void func_800B2960(void) {
    D_80208FA0 = D_80209004 = 0;
    D_80208FA4 = func_80122324(0x3E84);
}

extern int D_80209004_func_800B2998;
extern int D_80208FA0_func_800B2998;
extern int D_80208FA4_func_800B2998;
extern int D_80208FA8;
extern int D_80208FAC;
extern int D_80208FB0;
void func_800B2998(void) {
    D_80208FA0_func_800B2998 = D_80209004_func_800B2998 = 0;
    D_80208FA8 = D_80208FB0 = D_80208FA4_func_800B2998;
    D_80208FAC = D_80208FA8 + 0x3E80;
    *(int *)D_80208FA8 = 0;
}

      
struct Src_func_800B29E0 { char pad[8]; s32 unk8; char pad2[0x174-0xc]; s16 unk174; char pad3[0x2D8-0x176]; };
struct Dst_func_800B29E0 { char pad[8]; u8 unk8; char pad2[1]; s16 unkA; s16 unkC; char pad3[2]; f32 unk10; };
extern s32 D_80209004_func_800B29E0;
extern struct Src_func_800B29E0 *D_801224C0;
extern f32 D_8013FCEC;
struct Dst_func_800B29E0 *func_800B2F00_func_800B29E0();
void func_800B2EA8_func_800B29E0();
void func_800B29E0(struct Src_func_800B29E0 *arg0, s32 arg1, s32 arg2) {
    struct Dst_func_800B29E0 *p;
    if (D_80209004_func_800B29E0 == 0) {
        p = func_800B2F00_func_800B29E0(0x14, arg1, arg2, arg0);
        func_800B2EA8_func_800B29E0(p, 1, 0x14);
        p->unk8 = ((u32)arg0 - (u32)D_801224C0) / 0x2D8;
        p->unkA = arg0->unk8;
        p->unk10 = D_8013FCEC;
        p->unkC = arg0->unk174;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2A68.s")

struct Src_func_800B2B80{char pad0[0x10];int i10;char pad1[4];float f18;char pad2[4];float f20;char pad3[4];float f28;char pad4[0xd4];float f100;};
struct Dst_func_800B2B80{float a;float b;float c;float d;short s;};
extern struct Src_func_800B2B80*D_801224C0_func_800B2B80;
extern struct Dst_func_800B2B80 D_80209008;
extern struct Dst_func_800B2B80 D_8020901C;
void func_800B2B80(struct Src_func_800B2B80*a0){
struct Dst_func_800B2B80*dst;
dst=(a0==D_801224C0_func_800B2B80)?&D_80209008:&D_8020901C;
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
extern s32 D_80122488;
extern s32 D_80208FBC;
void func_800B2C3C(void) {
    if (D_80209004_func_800B2C3C == 0) {
        D_80209004_func_800B2C3C = 1;
        func_800B2A68_func_800B2C3C();
        func_800B2EA8_func_800B2C3C(func_800B2F00_func_800B2C3C(8), 0x63, 8);
        D_80208FBC = D_80122488;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B2C98.s")

extern int D_8020C050;
extern int D_80122488_func_800B2EA8;
typedef struct { char unk0; char unk1; short unk2; int unk4; } S_func_800B2EA8;
void func_800B2EA8(S_func_800B2EA8 *arg0, char arg1, char arg2) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = D_8020C050;
    arg0->unk4 = D_80122488_func_800B2EA8;
}



typedef struct { u8 unk0; u8 unk1; u16 unk2; int unk4; } S_func_800B2ED4;
extern int D_8020C050_func_800B2ED4;
extern int D_8020904C;
void func_800B2ED4(S_func_800B2ED4 *a0, u8 *a1, u8 *a2) {
    *a1 = a0->unk0;
    *a2 = a0->unk1;
    D_8020C050_func_800B2ED4 = a0->unk2;
    D_8020904C = a0->unk4;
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
extern T_func_800B31B4 D_80208FC0;
void func_800B31B4(void) {
    S_func_800B31B4 *q = D_801224C0_func_800B31B4;
    S_func_800B31B4 *p = D_801224C0_func_800B31B4 + 1;
    q->unk18 += D_80208FC0.unkC;
    q->unk20 += D_80208FC0.unk10;
    q->unk100 += D_80208FC0.unk14;
    p->unk18 += D_80208FC0.unk24;
    p->unk20 += D_80208FC0.unk28;
    p->unk100 += D_80208FC0.unk2C;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B322C.s")

      
typedef struct { char pad[8]; u8 unk8; char pad9; u16 unkA; s16 unkC; char padE[2]; f32 unk10; } S_func_800B32EC;
typedef struct { char pad[0x174]; s16 unk174; char pad176[0x146]; s32 unk2BC; char pad2C0[0x18]; } T_func_800B32EC;
extern S_func_800B32EC *D_80208FB4;
extern s32 D_80208FB8;
extern T_func_800B32EC *D_801224C0_func_800B32EC;
void func_800B2ED4_func_800B32EC(); void func_800AFCA0_func_800B32EC(); void func_800B103C_func_800B32EC(); void func_800B06C0_func_800B32EC();
void func_800B085C_func_800B32EC(); void func_800B0E40_func_800B32EC(); void func_800B1184_func_800B32EC(); void func_800B03E4_func_800B32EC(); void func_800B3A0C_func_800B32EC();
void func_800B32EC(void) {
    u8 v;
    s16 flag;
    u8 sp2B;
    u8 sp2A;
    S_func_800B32EC *p;
    T_func_800B32EC *q;
    p = D_80208FB4;
    func_800B2ED4_func_800B32EC(p, &sp2B, &sp2A);
    v = p->unk8;
    if (v != 0) {
        flag = 2;
    } else {
        flag = 1;
    }
    D_80208FB8 |= flag;
    q = &D_801224C0_func_800B32EC[v];
    q->unk2BC = (s32)p->unk10;
    q->unk174 = p->unkC;
    func_800AFCA0_func_800B32EC(q, p->unkA, 0, &D_80208FB8);
    func_800B103C_func_800B32EC(q);
    func_800B06C0_func_800B32EC(q, p->unkA, 0);
    func_800B085C_func_800B32EC(q);
    func_800B0E40_func_800B32EC(q);
    func_800B1184_func_800B32EC(q);
    func_800B03E4_func_800B32EC(q);
    func_800B3A0C_func_800B32EC(sp2A);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B33E0.s")


struct A_func_800B3508 { char pad[8]; u8 f8; };
struct B_func_800B3508 { char pad[0x2C3]; u8 f2C3; char pad2[0x2D8-0x2C4]; };
extern struct A_func_800B3508 *D_80208FB4_func_800B3508;
extern struct B_func_800B3508 *D_801224C0_func_800B3508;
void func_800B2ED4_func_800B3508();
void func_800B3A0C_func_800B3508();
void func_800B3508(void) {
    struct B_func_800B3508 *q;
    u8 x;
    u8 y;
    struct A_func_800B3508 *p;
    p = D_80208FB4_func_800B3508;
    func_800B2ED4_func_800B3508(p, &x, &y);
    q = &D_801224C0_func_800B3508[p->f8];
    q->f2C3 = 2;
    func_800B3A0C_func_800B3508(y);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B35FC.s")


struct S_func_800B37E4 { char pad[0x104]; s32 f104; char pad2[0x1B1]; u8 f2B9; char pad3[9]; u8 f2C3; char pad4[0x118]; s32 f3DC; char pad5[0x1B1]; u8 f591; char pad6[9]; u8 f59B; };
extern struct S_func_800B37E4 *D_801224C0_func_800B37E4;
extern s32 D_80208FA0_func_800B37E4;
void func_800B37E4(void) {
    D_801224C0_func_800B37E4->f104 |= 0x20000000;
    D_801224C0_func_800B37E4->f3DC |= 0x20000000;
    D_801224C0_func_800B37E4->f59B = 0;
    D_801224C0_func_800B37E4->f2C3 = D_801224C0_func_800B37E4->f59B;
    D_801224C0_func_800B37E4->f591 = 0;
    D_801224C0_func_800B37E4->f2B9 = D_801224C0_func_800B37E4->f591;
    D_80208FA0_func_800B37E4 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3844.s")

extern char *D_80208FB4_func_800B3A0C;
extern char *D_80208FA4_func_800B3A0C;
void func_800B3A0C(int a0) {
    D_80208FB4_func_800B3A0C += a0;
    if (D_80208FB4_func_800B3A0C[1] == 0) {
        D_80208FB4_func_800B3A0C = D_80208FA4_func_800B3A0C;
    }
}

struct V_func_800B3A40 { float unk0; float unk4; float unk8; int unkC; };
struct S_func_800B3A40 { char pad[8]; unsigned short unk8; unsigned short unkA; unsigned short unkC; char pad2[2]; struct V_func_800B3A40 *unk10; float unk14; float unk18; float unk1C; int unk20; int unk24; int unk28; int unk2C; float unk30; int unk34; int unk38; };
struct S_func_800B3A40 *func_800B2F00_func_800B3A40(int);
void func_800B2EA8_func_800B3A40(struct S_func_800B3A40 *, int, int);
void func_800B3A40(unsigned short arg0, unsigned short arg1, unsigned short arg2, struct V_func_800B3A40 *arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9) {
    struct S_func_800B3A40 *p;
    p = func_800B2F00_func_800B3A40(0x3C);
    func_800B2EA8_func_800B3A40(p, 2, 0x3C);
    p->unk8 = arg0;
    p->unkA = arg1;
    p->unkC = arg2;
    p->unk10 = arg3;
    if (arg3 != 0) {
        p->unk14 = arg3->unk0;
        p->unk18 = arg3->unk4;
        p->unk1C = arg3->unk8;
        p->unk20 = arg3->unkC;
        p->unk10 = (struct V_func_800B3A40 *)&p->unk14;
    }
    p->unk24 = arg4;
    p->unk28 = arg5;
    p->unk2C = arg6;
    p->unk30 = arg7;
    p->unk34 = arg8;
    p->unk38 = arg9;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1D560/func_800B3B04.s")
