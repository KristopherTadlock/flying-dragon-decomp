#include "common.h"

      
typedef struct { char pad[8]; u8 unk8; char pad9; u16 unkA; s16 unkC; char padE[2]; f32 unk10; } S_func_800B32EC;
typedef struct { char pad[0x174]; s16 unk174; char pad176[0x146]; s32 unk2BC; char pad2C0[0x18]; } T_func_800B32EC;
extern S_func_800B32EC *D_80208FB4_func_800B32EC;
extern s32 D_80208FB8_func_800B32EC;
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
    p = D_80208FB4_func_800B32EC;
    func_800B2ED4_func_800B32EC(p, &sp2B, &sp2A);
    v = p->unk8;
    if (v != 0) {
        flag = 2;
    } else {
        flag = 1;
    }
    D_80208FB8_func_800B32EC |= flag;
    q = &D_801224C0_func_800B32EC[v];
    q->unk2BC = (s32)p->unk10;
    q->unk174 = p->unkC;
    func_800AFCA0_func_800B32EC(q, p->unkA, 0, &D_80208FB8_func_800B32EC);
    func_800B103C_func_800B32EC(q);
    func_800B06C0_func_800B32EC(q, p->unkA, 0);
    func_800B085C_func_800B32EC(q);
    func_800B0E40_func_800B32EC(q);
    func_800B1184_func_800B32EC(q);
    func_800B03E4_func_800B32EC(q);
    func_800B3A0C_func_800B32EC(sp2A);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/func_800B33E0.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/func_800B3578.s")









typedef struct {
    u8 pad0[0x104];
    s32 f104;
    u8 pad108[0x1B1];
    u8 f2B9;
    u8 pad2BA[9];
    u8 f2C3;
    u8 pad2C4[0x118];
    s32 f3DC;
    u8 pad3E0[0x1B1];
    u8 f591;
    u8 pad592[9];
    u8 f59B;
} S_func_800B35FC;
extern S_func_800B35FC *D_801224C0_func_800B35FC;
extern s32 D_8016B514_func_800B35FC;
extern s32 D_80209048_func_800B35FC;
extern s32 D_8020904C_func_800B35FC;
extern s32 D_801224A4_func_800B35FC;
extern s32 D_80208FB8_func_800B35FC;
extern s32 D_80208FA0_func_800B35FC;
extern s32 D_80208FA8_func_800B35FC;
extern s32 D_80208FB4_func_800B35FC;
void func_80098E8C_func_800B35FC();
void func_80103450_func_800B35FC();
void func_800B6688_func_800B35FC();
s32 func_800C8BE8_func_800B35FC();
void func_800AFB10_func_800B35FC();
s32 func_800B322C();
s32 func_800B3578();
void func_800B3844_func_800B35FC();
void func_80097A98_func_800B35FC();
void func_800C7D1C_func_800B35FC();
void func_800FFA98_func_800B35FC();
s32 func_800B35FC(s32 arg) {
    s32 ret;
    func_80098E8C_func_800B35FC(arg);
    D_8016B514_func_800B35FC = 0;
    D_80209048_func_800B35FC = 1;
    func_80103450_func_800B35FC(0, 0xF);
    func_800B6688_func_800B35FC();
    func_800C8BE8_func_800B35FC();
    D_801224C0_func_800B35FC->f104 &= ~0x20000000;
    D_801224C0_func_800B35FC->f3DC &= ~0x20000000;
    D_801224C0_func_800B35FC->f59B = 0;
    D_801224C0_func_800B35FC->f2C3 = D_801224C0_func_800B35FC->f59B;
    D_801224C0_func_800B35FC->f591 = 0;
    D_801224C0_func_800B35FC->f2B9 = D_801224C0_func_800B35FC->f591;
    func_800AFB10_func_800B35FC(0, &D_801224C0_func_800B35FC, ~0x20000000);
    D_80208FB8_func_800B35FC = 0;
    D_80208FA0_func_800B35FC = 1;
    D_80208FB4_func_800B35FC = D_80208FA8_func_800B35FC;
    ret = func_800B322C();
    if (ret == 0) {
        for (;;) {
            D_8020904C_func_800B35FC = D_8020904C_func_800B35FC + 1;
            D_801224A4_func_800B35FC &= -0x100;
            ret = func_800B3578();
            if (ret != 0) {
                break;
            }
            if (D_8020904C_func_800B35FC + 2 >= arg && D_80208FB8_func_800B35FC == 3) {
                D_80209048_func_800B35FC = 0;
            }
            func_800B3844_func_800B35FC(1);
            func_80097A98_func_800B35FC();
            func_800C7D1C_func_800B35FC();
            func_800FFA98_func_800B35FC();
            if (D_80208FB8_func_800B35FC == 3 && D_8020904C_func_800B35FC >= arg) {
                break;
            }
        }
    }
    func_80103450_func_800B35FC(0, 5);
    D_80209048_func_800B35FC = 0;
    D_80208FA0_func_800B35FC = 2;
    return ret;
}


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

typedef struct { char pad0[8]; int unk8; char padC[0x1BC]; unsigned short *unk1C8; char pad1CC[0xEC]; unsigned char unk2B8; unsigned char unk2B9; char pad2BA[9]; unsigned char unk2C3; char pad2C4[0x14]; } S_func_800B3844;
extern S_func_800B3844 *D_801224C0_func_800B3844;
extern int D_80209048_func_800B3844;
extern int D_8020AD40_func_800B3844;
extern int D_801224A4_func_800B3844;
void func_800B03E4_func_800B3844();
void func_800B1184_func_800B3844();
void func_800B035C_func_800B3844();
void func_800B1004_func_800B3844();
void func_800B0E40_func_800B3844();
void func_800B3844(int arg0) {
    S_func_800B3844 *p;
    int i;
    for (i = 0, p = D_801224C0_func_800B3844; i < 2; i++) {
        if (p->unk2B8 != 0 || p->unk2B9 != 0) {
            if (D_80209048_func_800B3844 == 0) {
                func_800B03E4_func_800B3844(p);
            }
            if (p->unk2B8 != 0) {
                p->unk2B8 -= arg0;
            }
        } else {
            if (p->unk2C3 != 0) {
                p->unk2C3 -= arg0;
                func_800B1184_func_800B3844(p);
                func_800B035C_func_800B3844(p);
                func_800B1004_func_800B3844(p);
                func_800B0E40_func_800B3844(p);
                if (D_80209048_func_800B3844 == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            }
            func_800B035C_func_800B3844(p);
            func_800B1184_func_800B3844(p);
            if (p->unk2B8 != 0) {
                if (D_80209048_func_800B3844 == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            } else {
                func_800B1004_func_800B3844(p);
                func_800B0E40_func_800B3844(p);
                if (D_80209048_func_800B3844 == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            }
        }
        p++;
    }
    if (D_8020AD40_func_800B3844 == 0) {
        if (D_801224C0_func_800B3844[0].unk8 != -1) {
            D_801224A4_func_800B3844 |= D_801224C0_func_800B3844[0].unk1C8[D_801224C0_func_800B3844[0].unk8] & 8;
        }
        if (D_801224C0_func_800B3844[1].unk8 != -1) {
            D_801224A4_func_800B3844 |= D_801224C0_func_800B3844[1].unk1C8[D_801224C0_func_800B3844[1].unk8] & 8;
        }
    }
}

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
struct S_func_800B3A40 *func_800B2F00(int);
void func_800B2EA8_func_800B3A40(struct S_func_800B3A40 *, int, int);
void func_800B3A40(unsigned short arg0, unsigned short arg1, unsigned short arg2, struct V_func_800B3A40 *arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9) {
    struct S_func_800B3A40 *p;
    p = func_800B2F00(0x3C);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/func_800B3B04.s")
