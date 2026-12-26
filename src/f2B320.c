#include "common.h"

typedef struct { int unk0; int unk4; } Ent_func_800C0720;
extern Ent_func_800C0720 D_8012CF48_func_800C0720[]; extern int D_8013FA0C_func_800C0720; extern char D_8016B500_func_800C0720; extern void *D_802092A0_func_800C0720; extern int D_80209290_func_800C0720[];
int func_80122324(); int func_800967CC(); void func_800ACBFC_func_800C0720();
void func_800C0720(int arg0) {
    int a1; int buf; int v1; Ent_func_800C0720 *e; int a0;
    if (arg0 == 4) { D_802092A0_func_800C0720 = &D_8016B500_func_800C0720; return; }
    buf = func_80122324(0x14);
    if (D_8013FA0C_func_800C0720 == 0) { v1 = arg0; } else { v1 = arg0 + 5; }
    e = &D_8012CF48_func_800C0720[v1];
    a0 = e->unk0;
    a1 = func_800967CC(a0, 0, e->unk4 - a0);
    D_80209290_func_800C0720[arg0] = buf;
    func_800ACBFC_func_800C0720(buf, a1, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

void func_800AE02C();void func_801223E8();extern int D_80209290_func_800C07EC[];void func_800C07EC(int a){func_800AE02C();if(a!=4)func_801223E8(D_80209290_func_800C07EC[a]);}

#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C082C.s")

extern int *func_80122324_func_800C08AC(int);
int *func_800C08AC(void) {
    int *p = func_80122324_func_800C08AC(0x1C);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    return p;
}

      
struct S_func_800C08E4 { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
struct T_func_800C08E4 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
extern s32 D_80209290_func_800C08E4[];
void func_800C08E4(struct S_func_800C08E4 *arg0, s32 arg1, s32 arg2, struct T_func_800C08E4 *arg3) {
    arg0->unk4 = arg1;
    arg0->unk6 = arg2;
    arg0->unk12 = -0x100;
    arg0->unk16 = 0x400;
    arg0->unk14 = arg0->unk16;
    if (arg3 == 0) {
        arg0->unkA = 0;
        arg0->unkE = 0;
        arg0->unk0 = 0;
        arg0->unk10 = 0;
        arg0->unk8 = arg0->unkA;
        arg0->unkC = arg0->unkE;
        return;
    }
    arg0->unk0 = D_80209290_func_800C08E4[arg3->unk0];
    arg0->unk8 = arg3->unk2;
    arg0->unkA = arg3->unk4;
    arg0->unkC = arg3->unk6;
    arg0->unkE = arg3->unk8;
    arg0->unk10 = arg3->unkA;
}


struct S_func_800C0974 { s32 f0; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; s16 f14; s16 f16; };
void func_800C0974(struct S_func_800C0974 *arg0, struct S_func_800C0974 *arg1) {
    arg1->f0 = arg0->f0;
    arg1->f4 = arg0->f4;
    arg1->f6 = arg0->f6;
    arg1->f14 = arg0->f14;
    arg1->f16 = arg0->f16;
    arg1->f8 = arg0->f8;
    arg1->fA = arg0->fA;
    arg1->fC = arg0->fC;
    arg1->fE = arg0->fE;
    arg1->f10 = arg0->f10;
    arg1->f12 = arg0->f12;
}

      
typedef struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; } S_func_800C09D0;
extern S_func_800C09D0 D_80122450_func_800C09D0;
S_func_800C09D0 *func_800C09D0(s32 arg0) {
    D_80122450_func_800C09D0.unk0 = arg0;
    D_80122450_func_800C09D0.unk2 = 0;
    D_80122450_func_800C09D0.unk4 = 0;
    D_80122450_func_800C09D0.unk6 = 0;
    D_80122450_func_800C09D0.unk8 = 0x140;
    D_80122450_func_800C09D0.unkA = 0xF0;
    D_80122450_func_800C09D0.unkC = D_80122450_func_800C09D0.unkD = D_80122450_func_800C09D0.unkE = 0;
    D_80122450_func_800C09D0.unkF = 0x80;
    return &D_80122450_func_800C09D0;
}

      

void func_800C08E4_func_800C0A10();
struct S_func_800C0A10 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
void func_800C0A10(struct S_func_800C0A10 *a, s32 b, s32 c1, s32 d, s32 e) {
    func_800C08E4_func_800C0A10(a->unk10, c1, d, e);
    a->unk0 = b;
a->unk4 = 0;
a->unk8 = 0;
a->unkC = 0;
}

typedef struct Node_func_800C0A68 {
    char pad[0x10];
    struct Node_func_800C0A68 *unk10;
    struct Node_func_800C0A68 *unk14;
} Node_func_800C0A68;

void *func_80122324_func_800C0A68(int);
void func_800C0A10_func_800C0A68(Node_func_800C0A68 *, int, int, int, int);

Node_func_800C0A68 *func_800C0A68(int arg0)
{
    Node_func_800C0A68 *head;
    Node_func_800C0A68 *prev;
    Node_func_800C0A68 *cur;

    prev = 0;
    head = 0;
    if (arg0 != 0) {
        do {
            cur = func_80122324_func_800C0A68(0x18);
            if (prev == 0) {
                head = cur;
            } else {
                prev->unk14 = cur;
            }
            cur->unk10 = func_80122324_func_800C0A68(0x18);
            cur->unk14 = 0;
            func_800C0A10_func_800C0A68(cur, 0, 0, 0, 0);
            arg0--;
            prev = cur;
        } while (arg0 != 0);
    }
    return head;
}

struct S_func_800C0B00 { int f0; char pad[0x10]; struct S_func_800C0B00 *f14; };
void *func_800C0A10_func_800C0B00();
void *func_800C0B00(struct S_func_800C0B00 *a0, int a1, int a2, int a3, int a4) {
    while (a0 != 0 && a0->f0 != 0) {
        a0 = a0->f14;
    }
    if (a0 != 0) {
        func_800C0A10_func_800C0B00(a0, a1, a2, a3, a4);
    }
    return a0;
}


typedef struct { int unk0; int unk4; int unk8; int unkC; } S_func_800C0B5C;
typedef struct { S_func_800C0B5C s; void *unk10; } A_func_800C0B5C;
void func_800C0974_func_800C0B5C(void *, void *);
void func_800C0B5C(A_func_800C0B5C *a, A_func_800C0B5C *b) {
    A_func_800C0B5C *x = a;
    A_func_800C0B5C *y = b;
    func_800C0974_func_800C0B5C(x->unk10, y->unk10);
    y->s.unk0 = x->s.unk0;
    y->s.unk4 = x->s.unk4;
    y->s.unk8 = x->s.unk8;
    y->s.unkC = x->s.unkC;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C0BB8.s")

       
typedef struct { s32 f0; char pad[4]; s32 f8; char pad2[8]; s32 *f14; } S_func_800C10D8;
extern char D_8012CE1C_func_800C10D8; extern char D_8012CE28_func_800C10D8; extern char D_8012CE34_func_800C10D8;
extern s32 D_8020C274_func_800C10D8; extern s32 D_8020C288_func_800C10D8; extern s32 D_8020FED4_func_800C10D8;
void func_800C082C_func_800C10D8(s32); s32 *func_800C0A68_func_800C10D8(s32);
void func_800C0A10_func_800C10D8(s32 *, s32, s32, s32, void *);
void func_800AC384_func_800C10D8(s32); void func_800C1BE4_func_800C10D8(s32 *);
s32 func_800C10D8(S_func_800C10D8 *arg0) {
    s32 *p;
    S_func_800C10D8 *s;
    s = arg0;
    func_800C082C_func_800C10D8(3);
    if (s->f8 != 0) {
        s->f8--;
    } else {
        switch (s->f0) {
        case 0:
            p = func_800C0A68_func_800C10D8(1);
            s->f14 = p;
            if (D_8020C288_func_800C10D8 == 0xFF) {
                func_800C0A10_func_800C10D8(p, 0xF, 0x58, 0x80, &D_8012CE34_func_800C10D8);
                if (D_8020FED4_func_800C10D8 != 0) {
                    s->f8 = 6;
                } else {
                    s->f8 = 0xC;
                }
                func_800AC384_func_800C10D8(0x27);
                s->f0++;
            } else {
                switch (D_8020C274_func_800C10D8) {
                case 0:
                case 3:
                    if (D_8020C288_func_800C10D8 == 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C_func_800C10D8);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C_func_800C10D8);
                    }
                    func_800AC384_func_800C10D8(0x25);
                    break;
                case 1:
                    if (D_8020C288_func_800C10D8 != 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C_func_800C10D8);
                        func_800AC384_func_800C10D8(0x25);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x68, 0x80, &D_8012CE28_func_800C10D8);
                        func_800AC384_func_800C10D8(0x26);
                    }
                    break;
                case 2:
                    if (D_8020C288_func_800C10D8 == 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C_func_800C10D8);
                        func_800AC384_func_800C10D8(0x25);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x68, 0x80, &D_8012CE28_func_800C10D8);
                        func_800AC384_func_800C10D8(0x26);
                    }
                    break;
                }
                s->f0++;
            }
            break;
        case 1:
            if (*s->f14 == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4_func_800C10D8(s->f14);
    return 1;
}

typedef struct { int w0; char p[4]; int w8; char p2[8]; int w14; } A_func_800C131C;
extern int D_8013FA0C_func_800C131C;
extern int D_8020FED4_func_800C131C;
extern char D_8012CE40_func_800C131C;
extern char D_8012CE4C_func_800C131C;
extern char D_8012CE58_func_800C131C;
void func_800C082C_func_800C131C(int);
int func_800C0A68_func_800C131C(int);
void func_800C0B00_func_800C131C(int, int, int, int, char *);
void func_800AC384_func_800C131C(int);
void func_800C1BE4_func_800C131C(int);
int func_800C131C(A_func_800C131C *arg0) {
    func_800C082C_func_800C131C(3);
    if (arg0->w8 != 0) {
        arg0->w8--;
    } else {
        switch (arg0->w0) {
        case 0:
            arg0->w14 = func_800C0A68_func_800C131C(2);
            if (D_8013FA0C_func_800C131C == 0) {
                func_800C0B00_func_800C131C(arg0->w14, 8, 0x30, 0x70, &D_8012CE40_func_800C131C);
                func_800C0B00_func_800C131C(arg0->w14, 8, 0xA0, 0x70, &D_8012CE58_func_800C131C);
            } else {
                func_800C0B00_func_800C131C(arg0->w14, 8, 0x30, 0x70, &D_8012CE4C_func_800C131C);
                func_800C0B00_func_800C131C(arg0->w14, 8, 0x90, 0x70, &D_8012CE58_func_800C131C);
            }
            if (D_8020FED4_func_800C131C != 0) {
                arg0->w8 = 0x28;
            } else {
                arg0->w8 = 0x50;
            }
            arg0->w0++;
            func_800AC384_func_800C131C(0x22);
            break;
        case 1:
            return 0;
        }
    }
    func_800C1BE4_func_800C131C(arg0->w14);
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C1470.s")

       
struct B_func_800C1870 { s16 *unk0; s32 unk4; };
struct A_func_800C1870 { s32 unk0; char pad[4]; s32 unk8; char pad2[8]; struct B_func_800C1870 *unk14; };
struct C_func_800C1870 { char pad[0xC]; s32 unkC; };
struct D_func_800C1870 { char pad[0x54]; s32 unk54; };
extern struct D_func_800C1870 D_8020FE80_func_800C1870;
extern s32 D_8012CF0C_func_800C1870;
extern s32 D_8012CF18_func_800C1870;
extern s32 D_8012CF24_func_800C1870;
void func_800C082C_func_800C1870(s32); void func_800AC384_func_800C1870(s32); s16 *func_800C09D0_func_800C1870(s32); s32 func_800C0A68_func_800C1870(s32);
struct C_func_800C1870 *func_800C0B00_func_800C1870(s32, s32, s32, s32, s32 *); void func_800C1BE4_func_800C1870(s32); struct B_func_800C1870 *func_80122324_func_800C1870(s32);
s32 func_800C1870(struct A_func_800C1870 *arg0, s32 arg1) {
    struct B_func_800C1870 *p;
    struct C_func_800C1870 *q; s16 *r;
    func_800C082C_func_800C1870(3);
    p = arg0->unk14;
    if (arg0->unk8 != 0) {
        arg0->unk8--;
    } else {
        switch (arg0->unk0) {
        case 0:
            p = func_80122324_func_800C1870(8);
            func_800AC384_func_800C1870(0x2A);
            p->unk0 = func_800C09D0_func_800C1870(0);
            p->unk4 = func_800C0A68_func_800C1870(3);
            arg0->unk14 = p;
            r = p->unk0; *r = 3;
            q = func_800C0B00_func_800C1870(p->unk4, 0xE, 0x140, 0x58, &D_8012CF0C_func_800C1870);
            if (D_8020FE80_func_800C1870.unk54 != 0) {
                q->unkC = 6;
            } else {
                q->unkC = 6;
            }
            arg0->unk8 = D_8020FE80_func_800C1870.unk54 ? 4 : 4;
            arg0->unk0++;
            break;
        case 1:
            q = func_800C0B00_func_800C1870(p->unk4, 0xE, 0x140, 0x80, &D_8012CF18_func_800C1870);
            q->unkC = D_8020FE80_func_800C1870.unk54 ? 9 : 9;
            q = func_800C0B00_func_800C1870(p->unk4, 0xE, 0x240, 0x80, &D_8012CF24_func_800C1870);
            q->unkC = D_8020FE80_func_800C1870.unk54 ? 9 : 9;
            if (D_8020FE80_func_800C1870.unk54 != 0) {
                arg0->unk8 = 0x3C;
            } else {
                arg0->unk8 = 0x78;
            }
            arg0->unk0++;
            break;
        case 2:
            r = p->unk0; *r = 0;
            return 0;
        default:
            break;
        }
    }
    func_800C1BE4_func_800C1870(p->unk4);
    return 1;
}

      
struct S_func_800C1A64 { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
extern char D_8012CF30_func_800C1A64[];
void func_800AE02C_func_800C1A64();
void func_800C08E4_func_800C1A64();
void func_800AE038_func_800C1A64();
void func_800C1A64(struct S_func_800C1A64 *arg0) {
    func_800AE02C_func_800C1A64(arg0);
    func_800C08E4_func_800C1A64(arg0, 0xD0, 0xD0, D_8012CF30_func_800C1A64);
    func_800AE038_func_800C1A64(arg0->unk0, arg0->unk4, arg0->unk6, arg0->unk8, arg0->unkA, arg0->unkC, arg0->unkE, arg0->unk10, arg0->unk12, arg0->unk14, arg0->unk16);
}

typedef struct { int unk0; char pad[4]; int unk8; char pad2[8]; int *unk14; } S_func_800C1AF0;
extern char D_8012CF3C_func_800C1AF0;
extern int D_8020FED4_func_800C1AF0;
void func_800C082C_func_800C1AF0();
int *func_800C0A68_func_800C1AF0();
void func_800C0B00_func_800C1AF0();
void func_800AC384_func_800C1AF0();
void func_800C1BE4_func_800C1AF0();
int func_800C1AF0(S_func_800C1AF0 *arg0) {
    func_800C082C_func_800C1AF0(3);
    if (arg0->unk8 != 0) {
        arg0->unk8--;
    } else {
        switch (arg0->unk0) {
        case 0:
            arg0->unk14 = func_800C0A68_func_800C1AF0(1);
            func_800C0B00_func_800C1AF0(arg0->unk14, 0xF, 0x30, 0x80, &D_8012CF3C_func_800C1AF0);
            if (D_8020FED4_func_800C1AF0 != 0) {
                arg0->unk8 = 6;
            } else {
                arg0->unk8 = 0xC;
            }
            arg0->unk0++;
            func_800AC384_func_800C1AF0(0x23);
            break;
        case 1:
            if (*arg0->unk14 == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4_func_800C1AF0(arg0->unk14);
    return 1;
}
