#include "common.h"

extern unsigned char D_8012FCE0_func_800D8AB0[];

unsigned char func_800D8AB0(unsigned char a, unsigned char c)
{
    unsigned char i;

    i = 0;
    if (D_8012FCE0_func_800D8AB0[i] != 0xFF) {
        do {
            if (a == D_8012FCE0_func_800D8AB0[i] && c == D_8012FCE0_func_800D8AB0[i + 1]) {
                goto done;
            }
            i += 3;
        } while (D_8012FCE0_func_800D8AB0[i] != 0xFF);
    }
done:
    return D_8012FCE0_func_800D8AB0[i + 2];
}

      
struct Entry_func_800D8B28 { s16 unk0; char pad[2]; s16 unk4; s16 unk6; char pad2[4]; };
struct Base_func_800D8B28 { char pad[0x78]; struct Entry_func_800D8B28 *unk78; };
extern void *D_8020AD64_func_800D8B28; extern struct Base_func_800D8B28 D_8020B4A0_func_800D8B28; extern struct Base_func_800D8B28 D_8020B610_func_800D8B28;
u8 func_800D8B28(void *arg0, u8 arg1, u8 arg2) {
    struct Base_func_800D8B28 *base;
    struct Entry_func_800D8B28 *p;
    if (arg0 == D_8020AD64_func_800D8B28) {
        base = &D_8020B4A0_func_800D8B28;
    } else {
        base = &D_8020B610_func_800D8B28;
    }
    p = base->unk78;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == arg1 && p->unk4 == arg2) {
            return p->unk6 & 0xF;
        }
        p++;
    }
    return 0;
}

extern int D_8012FD4C_func_800D8BB4[];
int func_800D8BB4(int arg0, int arg1) {
    int i;
    i = 0;
    while (D_8012FD4C_func_800D8BB4[i] != 0xFF) {
        if (D_8012FD4C_func_800D8BB4[i] == arg0 && D_8012FD4C_func_800D8BB4[i + 1] == arg1) goto done;
        i += 3;
    }
done:
    return D_8012FD4C_func_800D8BB4[i + 2];
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800D8C18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800D999C.s")


typedef struct {
    char pad0[0x1A4];
    u8 unk1A4;
    u8 unk1A5;
    char pad1[0x3FC - 0x1A6];
    int unk3FC;
    char pad2[0x45C - 0x400];
} Entry_func_800DA21C;
extern Entry_func_800DA21C D_8020B780_func_800DA21C[];
extern u8 D_8020C268_func_800DA21C;
extern u8 D_8020C269_func_800DA21C;
extern int D_8012FCC0_func_800DA21C[];
void func_800DA21C(int arg0) {
    int var;
    Entry_func_800DA21C *p;
    int a;
    p = &D_8020B780_func_800DA21C[arg0];
    if (arg0 == 0) {
        var = D_8020C268_func_800DA21C;
    } else {
        var = D_8020C269_func_800DA21C;
    }
    p->unk3FC = var;
    p->unk1A5 = D_8012FCC0_func_800DA21C[var];
    a = p->unk1A5;
    if (a < p->unk1A4) {
        p->unk1A4 = a;
    }
}

struct S_func_800DA290 { char pad[0x1a4]; unsigned char a; unsigned char b; char pad2[0x3fc-0x1a6]; int c; char pad3[0x45c-0x400]; };
extern struct S_func_800DA290 D_8020B780_func_800DA290[];
extern unsigned char D_8020C268_func_800DA290;
extern unsigned char D_8020C269_func_800DA290;
extern int D_8012FCC0_func_800DA290[];
void func_800DA290(int arg0) {
    unsigned char v;
    struct S_func_800DA290 *p;
    p = &D_8020B780_func_800DA290[arg0];
    if (arg0 == 0) {
        v = D_8020C269_func_800DA290;
    } else {
        v = D_8020C268_func_800DA290;
    }
    p->c = v;

    p->b = D_8012FCC0_func_800DA290[v];
    if (p->b < p->a) {
        p->a = p->b;
    }
}

void func_800DA304(int *a0) {
    int v = *a0;
    if (v != 0 && v != -1) {
        *a0 = v - 1;
    }
}









typedef struct {
    u8 pad0[0x1FB];
    u8 f1FB;
    s8 f1FC;
    u8 pad1FD[4];
    u8 f201;
    u8 pad202[3];
    u8 f205;
    s8 f206;
    u8 pad207[4];
    u8 f20B;
    u8 pad20C[8];
    s32 f214;
    u8 pad218[0xC];
    s32 f224;
    u8 pad228[0xC];
    s32 f234;
    u8 pad238[0xC];
    s32 f244;
    u8 pad248[0xC];
    s32 f254;
    u8 pad258[9];
    u8 f261;
    u8 pad262[2];
    s32 f264;
    u8 f268;
    u8 pad269[0xB];
    s32 f274;
    u8 pad278[0xC];
    s32 f284;
    u8 pad288[0xC];
    s32 f294;
    u8 pad298[9];
    u8 f2A1;
    u8 pad2A2[2];
    s32 f2A4;
    u8 f2A8;
    u8 pad2A9[0xB];
    s32 f2B4;
    u8 pad2B8[0xC];
    s32 f2C4;
    u8 pad2C8[0xC];
    s32 f2D4;
    u8 pad2D8[0x18];
    s32 f2F0;
    s32 f2F4;
    u8 pad2F8[4];
    s32 f2FC[32];
} S_func_800DA328;
extern S_func_800DA328 *D_8020AD64_func_800DA328;
extern s32 D_8020FED4_func_800DA328;
void func_800AC384_func_800DA328();
void func_800AB9B4_func_800DA328();
void func_800DA304_func_800DA328();
void func_800DA328(void) {
    s32 i;
    s32 bit;
    if (D_8020FED4_func_800DA328 == 0) {
        return;
    }
    for (i = 0, bit = 1; i < 32; i++) {
        if (D_8020AD64_func_800DA328->f2FC[i] != 0 && D_8020AD64_func_800DA328->f2FC[i] != -1) {
            D_8020AD64_func_800DA328->f2FC[i]--;
            if (D_8020AD64_func_800DA328->f2FC[i] == 0 && !(D_8020AD64_func_800DA328->f2F4 & bit)) {
                func_800AC384_func_800DA328(0xB9);
                D_8020AD64_func_800DA328->f2F0 &= bit ^ 0xFFFFFFFF;
                if (bit == 0x80) {
                    func_800AB9B4_func_800DA328();
                }
            }
        }
        bit <<= 1;
    }
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f214);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f224);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f234);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f244);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f254);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f264);
    if (D_8020AD64_func_800DA328->f264 == 0 && D_8020AD64_func_800DA328->f268 != 0) {
        D_8020AD64_func_800DA328->f201 = 0;
        D_8020AD64_func_800DA328->f1FB = 0;
        D_8020AD64_func_800DA328->f1FC = -1;
        D_8020AD64_func_800DA328->f261 = 0;
        D_8020AD64_func_800DA328->f268 = 0;
    }
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f274);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f284);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f294);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f2A4);
    if (D_8020AD64_func_800DA328->f2A4 == 0 && D_8020AD64_func_800DA328->f2A8 != 0) {
        D_8020AD64_func_800DA328->f20B = 0;
        D_8020AD64_func_800DA328->f205 = 0;
        D_8020AD64_func_800DA328->f206 = -1;
        D_8020AD64_func_800DA328->f2A1 = 0;
        D_8020AD64_func_800DA328->f2A8 = 0;
    }
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f2B4);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f2C4);
    func_800DA304_func_800DA328(&D_8020AD64_func_800DA328->f2D4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA53C.s")

typedef struct { char pad[4]; short f; char pad2[0x1F]; unsigned char unk25; char pad3[0x2C2]; unsigned char unk2E8; unsigned char unk2E9; } S_func_800DA798;
extern S_func_800DA798 *D_8020AD64_func_800DA798;
void func_800DA798(int arg0, int arg1) {
    D_8020AD64_func_800DA798->unk2E8 = arg0;
    D_8020AD64_func_800DA798->unk2E9 = arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA7B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA9F4.s")

typedef struct { short unk0; char pad[1]; char unk3; char unk4; char pad2[4]; char unk9; } A_func_800DAC34;
typedef struct { unsigned char unk0; unsigned char unk1; } B_func_800DAC34;
typedef struct { unsigned char unk0; char pad[3]; int unk4; } C_func_800DAC34;
typedef struct { unsigned char unk0; unsigned char unk1; char pad[3]; unsigned char unk5; char pad2[6]; unsigned char unkC; } D_func_800DAC34;
typedef struct { char pad[0xA3]; unsigned char unkA3; } E_func_800DAC34;
extern int D_8020FED8_func_800DAC34;
extern int D_8020C104_func_800DAC34;
void func_800DAC34(A_func_800DAC34 *arg0, B_func_800DAC34 *arg1, C_func_800DAC34 *arg2, D_func_800DAC34 *arg3, B_func_800DAC34 *arg4, E_func_800DAC34 *arg5) {
    int ff = 0xFF;
    int m = -1;
    if (D_8020FED8_func_800DAC34 != 1 || D_8020C104_func_800DAC34 != 0) {
        arg0->unk0 = ff;
        arg0->unk4 = m;
        arg0->unk3 = arg3->unk1 = 0;
        arg3->unk0 = ff;
        if (arg3->unkC == 0) {
            arg0->unk9 = arg3->unk5 = 0;
        }
        if ((arg5->unkA3 & 0xC0) != 0x40) {
            arg1->unk1 = 0;
            arg1->unk0 = ff;
        } else {
            arg2->unk4 = 0;
            arg2->unk0 = ff;
            arg4->unk1 = 0;
            arg4->unk0 = ff;
        }
    }
}

typedef struct {
    char pad[0x84]; short unk84; char pad2[0x2B9-0x86]; unsigned char unk2B9;
    char pad3[0x2F0-0x2BA]; int unk2F0; int unk2F4; char pad4[4]; int unk2FC;
    char pad5[0x37C-0x300]; int unk37C;
} S_func_800DACC0;
extern S_func_800DACC0 *D_8020AD6C_func_800DACC0;
void func_800AB9B4_func_800DACC0();
void func_800DACC0(S_func_800DACC0 *a0, S_func_800DACC0 *a1) {
    int i;
    int mask;
    int v = a0->unk2F0;
    mask = 1;
    i = 0;
    do {
        if (v & mask) {
            ((S_func_800DACC0 *)((char *)a0 + i * 4))->unk37C -= a1->unk84;
            v = a0->unk2F0;
        }
        i++;
        mask *= 2;
    } while (i < 0x20);
    i = 0;
    if (v & 1) {
        a1->unk84 = 0;
    }
    mask = 1; do {
        S_func_800DACC0 *p = (S_func_800DACC0 *)((char *)a0 + i * 4);
        if ((a0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4_func_800DACC0();
                D_8020AD6C_func_800DACC0->unk2B9 = 0;
            }
            if (!(a0->unk2F4 & mask)) {
                a0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
        i++;
        mask *= 2;
    } while (i != 0x20);
}


typedef struct { char pad[0x84]; short unk84; } B_func_800DADF4;
typedef struct { char pad[0x2F0]; int unk2F0; char pad2[0x88]; int unk37C[32]; } A_func_800DADF4;
void func_800DADF4(A_func_800DADF4 *arg0, B_func_800DADF4 *arg1) {
    int i;
    int mask;
    for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
        if (arg0->unk2F0 & mask) {
            arg0->unk37C[i] -= arg1->unk84;
        }
    }
}

typedef struct { char pad[0x2F0]; int unk2F0; int unk2F4; char pad3[0x2FC-0x2F8]; int unk2FC; char pad2[0x37C-0x300]; int unk37C; } A_func_800DAEC4;
typedef struct { char pad[0x84]; short unk84; } B_func_800DAEC4;
typedef struct { char pad[0x2B9]; unsigned char unk2B9; } C_func_800DAEC4;
extern C_func_800DAEC4 *D_8020AD6C_func_800DAEC4;
void func_800AB9B4_func_800DAEC4();
void func_800DAEC4(A_func_800DAEC4 *arg0, B_func_800DAEC4 *arg1) {
    A_func_800DAEC4 *p;
    int i;
    int mask;
    if (arg0->unk2F0 & 1) {
        arg1->unk84 = 0;
    }
    for (i = 0, mask = 1; i < 0x20; i++, mask *= 2) {
        p = (A_func_800DAEC4 *)((char *)arg0 + i * 4);
        if ((arg0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4_func_800DAEC4();
                D_8020AD6C_func_800DAEC4->unk2B9 = 0;
            }
            if (!(arg0->unk2F4 & mask)) {
                arg0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
    }
}



struct A_func_800DAFB8 { char pad0[0x2B9]; u8 unk2B9; };
struct B_func_800DAFB8 { char pad0[0x32]; s16 unk32; char pad34[0x2F0-0x34]; int unk2F0; char pad2F4[4]; int unk2F8; char pad2FC[0x400-0x2FC]; u8 unk400; char pad401[0x424-0x401]; int unk424; };
extern struct A_func_800DAFB8 *D_801224C0_func_800DAFB8;
extern struct B_func_800DAFB8 D_8020B780_func_800DAFB8[];
extern int D_8020C044_func_800DAFB8;
extern int D_8020C104_func_800DAFB8;
extern int D_8020FED8_func_800DAFB8;
void func_800AC384_func_800DAFB8(int, int);
void func_800B21DC_func_800DAFB8(struct A_func_800DAFB8 *, int, int, int, int, int, int, int);
void func_800DAFB8(int arg0) {
    struct A_func_800DAFB8 *s0 = (struct A_func_800DAFB8 *)(arg0 * 0x2D8 + (char *)D_801224C0_func_800DAFB8);
    struct B_func_800DAFB8 *t0;
    if (s0->unk2B9 != 0 && !(D_8020C044_func_800DAFB8 & 0xF)) {
        func_800AC384_func_800DAFB8(0xC2, arg0);
    }
    t0 = (struct B_func_800DAFB8 *)((char *)D_8020B780_func_800DAFB8 + arg0 * 0x45C);
    if (t0->unk2F0 & 1) {
        switch (t0->unk400) {
        case 1:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0x7F, 0, 0, 2);
            break;
        case 2:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xBF, 0, 0, 2);
            break;
        case 3:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
            break;
        }
        }
    if (t0->unk2F0 & 0x800) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0, 0, 2);
        }
    if (t0->unk2F0 & 0x200000) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0x7F, 0x7D, 2);
        }
    if (t0->unk2F0 & 0x60000000) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0xFF, 0xBF, 2);
    }
    if (t0->unk424 != 0) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0, 0, 2);
    }
    if (t0->unk2F8 & 0x80) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
    }
    if ((D_8020FED8_func_800DAFB8 != 1 || D_8020C104_func_800DAFB8 != 0) && t0->unk32 != 0) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0xFF, 0, 2);
    }
}

extern unsigned char D_8020C26C_func_800DB2D8;
void func_8009AAAC_func_800DB2D8(int, int, int, int, int, int);
void func_800DAFB8_func_800DB2D8(int);
void func_800DB2D8(void) {
    if (D_8020C26C_func_800DB2D8 != 0) {
        D_8020C26C_func_800DB2D8--;
        if (D_8020C26C_func_800DB2D8 % 3 == 0) {
            func_8009AAAC_func_800DB2D8(5, 0, 1, 0xC8, 0xC8, 0xC8);
        }
    }
    func_800DAFB8_func_800DB2D8(0);
    func_800DAFB8_func_800DB2D8(1);
}

typedef struct { char pad24[0x24]; unsigned char unk24; char pad30[0xB]; short unk30; short unk32; char pad2F8[0x2C4]; int unk2F8; char pad403[0x107]; unsigned char unk403; char pad42C[0x28]; int unk42C; } S_func_800DB350;
typedef struct { char pad58[0x58]; int unk58; } T_func_800DB350;
extern T_func_800DB350 D_8020FE80_func_800DB350;
extern int D_8020C104_func_800DB350;
extern int D_8020C2E4_func_800DB350;
void func_800DB350(S_func_800DB350 *a0, int a1, S_func_800DB350 *a2, S_func_800DB350 *a3) {
    if (D_8020FE80_func_800DB350.unk58 == 1 && D_8020C104_func_800DB350 == 0) {
        goto dec30;
    }
    if (a0->unk32 != 0) {
        a0->unk32 -= a1;
        if (a0->unk32 < 0) {
            a0->unk32 = 0;
            a0->unk30 = a0->unk32;
        }
    } else {
dec30:
        a0->unk30 -= a1;
    }
    if (a0->unk30 < 0) {
        a0->unk30 = 0;
    }
    if (a0->unk30 == 0 && a0->unk32 == 0 && (a0->unk2F8 & 0x100)) {
        if (a0->unk403 < 10) {
            a0->unk32 = 200 - a0->unk403 * 20;
            a0->unk403++;
        }
    }
    if ((a0->unk2F8 & 0x80) && a1 > 0) {
        if (a3->unk24 & 0x80) {
            a3->unk24 &= 0x7F;
        } else {
            if (a2->unk32 != 0) {
                a2->unk32 -= a1;
                if (a2->unk32 < 0) {
                    a2->unk32 = 0;
                    a2->unk30 = a2->unk32;
                }
            } else {
                a2->unk30 -= a1;
            }
            if (a2->unk30 < 0) {
                a2->unk30 = 0;
            }
        }
    }
    if (D_8020FE80_func_800DB350.unk58 == 1 && D_8020C104_func_800DB350 == 0) {
        if (D_8020C2E4_func_800DB350 != 0) {
            a0->unk30 = 200;
            return;
        }
        if (a0->unk30 == 0) {
            a0->unk30 = 1;
        }
        a0->unk42C = 0x50;
    }
}

typedef struct { char pad0[0x1A4]; unsigned char unk1A4; char pad1[0x45B]; unsigned char unk600; } S_func_800DB4E4;
extern S_func_800DB4E4 D_8020B780_func_800DB4E4;
void func_800DB4E4(void) { D_8020B780_func_800DB4E4.unk1A4 = D_8020B780_func_800DB4E4.unk600 = 1; }

typedef struct { char pad0[0x20C]; unsigned char unk20C; unsigned char unk20D; char pad20E[0xE]; unsigned char unk21C; unsigned char unk21D; char pad21E[0xE]; unsigned char unk22C; unsigned char unk22D; char pad22E[0xE]; unsigned char unk23C; unsigned char unk23D; char pad23E[0xE]; unsigned char unk24C; unsigned char unk24D; } S_func_800DB4FC;
extern S_func_800DB4FC *D_8020AD64_func_800DB4FC;
int func_800DB4FC(int a, int b) {
    if (a == D_8020AD64_func_800DB4FC->unk20C && b == D_8020AD64_func_800DB4FC->unk20D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk21C && b == D_8020AD64_func_800DB4FC->unk21D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk22C && b == D_8020AD64_func_800DB4FC->unk22D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk23C && b == D_8020AD64_func_800DB4FC->unk23D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk24C && b == D_8020AD64_func_800DB4FC->unk24D) return 0;
    return 1;
}

extern int D_8020C094_func_800DB5B0; extern int D_8020C084_func_800DB5B0;
int func_800DB5B0(int a0){
 if(D_8020C094_func_800DB5B0==0){
  if(D_8020C084_func_800DB5B0>=0x1E) D_8020C094_func_800DB5B0=0; else D_8020C094_func_800DB5B0=4;
 } else {
  D_8020C094_func_800DB5B0--;
  return a0;
 }
 if(a0>=2) a0--;
 return a0;
}

typedef struct { char pad[0x145]; char unk145; } S_func_800DB614;
extern int func_800AC384_func_800DB614(int, S_func_800DB614 *);
extern int func_800DB5B0_func_800DB614(int, S_func_800DB614 *);
extern int D_8020AE9C_func_800DB614;
extern S_func_800DB614 D_8020B780_func_800DB614;
extern S_func_800DB614 D_8020BBDC_func_800DB614;
extern int D_8020C038_func_800DB614;
extern int D_8020C084_func_800DB614;
extern int D_8020C088_func_800DB614;
void func_800DB614(int arg0) {
    S_func_800DB614 *var;
    int x;
    if (D_8020AE9C_func_800DB614 == (D_8020C038_func_800DB614 ^ arg0)) {
        var = &D_8020B780_func_800DB614;
    } else {
        var = &D_8020BBDC_func_800DB614;
    }
    x = func_800AC384_func_800DB614(0xC5, var);
    if (D_8020C088_func_800DB614 < 0x3E7) {
        D_8020C088_func_800DB614++;
    }
    var->unk145 = 0;
    D_8020C084_func_800DB614 = func_800DB5B0_func_800DB614(D_8020C084_func_800DB614, var);
}

typedef struct { char pad[0x25]; unsigned char unk25; char pad2[0x1C]; unsigned char unk42; } S_func_800DB698;
extern S_func_800DB698 D_8020B780_func_800DB698;
extern S_func_800DB698 D_8020BBDC_func_800DB698;
extern int D_8020AE9C_func_800DB698;
extern int D_8020C038_func_800DB698;
extern int D_8020C08C_func_800DB698;
extern int D_8020C084_func_800DB698;
extern int D_8020C088_func_800DB698;
extern int D_8020C2D0_func_800DB698;
extern int D_8020FED4_func_800DB698;
typedef struct { char pad[4]; int unk4; } T_func_800DB698;
extern T_func_800DB698 *D_8020AD6C_func_800DB698;
void func_800AC384_func_800DB698(int);
void func_800DE5E0_func_800DB698(void);
void func_800DED20_func_800DB698(void);
void func_80097248(void);
void func_8009A674_func_800DB698(int, int, int);
void func_800DB698(int arg0) {
    S_func_800DB698 *p;
    if (D_8020AE9C_func_800DB698 == (D_8020C038_func_800DB698 ^ arg0)) {
        p = &D_8020B780_func_800DB698;
    } else {
        p = &D_8020BBDC_func_800DB698;
    }
    if (D_8020C08C_func_800DB698 == 1) {
        func_800AC384_func_800DB698(0x81);
        func_800AC384_func_800DB698(0x90);
        func_800AC384_func_800DB698(0x96);
    } else {
        D_8020C084_func_800DB698 += 1;
        D_8020C088_func_800DB698 -= 0xA;
        func_800AC384_func_800DB698(0xC6);
    }
    if (D_8020C084_func_800DB698 >= 0x42) {
        D_8020C084_func_800DB698 = 0x41;
    }
    if (D_8020C088_func_800DB698 < 0) {
        D_8020C088_func_800DB698 = 0;
    }
    if (--D_8020C08C_func_800DB698 == 0) {
        p->unk25 |= 0x20;
        p->unk42 = 0x2A;
        func_800DE5E0_func_800DB698();
        func_800DED20_func_800DB698();
        if (D_8020C2D0_func_800DB698 == 0) {
            if (D_8020FED4_func_800DB698 != 0) func_80097248(); else func_8009A674_func_800DB698(5, 0x1E, D_8020AD6C_func_800DB698->unk4);
            D_8020C2D0_func_800DB698 = 0x1E;
        }
    }
}

       
struct P_func_800DB80C { char pad0[0x14]; s16 unk14; char pad1[0x124 - 0x16]; u16 unk124; u16 unk126; char pad2[0x145 - 0x128]; u8 unk145; };
extern struct P_func_800DB80C *D_801224C0_func_800DB80C;
extern s32 D_8020AE9C_func_800DB80C;
extern s32 D_8020C038_func_800DB80C;
extern s32 D_8020C084_func_800DB80C;
extern s32 D_8020C088_func_800DB80C;
extern s32 D_8020C104_func_800DB80C;
extern s32 D_8020C2E4_func_800DB80C;
extern s32 D_8020FED8_func_800DB80C;
s32 func_800AC384_func_800DB80C(s32);
void func_800B86C0_func_800DB80C(void);
s32 func_800DB5B0_func_800DB80C(s32);
void func_800DB614_func_800DB80C(s32);
void func_800DB698_func_800DB80C(s32);
void func_800DB80C(struct P_func_800DB80C *arg0, struct P_func_800DB80C *arg1, s32 arg2) {
    struct P_func_800DB80C *temp = arg1;
    if (arg1 == D_801224C0_func_800DB80C) {
        arg1 = (struct P_func_800DB80C *)((char *)D_801224C0_func_800DB80C + 0x2D8);
    } else {
        arg1 = D_801224C0_func_800DB80C;
    }
    if (D_8020FED8_func_800DB80C == 1 && D_8020C104_func_800DB80C == 0 && D_8020C2E4_func_800DB80C != 0) {
        if (D_8020AE9C_func_800DB80C != D_8020C038_func_800DB80C) {
            if (arg0->unk145 == 2 && arg1->unk124 == 1) {
                return;
            }
            if (arg0->unk145 == 1 && temp->unk126 == 1) {
                func_800DB614_func_800DB80C(arg2 ^ 1);
            } else if (arg0->unk145 == 2 && temp->unk126 == 2) {
                func_800DB614_func_800DB80C(arg2 ^ 1);
            } else if (arg0->unk145 == 3 && (temp->unk126 == 3 || temp->unk126 == 0xB)) {
                if (arg2 == 1) {
                    if (arg1->unk124 == 1) {
                        func_800DB614_func_800DB80C(arg2 ^ 1);
                    }
                } else {
                    func_800DB614_func_800DB80C(arg2 ^ 1);
                }
            } else if (arg0->unk145 == 0) {
                if (arg2 == 0) {
                    if (arg1->unk126 != 0 || arg0->unk14 == 0xB) {
                        func_800AC384_func_800DB80C(0xC5);
                        D_8020C088_func_800DB80C += 2;
                        D_8020C084_func_800DB80C = func_800DB5B0_func_800DB80C(D_8020C084_func_800DB80C);
                    } else {
                        func_800DB698_func_800DB80C(arg2 ^ 1);
                    }
                } else {
                    func_800DB698_func_800DB80C(arg2 ^ 1);
                }
            } else if (arg2 != 0) {
                func_800DB698_func_800DB80C(arg2 ^ 1);
            }
        } else {
            func_800DB698_func_800DB80C(arg2);
        }
        func_800B86C0_func_800DB80C();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DB9F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DBC28.s")

      
s32 func_800DBFE4(u8 *arg0, s32 arg1) {
    s32 x;
    switch (arg1) {
    case 0:
        x = arg0[0];
        arg0[0] = 0xFF;
        break;
    case 1:
        x = arg0[1];
        arg0[1] = 0xFF;
        break;
    case 2:
        x = arg0[2];
        arg0[2] = 0xFF;
        break;
    case 3:
        x = arg0[3];
        arg0[3] = 0xFF;
        break;
    }
    return x;
}

typedef struct { unsigned short f0; char pad[8]; unsigned short fA; char pad2[8]; unsigned short f14; char pad3[8]; unsigned short f1E; } S_func_800DC068;
typedef struct { int idx; unsigned char val; char pad[3]; } E_func_800DC068;
int func_80098B28(void);
int func_800DC068(S_func_800DC068 *arg0, E_func_800DC068 *arg1) {
    E_func_800DC068 arr[4];
    int r;
    unsigned int n;
    n = 0;
    if (arg0->f0 != 0xFF) {
        arr[n].idx = 0;
        arr[n].val = arg0->f0;
        n++;
    }
    if (arg0->fA != 0xFF) {
        arr[n].idx = 1;
        arr[n].val = arg0->fA;
        n++;
    }
    if (arg0->f14 != 0xFF) {
        arr[n].idx = 2;
        arr[n].val = arg0->f14;
        n++;
    }
    if (arg0->f1E != 0xFF) {
        arr[n].idx = 3;
        arr[n].val = arg0->f1E;
        n++;
    }
    if (n == 0) return 0;
    r = func_80098B28() % n;
    *arg1 = arr[r];
    return 1;
}


void func_800DC16C(unsigned short *a, unsigned short b, unsigned short c, unsigned short *d, unsigned short e) {
    int i;
    a[0] = b;
    a[1] = c;
    for (i = 0; i < 6; i++) {
        a[i + 2] = d[i];
    }
    a[8] = e;
}

       
typedef struct { char pad0[0x268]; u8 unk268; char pad269[0x3F]; u8 unk2A8; char pad2A9[0x46]; u8 unk2EF; } S_func_800DC1D0;
extern S_func_800DC1D0 *D_8020AD64_func_800DC1D0;
s32 func_800DBC28(s32, s32 *, u8 *);
void func_800EAD8C_func_800DC1D0(void);
void func_800DC480_func_800DC1D0(void);
void func_800DC1D0(void) {
    s32 x;
    u8 flag;
    s32 saved;
    if (D_8020AD64_func_800DC1D0->unk2EF == 1) {
        if (func_800DBC28(2, &x, &flag) == 1) {
            D_8020AD64_func_800DC1D0->unk268 = 0;
            func_800EAD8C_func_800DC1D0();
            if (x >= 2) {
                func_800DC480_func_800DC1D0();
                saved = D_8020AD64_func_800DC1D0->unk2EF;
                if (x == 2) {
                    D_8020AD64_func_800DC1D0->unk268 = 0;
                    D_8020AD64_func_800DC1D0->unk2EF = 1;
                } else {
                    D_8020AD64_func_800DC1D0->unk2A8 = 0;
                    D_8020AD64_func_800DC1D0->unk2EF = 0;
                }
                func_800EAD8C_func_800DC1D0();
                D_8020AD64_func_800DC1D0->unk2EF = saved;
                func_800DC480_func_800DC1D0();
            }
        } else {
            D_8020AD64_func_800DC1D0->unk268 = 0;
            func_800EAD8C_func_800DC1D0();
        }
    } else {
        if (func_800DBC28(3, &x, &flag) == 1) {
            D_8020AD64_func_800DC1D0->unk2A8 = 0;
            func_800EAD8C_func_800DC1D0();
            if (x >= 2) {
                func_800DC480_func_800DC1D0();
                saved = D_8020AD64_func_800DC1D0->unk2EF;
                if (x == 2) {
                    D_8020AD64_func_800DC1D0->unk268 = 0;
                    D_8020AD64_func_800DC1D0->unk2EF = 1;
                } else {
                    D_8020AD64_func_800DC1D0->unk2A8 = 0;
                    D_8020AD64_func_800DC1D0->unk2EF = 0;
                }
                func_800EAD8C_func_800DC1D0();
                D_8020AD64_func_800DC1D0->unk2EF = saved;
                func_800DC480_func_800DC1D0();
            }
        } else {
            D_8020AD64_func_800DC1D0->unk2A8 = 0;
            func_800EAD8C_func_800DC1D0();
        }
    }
}

struct A_func_800DC350 { char pad[0x2d8]; };
struct B_func_800DC350 { char pad[0x2fc]; };
struct C_func_800DC350 { char pad[0x45c]; };
struct D_func_800DC350 { char pad[0x170]; };
extern int D_8020AE9C_func_800DC350;
extern int D_8020AEA0_func_800DC350;
extern struct A_func_800DC350 *D_801224C0_func_800DC350;
extern struct A_func_800DC350 *D_8020AD5C_func_800DC350;
extern struct B_func_800DC350 *D_8020AD60_func_800DC350;
extern struct C_func_800DC350 *D_8020AD64_func_800DC350;
extern struct D_func_800DC350 *D_8020AD68_func_800DC350;
extern struct A_func_800DC350 *D_8020AD6C_func_800DC350;
extern struct B_func_800DC350 *D_8020AD70_func_800DC350;
extern struct C_func_800DC350 *D_8020AD74_func_800DC350;
extern struct D_func_800DC350 *D_8020AD78_func_800DC350;
extern struct B_func_800DC350 D_8020AEA8_func_800DC350[];
extern struct C_func_800DC350 D_8020B780_func_800DC350[];
extern struct D_func_800DC350 D_8020B4A0_func_800DC350[];
void func_800DC350(int arg0, int arg1) {
    D_8020AE9C_func_800DC350 = arg0;
    D_8020AEA0_func_800DC350 = arg1;
    D_8020AD5C_func_800DC350 = D_801224C0_func_800DC350 + arg0;
    D_8020AD60_func_800DC350 = &D_8020AEA8_func_800DC350[arg0];
    D_8020AD64_func_800DC350 = &D_8020B780_func_800DC350[arg0];
    D_8020AD68_func_800DC350 = &D_8020B4A0_func_800DC350[arg0];
    D_8020AD6C_func_800DC350 = D_801224C0_func_800DC350 + arg1;
    D_8020AD70_func_800DC350 = &D_8020AEA8_func_800DC350[arg1];
    D_8020AD74_func_800DC350 = &D_8020B780_func_800DC350[arg1];
    D_8020AD78_func_800DC350 = &D_8020B4A0_func_800DC350[arg1];
}

extern int D_8020AD5C_func_800DC480[];
extern int D_8020AD60_func_800DC480[];
extern int D_8020AD64_func_800DC480[];
extern int D_8020AD68_func_800DC480[];
extern int D_8020AD6C_func_800DC480[];
extern int D_8020AD70_func_800DC480[];
extern int D_8020AD74_func_800DC480[];
extern int D_8020AD78_func_800DC480[];
extern int D_8020AE9C_func_800DC480[];
extern int D_8020AEA0_func_800DC480[];
void func_800DC480(void) {
    int t;
    t = D_8020AD5C_func_800DC480[0];
    D_8020AD5C_func_800DC480[0] = D_8020AD6C_func_800DC480[0];
    D_8020AD6C_func_800DC480[0] = t;
    t = D_8020AD60_func_800DC480[0];
    D_8020AD60_func_800DC480[0] = D_8020AD70_func_800DC480[0];
    D_8020AD70_func_800DC480[0] = t;
    t = D_8020AD64_func_800DC480[0];
    D_8020AD64_func_800DC480[0] = D_8020AD74_func_800DC480[0];
    D_8020AD74_func_800DC480[0] = t;
    t = D_8020AD68_func_800DC480[0];
    D_8020AD68_func_800DC480[0] = D_8020AD78_func_800DC480[0];
    D_8020AD78_func_800DC480[0] = t;
    t = D_8020AE9C_func_800DC480[0];
    D_8020AE9C_func_800DC480[0] = D_8020AEA0_func_800DC480[0];
    D_8020AEA0_func_800DC480[0] = t;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DC524.s")

struct S_func_800DD56C { char pad[0xA3]; unsigned char fA3; char pad2[0xEC]; int f190; char pad3[0x2C5]; unsigned char f459; };
extern struct S_func_800DD56C *D_8020AD60_func_800DD56C;
extern struct S_func_800DD56C *D_8020AD64_func_800DD56C;
extern int D_8020AE9C_func_800DD56C;
extern unsigned int D_8013F974_func_800DD56C;
int func_800DD56C(int arg0) {
    unsigned int w;
    int v;
    struct S_func_800DD56C *p;
    if ((D_8020AD60_func_800DD56C->fA3 & 0xC0) == 0xC0) {
        p = D_8020AD64_func_800DD56C;
        v = p->f190;
        if (v >= 2 && v < 5) {
            if (D_8020AE9C_func_800DD56C != 0) {
                w = D_8013F974_func_800DD56C >> 0x10;
            } else {
                w = D_8013F974_func_800DD56C;
            }
            if (w & 8) arg0 |= 8;
            if (w & 1) arg0 |= 4;
            if (w & 2) { p->f459 = 1; arg0 |= 0x400; }
        }
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD60C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD878.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DDE38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE474.s")

struct S_func_800DE5E0 { char pad[0x4C]; unsigned char f4C; char pad2[1]; short f4E; short f50; unsigned char f52; char pad3[9]; unsigned char f5C; };
extern struct S_func_800DE5E0 *D_8020AD60_func_800DE5E0;
void func_800DE630_func_800DE5E0();
void func_800DE5E0(void) {
    D_8020AD60_func_800DE5E0->f5C = 0;
    D_8020AD60_func_800DE5E0->f4C = D_8020AD60_func_800DE5E0->f4E = D_8020AD60_func_800DE5E0->f50 = D_8020AD60_func_800DE5E0->f52 = D_8020AD60_func_800DE5E0->f5C;
    func_800DE630_func_800DE5E0();
}



typedef struct { char pad[0x29C]; u8 unk29C[32]; } S_func_800DE630;
extern S_func_800DE630 *D_8020AD60_func_800DE630;
void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60_func_800DE630->unk29C[i] = 0xFF;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE684.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEC04.s")

      
typedef struct { char pad[0x60]; u8 unk60; char pad61; s16 unk62; s16 unk64; u8 unk66; char pad67[5]; u8 unk6C; char pad6D[0xD]; u8 unk7A; } S_func_800DED20;
extern S_func_800DED20 *D_8020AD60_func_800DED20;
extern S_func_800DED20 *D_8020AD64_func_800DED20;
void func_800DED84_func_800DED20();
void func_800DED20(S_func_800DED20 *arg0, s32 arg1, S_func_800DED20 *arg2) {
    D_8020AD60_func_800DED20->unk6C = 0;
    arg0 = D_8020AD60_func_800DED20;
    D_8020AD60_func_800DED20->unk60 = D_8020AD60_func_800DED20->unk62 = D_8020AD60_func_800DED20->unk64 = arg0->unk66 = arg0->unk6C;
    arg2 = D_8020AD64_func_800DED20;
    arg2->unk7A &= 0xF7;
    func_800DED84_func_800DED20(arg0, arg1, arg2);
}

typedef struct { char pad[0x2BC]; unsigned char f[10]; } S_func_800DED84;
extern S_func_800DED84 *D_8020AD60_func_800DED84;
void func_800DED84(void) {
    int x;
    D_8020AD60_func_800DED84->f[9] = 0xFF;
    x = D_8020AD60_func_800DED84->f[9];
    D_8020AD60_func_800DED84->f[8] = x;
    D_8020AD60_func_800DED84->f[7] = x;
    D_8020AD60_func_800DED84->f[6] = x;
    D_8020AD60_func_800DED84->f[5] = x;
    D_8020AD60_func_800DED84->f[4] = x;
    D_8020AD60_func_800DED84->f[3] = x;
    D_8020AD60_func_800DED84->f[2] = x;
    D_8020AD60_func_800DED84->f[1] = x;
    D_8020AD60_func_800DED84->f[0] = x;
}

       
struct S_func_800DEDE8 { s8 pad0[4]; s16 f4; s8 pad1[0x26-6]; u8 f26; s8 pad2[0x35-0x27]; u8 f35; s8 pad3[0xEC-0x36]; s32 fEC; };
extern struct S_func_800DEDE8 * volatile D_8020AD64_func_800DEDE8; extern s32 D_8020AD5C_func_800DEDE8; extern struct S_func_800DEDE8 *D_8020AD68_func_800DEDE8;
extern struct S_func_800DEDE8 *D_8020AD78_func_800DEDE8; extern struct S_func_800DEDE8 *D_8020AD74_func_800DEDE8;
extern void func_800F53E0_func_800DEDE8(s32, struct S_func_800DEDE8 *, struct S_func_800DEDE8 **); extern void func_800F558C_func_800DEDE8();
void func_800DEDE8(void){u8 b[2]; u8 *a[2]; struct S_func_800DEDE8 *s; s16 v0;
 func_800F53E0_func_800DEDE8(D_8020AD5C_func_800DEDE8,D_8020AD64_func_800DEDE8,&D_8020AD64_func_800DEDE8);
 s=D_8020AD64_func_800DEDE8; if(s->f35&0xC)return; v0=s->f4;
 if(v0>=0x20&&v0<0x5E)return;
 if(!(v0==0x145||v0==0x106||v0<0xC0||v0<0x100))return;
 a[0]=(u8*)D_8020AD68_func_800DEDE8->fEC+v0; a[1]=(u8*)D_8020AD78_func_800DEDE8->fEC+D_8020AD74_func_800DEDE8->f4;
 if(*a[0]&2)return; if(*a[1]&4)return;
 b[0]=D_8020AD64_func_800DEDE8->f26; b[1]=D_8020AD64_func_800DEDE8->f35; func_800F558C_func_800DEDE8();
 D_8020AD64_func_800DEDE8->f26=b[0]; D_8020AD64_func_800DEDE8->f35=b[1];}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEEFC.s")

typedef struct { char pad[4]; short unk4; char pad2[0x6C-6]; int unk6C; } S_func_800DEFF4;
typedef struct { char pad[0xA3]; unsigned char unkA3; } T_func_800DEFF4;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } U_func_800DEFF4;
extern int D_8020FED4_func_800DEFF4;
extern T_func_800DEFF4 *D_8020AD60_func_800DEFF4;
extern S_func_800DEFF4 *D_8020AD64_func_800DEFF4;
extern U_func_800DEFF4 *D_8020AD5C_func_800DEFF4;
extern double D_80136410_func_800DEFF4;
float func_800F5500(float, float);
void func_800ED978_func_800DEFF4(int);
void func_800DEFF4(void) {
    short v;
    if (D_8020FED4_func_800DEFF4 != 0 && !(D_8020AD60_func_800DEFF4->unkA3 & 0x40) && D_8020AD64_func_800DEFF4->unk4 < 0xA) {
        if (D_80136410_func_800DEFF4 < (double)func_800F5500(D_8020AD5C_func_800DEFF4->unk28, D_8020AD5C_func_800DEFF4->unk170)) {
            D_8020AD64_func_800DEFF4->unk6C += 1;
            if (D_8020AD64_func_800DEFF4->unk6C >= 0) {
                v = D_8020AD64_func_800DEFF4->unk4;
                if (v == 0) {
                    func_800ED978_func_800DEFF4(0x1D);
                    D_8020AD64_func_800DEFF4->unk6C = 0;
                    v = D_8020AD64_func_800DEFF4->unk4;
                }
                if (v == 5) {
                    func_800ED978_func_800DEFF4(0x1E);
                    D_8020AD64_func_800DEFF4->unk6C = 0;
                }
            }
        } else {
            D_8020AD64_func_800DEFF4->unk6C = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF0FC.s")

typedef struct {
    char pad[0x40];
    unsigned char unk40;
    char pad2[0x2FC - 0x41];
} Entry_func_800DF26C;

extern Entry_func_800DF26C D_8020AEA8_func_800DF26C[];

void func_800DF26C(int arg0, int arg1)
{
    Entry_func_800DF26C *p;

    p = &D_8020AEA8_func_800DF26C[arg0];
    p->unk40 = 0;
    if (arg1 & 0x40) {
        p->unk40 |= 1;
    }
    if (arg1 & 0x80) {
        p->unk40 |= 2;
    }
}

struct A_func_800DF2C0 { char pad[0x104]; int f104; char pad2[0x16C - 0x108]; int f16C; char pad3[0x2B9 - 0x170]; unsigned char f2B9; };
struct B_func_800DF2C0 { char pad[0x26]; unsigned char f26; };
struct C_func_800DF2C0 { char pad[0x18]; float f18; };
extern int D_801224A4_func_800DF2C0;
extern struct A_func_800DF2C0 *D_8020AD5C_func_800DF2C0;
extern struct B_func_800DF2C0 *D_8020AD64_func_800DF2C0;
extern struct C_func_800DF2C0 *D_8020AD60_func_800DF2C0;
extern int D_8020FED4_func_800DF2C0;
void func_800DF2C0(int a0, float a1) {
    if (D_801224A4_func_800DF2C0 * 2 < 0) {
        return;
    }
    if (D_8020AD5C_func_800DF2C0->f2B9 != 0) {
        return;
    }
    if (D_8020AD5C_func_800DF2C0->f104 * 4 < 0) {
        return;
    }
    if (a0 == 0) {
        return;
    }
    if ((unsigned int)D_8020AD5C_func_800DF2C0->f16C >= 0x230) {
        return;
    }
    if (D_8020AD64_func_800DF2C0->f26 & 0x80) {
        if (a0 & 0x80) {
            if (D_8020FED4_func_800DF2C0 != 0) {
                D_8020AD60_func_800DF2C0->f18 += a1;
            } else {
                D_8020AD60_func_800DF2C0->f18 += a1 * 0.5;
            }
        } else {
            if (D_8020FED4_func_800DF2C0 != 0) {
                D_8020AD60_func_800DF2C0->f18 -= a1;
            } else {
                D_8020AD60_func_800DF2C0->f18 -= a1 * 0.5;
            }
        }
    } else {
        if (a0 & 0x80) {
            if (D_8020FED4_func_800DF2C0 != 0) {
                D_8020AD60_func_800DF2C0->f18 -= a1;
            } else {
                D_8020AD60_func_800DF2C0->f18 -= a1 * 0.5;
            }
        } else {
            if (D_8020FED4_func_800DF2C0 != 0) {
                D_8020AD60_func_800DF2C0->f18 += a1;
            } else {
                D_8020AD60_func_800DF2C0->f18 += a1 * 0.5;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF4B0.s")



struct S60_func_800DF81C { char pad[0x40]; u8 unk40; char pad41; short unk42; short unk44; char pad46[0x53-0x46]; u8 unk53; char pad54[0xA3-0x54]; u8 unkA3; };
struct S64_func_800DF81C { char pad[4]; short unk4; char pad6[0x26-6]; u8 unk26; char pad27[0x4A-0x27]; u8 unk4A; };
struct S5C_func_800DF81C { char pad[0x28]; float unk28; char pad2[0x16C-0x2C]; u32 unk16C; float unk170; };
extern struct S60_func_800DF81C *D_8020AD60_func_800DF81C;
extern struct S64_func_800DF81C *D_8020AD64_func_800DF81C;
extern struct S5C_func_800DF81C *D_8020AD5C_func_800DF81C;
extern int D_8020FED4_func_800DF81C;
extern double D_80136418_func_800DF81C;
float func_800F5500_func_800DF81C(float, float);
void func_800ED978_func_800DF81C();
int func_800F286C();
int func_800DF81C(void) {
    short v;
    int a0;
    int temp;
    int a2;
    if (D_8020AD60_func_800DF81C->unkA3 & 0x40) {
        return 0;
    }
    if (D_8020FED4_func_800DF81C == 0) {
        v = D_8020AD64_func_800DF81C->unk4;
        if (v != 0x145 && v != 0x5D && v != 0x5E && v != 0x5F && (D_8020AD60_func_800DF81C->unk42 & 4) && D_8020AD5C_func_800DF81C->unk16C >= 0x79) {
            if ((double)func_800F5500_func_800DF81C(D_8020AD5C_func_800DF81C->unk28, D_8020AD5C_func_800DF81C->unk170) < D_80136418_func_800DF81C) {
                func_800ED978_func_800DF81C(0x145);
            }
            return 1;
        }
        if ((v == 0x145 || v == 0x5D || v == 0x5E) && !(D_8020AD60_func_800DF81C->unk44 & 4)) {
            func_800ED978_func_800DF81C(0x5F);
            return 1;
        }
        a0 = D_8020AD60_func_800DF81C->unk42;
        if (a0 & 0x400) {
            goto block_35;
        }
        if (a0 & 8) {
            goto block_50;
        }
    }
    temp = D_8020AD60_func_800DF81C->unk40;
    a0 = temp & 1;
    a2 = temp & 2;
    if ((a0 != 0 && (D_8020AD64_func_800DF81C->unk26 & 0x80)) || (a2 != 0 && !(D_8020AD64_func_800DF81C->unk26 & 0x80))) {
        goto block_34;
    }
    if ((a0 != 0 && !(D_8020AD64_func_800DF81C->unk26 & 0x80)) || (a2 != 0 && (D_8020AD64_func_800DF81C->unk26 & 0x80))) {
        goto block_49;
    }
    if (func_800F286C(0x24, D_8020AD60_func_800DF81C, a2, &D_8020AD64_func_800DF81C) != 1) {
        if (!(D_8020AD64_func_800DF81C->unk26 & 0x80)) {
            if (((u8 *)&D_8020AD60_func_800DF81C->unk42)[0] & 0x40) {
                goto block_34;
            }
            goto block_41;
        }
        if (((u8 *)&D_8020AD60_func_800DF81C->unk42)[0] & 0x80) {
block_34:
            v = D_8020AD64_func_800DF81C->unk4;
block_35:
            if (v != 0x5E) {
                if (v == 0x145) {
                    return 0;
                }
                if (D_8020FED4_func_800DF81C != 0) {
                    D_8020AD64_func_800DF81C->unk4A |= 2;
                }
                D_8020AD60_func_800DF81C->unk53 = 0;
                func_800ED978_func_800DF81C(0x11);
                return 1;
            }
            goto block_41;
        }
        goto block_41;
    }
block_41:
    if (func_800F286C(0x25) == 1) {
        return 0;
    }
    if (!(D_8020AD64_func_800DF81C->unk26 & 0x80)) {
        if (((u8 *)&D_8020AD60_func_800DF81C->unk42)[0] & 0x80) {
            goto block_49;
        }
        return 0;
    }
    if (!(((u8 *)&D_8020AD60_func_800DF81C->unk42)[0] & 0x40)) {
        return 0;
    }
block_49:
    v = D_8020AD64_func_800DF81C->unk4;
block_50:
    if (v == 0x12) {
        return 0;
    }
    if (v == 0x145) {
        return 0;
    }
    func_800ED978_func_800DF81C(0x12);
    return 1;
}

struct S_func_800DFB4C { char pad[0x28]; float f28; char pad2[0x13]; unsigned char f3F; char pad3[0x130]; float f170; };
extern struct S_func_800DFB4C *D_8020AD5C_func_800DFB4C;
extern struct S_func_800DFB4C *D_8020AD64_func_800DFB4C;
extern double D_80136420_func_800DFB4C;
float func_800F5500_func_800DFB4C(float, float);
void func_800ED978_func_800DFB4C(int);
int func_800DFB4C(int arg0) {
    double x;
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F & 0xF8;
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F | 4;
    x = func_800F5500_func_800DFB4C(D_8020AD5C_func_800DFB4C->f28, D_8020AD5C_func_800DFB4C->f170);
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F & 0xFB;
    if (D_80136420_func_800DFB4C < x) {
        return 0;
    }
    func_800ED978_func_800DFB4C(arg0);
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DFBE8.s")

typedef struct { char pad[0x10]; unsigned short f10; char pad2[0x142]; int f154; char pad3[0x20]; int f178; } A_func_800E0354;
typedef struct { char pad[0x43]; unsigned char f43; } B_func_800E0354;
typedef struct { char pad[2]; unsigned short f2; } C_func_800E0354;
extern A_func_800E0354 *D_8020AD64_func_800E0354;
extern B_func_800E0354 *D_8020AD60_func_800E0354;
extern C_func_800E0354 D_8020ADC8_func_800E0354;
extern int D_8020FED4_func_800E0354;
int func_800D6020(void);
int func_800F286C_func_800E0354(int);
void func_800ED978_func_800E0354(int);
int func_800E0354(void) {
    int id;
    if (D_8020AD64_func_800E0354->f178 == 0) return 0;
    if (!(D_8020AD60_func_800E0354->f43 & 0x20)) return 0;
    id = 0x57;
    if (func_800D6020() != 0) return 0;
    if (D_8020FED4_func_800E0354 == 0) {
        if (func_800F286C_func_800E0354(0x17) != 1) {
            id = 0x54;
        }
    }
    if (id == 0x57 && D_8020AD64_func_800E0354->f154 != 0) return 0;
    func_800ED978_func_800E0354(id);
    D_8020AD64_func_800E0354->f10 = D_8020ADC8_func_800E0354.f2;
    D_8020ADC8_func_800E0354.f2 = 0;
    return 1;
}

typedef struct { char pad0[0x44]; unsigned char unk44; } A_func_800E043C;
typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x458-0x27]; unsigned char unk458; } B_func_800E043C;
typedef struct { char pad0[0x100]; float unk100; } C_func_800E043C;
extern A_func_800E043C *D_8020AD60_func_800E043C;
extern B_func_800E043C *D_8020AD64_func_800E043C;
extern C_func_800E043C *D_8020AD5C_func_800E043C;
void func_800ED978_func_800E043C();
int func_800E043C(void) {
    int x;
    int a;
    x = D_8020AD60_func_800E043C->unk44;
    if (!(x & 0x10)) {
        return 0;
    }
    if (!(D_8020AD64_func_800E043C->unk26 & 0x80)) {
        if (x & 0xC0) {
            if (!(x & 0x80)) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    } else {
        if (x & 0xC0) {
            if (x & 0x80) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    }
    goto Lend;
L10:
    a = 0xA;
    goto Lend;
L11:
    a = 0xB;
Lend:
    D_8020AD64_func_800E043C->unk458 = 0;
    D_8020AD5C_func_800E043C->unk100 = 0.0f;
    func_800ED978_func_800E043C(a);
    return 1;
}

typedef struct { char pad[0x27]; unsigned char unk27; char pad2[0x44-0x28]; unsigned char unk44; unsigned char unk45; char pad3[0x5D-0x46]; unsigned char unk5D; } A_func_800E04EC;
typedef struct { char pad[4]; short unk4; char pad2[0x14-6]; short unk14; char pad3[0x4D-0x16]; unsigned char unk4D; char pad4[0x194-0x4E]; float unk194; float unk198; float unk19C; } B_func_800E04EC;
typedef struct { char pad[4]; int unk4; char pad2[0x1B8-8]; float unk1B8; float unk1BC; float unk1C0; } C_func_800E04EC;
extern A_func_800E04EC *D_8020AD60_func_800E04EC;
extern B_func_800E04EC *D_8020AD64_func_800E04EC;
extern C_func_800E04EC *D_8020AD5C_func_800E04EC;
void func_800ED978_func_800E04EC(int);
int func_800E04EC(void) {
    short a;
    short v;
    if (!(D_8020AD60_func_800E04EC->unk44 & 0x20)) {
        D_8020AD60_func_800E04EC->unk5D = 0;
        return 0;
    }
    D_8020AD60_func_800E04EC->unk5D++;
    if (D_8020AD60_func_800E04EC->unk5D <= 0) return 0;
    a = D_8020AD64_func_800E04EC->unk4;
    if (a != 0x1E && a != 0xAA) {
    v = D_8020AD64_func_800E04EC->unk14;
    if (v == 0x17 || v == 0x10) {
        if (a >= 0x120 && a < 0x124) {
            if (D_8020AD60_func_800E04EC->unk45 & 0x40) {
                func_800ED978_func_800E04EC(0xAA);
                D_8020AD64_func_800E04EC->unk4D = 4;
            } else {
                func_800ED978_func_800E04EC(3);
                D_8020AD64_func_800E04EC->unk4D = 0;
            }
        } else {
            func_800ED978_func_800E04EC(0xAA);
            D_8020AD64_func_800E04EC->unk4D = 4;
        }
    } else if (v != 0x16) {
        func_800ED978_func_800E04EC(3);
        if (D_8020AD5C_func_800E04EC->unk4 == 0xFF || D_8020AD5C_func_800E04EC->unk4 == 3 || D_8020AD5C_func_800E04EC->unk4 == 7) {
            D_8020AD60_func_800E04EC->unk27 = 1;
            D_8020AD64_func_800E04EC->unk194 = D_8020AD5C_func_800E04EC->unk1B8;
            D_8020AD64_func_800E04EC->unk198 = D_8020AD5C_func_800E04EC->unk1BC;
            D_8020AD64_func_800E04EC->unk19C = D_8020AD5C_func_800E04EC->unk1C0;
            D_8020AD5C_func_800E04EC->unk1B8 = D_8020AD5C_func_800E04EC->unk1BC = D_8020AD5C_func_800E04EC->unk1C0 = 0.0f;
        }
    }
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E06B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E0E28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E11A4.s")
