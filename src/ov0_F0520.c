#include "common.h"

       
extern s32 D_8013F97C_func_80367990;
extern s32 D_8013F984_func_80367990;
extern u8 D_80208290_func_80367990[];
extern s32 D_80372874_func_80367990;
extern s32 D_80372878_func_80367990;
extern s32 D_8037287C_func_80367990[];
extern s32 D_80372884_func_80367990[];
extern u8 D_80372C04_func_80367990[];
extern u8 *D_80372E04_func_80367990[];
extern u8 *D_80372E0C_func_80367990[];
extern u16 *D_8037398C_func_80367990;
extern u16 D_80373990_func_80367990;
extern s32 D_80373994_func_80367990;
extern s32 D_80375D28_func_80367990[];
extern s32 D_80375D48_func_80367990[];
extern s32 D_80375D68_func_80367990[];
extern s32 D_80375D88_func_80367990;
extern s32 D_80376094_func_80367990;
extern s32 D_80376098_func_80367990;
extern s32 D_8037609C_func_80367990;
extern s32 D_803760A0_func_80367990;
extern void func_80096450_func_80367990(s32);
extern void func_800AC384_func_80367990(s32);
extern void func_800AE02C_func_80367990(void);
extern void func_800AEA3C_func_80367990(u8 *, s32, s32, u16 *);
extern void func_80368158_func_80367990(u8 *, s32, s32, f32, s32);
s32 func_80367990(void) {
    u8 dummy[64];
    s32 *p;
    s32 *q;
    s32 c;
    func_80096450_func_80367990(1);
    func_800AE02C_func_80367990();
    func_80368158_func_80367990(D_80372C04_func_80367990, D_80372878_func_80367990, D_80372874_func_80367990, 1.0f, 6);
    func_80368158_func_80367990(D_80372E04_func_80367990[D_80372878_func_80367990], D_8037287C_func_80367990[D_80372878_func_80367990], D_80372874_func_80367990, 1.0f, 5);
    func_80368158_func_80367990(D_80372E0C_func_80367990[D_80372878_func_80367990], D_80372884_func_80367990[D_80372878_func_80367990], D_80372874_func_80367990, 0.75f, 0);
    { s32 i; for (i = 0; i < 8; i++) { D_80375D48_func_80367990[i] = 0; D_80375D68_func_80367990[i] = 0; } }
    D_80375D48_func_80367990[7] = D_80375D28_func_80367990[7];
    switch (D_80372874_func_80367990) {
    case 1:
        D_80375D48_func_80367990[1] = D_80375D28_func_80367990[4];
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[2] = D_80375D28_func_80367990[2];
        } else {
            D_80375D48_func_80367990[2] = D_80375D28_func_80367990[1];
        }
        D_80375D68_func_80367990[1] = 3;
        D_80375D68_func_80367990[2] = 2;
        D_80375D68_func_80367990[3] = 1;
        D_80375D48_func_80367990[3] = D_80375D28_func_80367990[0];
        break;
    case 2:
        D_80375D48_func_80367990[1] = D_80375D28_func_80367990[4];
        D_80375D48_func_80367990[2] = D_80375D28_func_80367990[0];
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[2];
        } else {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[1];
        }
        D_80375D68_func_80367990[1] = 3;
        D_80375D68_func_80367990[2] = 1;
        D_80375D68_func_80367990[3] = 2;
        break;
    case 3:
        D_80375D48_func_80367990[1] = D_80375D28_func_80367990[0];
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[2] = D_80375D28_func_80367990[2];
        } else {
            D_80375D48_func_80367990[2] = D_80375D28_func_80367990[1];
        }
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[4];
        } else {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[6];
        }
        D_80375D68_func_80367990[1] = 1;
        D_80375D68_func_80367990[2] = 2;
        D_80375D68_func_80367990[3] = 3;
        break;
    case 4:
        D_80375D48_func_80367990[1] = D_80375D28_func_80367990[4];
        D_80375D48_func_80367990[2] = D_80375D28_func_80367990[0];
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[2];
        } else {
            D_80375D48_func_80367990[3] = D_80375D28_func_80367990[1];
        }
        if (D_80372878_func_80367990 == 0) {
            D_80375D48_func_80367990[4] = D_80375D28_func_80367990[5];
        } else {
            D_80375D48_func_80367990[4] = D_80375D28_func_80367990[3];
        }
        D_80375D68_func_80367990[1] = 3;
        D_80375D68_func_80367990[2] = 1;
        D_80375D68_func_80367990[4] = 2;
        break;
    }
    if (D_8037398C_func_80367990 != 0) {
        u16 buf[2];
        while (1) {
            if (&D_8037398C_func_80367990) {}
            buf[0] = *D_8037398C_func_80367990;
            D_8037398C_func_80367990++;
            if (buf[0] == 0xFFFC) {
                D_8037398C_func_80367990 = 0;
                break;
            } else if (buf[0] == 0xFFFD) {
                D_80376098_func_80367990 += 2;
                D_8037609C_func_80367990 = D_80376094_func_80367990;
                D_803760A0_func_80367990 = D_80376098_func_80367990;
            } else if (buf[0] == 0xFFFA) {
                D_8037609C_func_80367990 += 2;
            } else if (buf[0] == 0xFFF9) {
                D_8037609C_func_80367990 += 1;
            } else {
                buf[1] = 0xFFFC;
                func_800AEA3C_func_80367990(D_80208290_func_80367990, D_8037609C_func_80367990, D_803760A0_func_80367990, buf);
                D_8037609C_func_80367990 += 1;
                func_800AC384_func_80367990(0xCB);
                break;
            }
            if (D_8037398C_func_80367990 == 0) {
                break;
            }
        }
    }
    if (D_80373994_func_80367990 != 0) {
        if (D_80373990_func_80367990 < 0xEE) {
            D_80373990_func_80367990 += 0x11;
        } else {
            D_80373990_func_80367990 = 0xFF;
            D_80373994_func_80367990 = 0;
        }
    } else if (D_80373990_func_80367990 >= 0x12) {
        D_80373990_func_80367990 -= 0x11;
    } else {
        D_80373990_func_80367990 = 0x11;
        D_80373994_func_80367990 = 1;
    }
    D_80375D88_func_80367990 = D_8013F97C_func_80367990;
    return D_8013F97C_func_80367990 | D_8013F984_func_80367990;
}

       
extern u8 D_80208290_func_80367DD0[];
extern s32 D_8037609C_func_80367DD0;
extern s32 D_80376094_func_80367DD0;
extern s32 D_803760A0_func_80367DD0;
extern s32 D_80376098_func_80367DD0;
extern s32 D_8037398C_func_80367DD0;
extern void func_800ADAC4_func_80367DD0(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_80367DD0(s32 a0) {
    func_800ADAC4_func_80367DD0(D_80208290_func_80367DD0, 0, 0x15, 0x28, 6, 0xFFFF);
    D_80376094_func_80367DD0 = D_8037609C_func_80367DD0 = 4;
    D_80376098_func_80367DD0 = D_803760A0_func_80367DD0 = 0x15;
    D_8037398C_func_80367DD0 = a0;
}

       
typedef struct B_func_80367E4C { s32 *f0; s32 f4; s32 f8; s32 fC; s32 f10; u8 f14; u8 f15; u8 f16; u8 f17; } B_func_80367E4C;
typedef struct A_func_80367E4C { s32 f0; s32 f4; s16 f8; s16 fA; s32 fC; B_func_80367E4C *f10; } A_func_80367E4C;
extern A_func_80367E4C D_80375CF8_func_80367E4C;
extern u8 D_80375D10_func_80367E4C[];
extern A_func_80367E4C *D_80375D28_func_80367E4C[];
extern A_func_80367E4C *D_80375D44_func_80367E4C;
extern A_func_80367E4C *D_80375D48_func_80367E4C[];
extern s32 D_80373998_func_80367E4C[][2];
s32 func_80368574_func_80367E4C(s32, void *);
void *func_80122324(s32);
s32 func_800967CC(s32, s32, s32);
void func_80367E4C(void) {
    s32 i;
    A_func_80367E4C *a;
    B_func_80367E4C *b;
    func_80368574_func_80367E4C(6, &D_80375CF8_func_80367E4C);
    func_80368574_func_80367E4C(7, D_80375D10_func_80367E4C);
    D_80375CF8_func_80367E4C.f10->f14 = 0x14;
    D_80375CF8_func_80367E4C.f10->f15 = 0xF;
    D_80375CF8_func_80367E4C.f10->f16 = 0x10;
    D_80375CF8_func_80367E4C.f10->f17 = 0x10;
    for (i = 0; i < 8; i++) {
        a = func_80122324(0x14);
        b = func_80122324(0x18);
        *a = D_80375CF8_func_80367E4C;
        *b = *D_80375CF8_func_80367E4C.f10;
        a->f10 = b;
        a->f10->f0 = func_80122324(0x258);
        func_800967CC(D_80373998_func_80367E4C[i][0] | 0, (s32)a->f10->f0, D_80373998_func_80367E4C[i][1] - D_80373998_func_80367E4C[i][0]);
        D_80375D28_func_80367E4C[i] = a;
        if (i != 7) {
            a->fA = 8;
        }
    }
}

       
struct E_func_80367FC4 { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; };
extern struct E_func_80367FC4 D_80372910_func_80367FC4[]; extern u8 D_80375CF8_func_80367FC4[]; extern u8 D_80375D10_func_80367FC4[];
extern void func_800AE038_func_80367FC4(u8 *, s16,s16,s16,s16,s16,s16,s32,s32,s32,s32);
void func_80367FC4(s16 arg0, s32 arg1, f32 arg2, s32 arg3, s16 arg4, s32 arg5, s32 arg6) {
u8 *p; s32 a; s32 b;
if (arg3 < 0x1E) p = D_80375D10_func_80367FC4; else p = D_80375CF8_func_80367FC4;

a = (s16)(D_80372910_func_80367FC4[arg3].f8 + arg4);
b = (s16)(D_80372910_func_80367FC4[arg3].fA | (arg5 << 8) | (arg6 << 2));
func_800AE038_func_80367FC4(p, arg0, arg1, D_80372910_func_80367FC4[arg3].f0, D_80372910_func_80367FC4[arg3].f2, D_80372910_func_80367FC4[arg3].f4, D_80372910_func_80367FC4[arg3].f6, a, b, (s16)(1024.0f / arg2), (s16)(1024.0f / arg2));
}









extern u16 D_80373990_func_803680B0;
extern char D_80375CF8_func_803680B0;
void func_800AE038_func_803680B0(char *a, s16 b, s16 c, s16 d, s16 e, s16 f, s16 g, s16 h, s16 i, s16 j, s16 k);
void func_803680B0(s32 a0, s32 a1, f32 a2, s32 a3) {
    s16 x;
    s16 y;
    x = (D_80373990_func_803680B0 << 8) | (a3 << 2);
    y = 1024.0f / a2;
    func_800AE038_func_803680B0(&D_80375CF8_func_803680B0, a0, a1, 0x40, 0x40, 0xA0, 0x170, 0x14, x, y, y);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_80368158.s")

       
typedef struct { s32 f0; s32 f4; } S_func_80368574;
extern S_func_80368574 D_803739F0_func_80368574[];
extern s32 D_80122420_func_80368574;
extern s32 D_80122424_func_80368574;
s32 func_800967CC_func_80368574(s32, s32, s32);
void func_800ACBFC_func_80368574(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80368574(s32 a0, s32 a1) {
    s32 v;
    v = func_800967CC_func_80368574(D_803739F0_func_80368574[a0].f0, 0, D_803739F0_func_80368574[a0].f4 - D_803739F0_func_80368574[a0].f0);
    func_800ACBFC_func_80368574(a1, v, 0, 0, D_80122420_func_80368574, D_80122424_func_80368574, 0, 0, 0x400, 0x400);
    return v;
}

       
struct Gfx_func_80368600 { u32 unk0; u32 unk4; };
struct S_func_80368600 { char pad[8]; s16 unk8; char pad2[6]; s32 unk10; };
extern struct Gfx_func_80368600 *D_801696C8_func_80368600;
extern s32 D_801696CC_func_80368600;
extern u8 D_80148E08_func_80368600[];
extern u8 D_801490C8_func_80368600[];
extern struct S_func_80368600 D_8016B328_func_80368600;
extern struct Gfx_func_80368600 *D_8016B370_func_80368600;
extern struct Gfx_func_80368600 *D_8016B374_func_80368600;
extern u16 D_80122450_func_80368600;
extern s32 D_80123134_func_80368600;
extern s32 D_802082A4_func_80368600;
extern s32 D_802082BC_func_80368600;
extern u8 D_80208290_func_80368600[];
extern u8 D_802082A8_func_80368600[];
extern s32 D_80372860_func_80368600;
extern s32 D_80372864_func_80368600;
extern s32 D_80372868_func_80368600;
extern s32 D_8037286C_func_80368600;
extern s32 D_80372870_func_80368600;
extern s32 D_80372874_func_80368600;
extern u8 D_80375C80_func_80368600[];
extern u8 D_80375C98_func_80368600[];
extern u8 D_80375CB0_func_80368600[];
extern u8 D_80375CC8_func_80368600[];
extern u8 D_80375CE0_func_80368600[];
extern u8 *D_80375D48_func_80368600[];
extern s32 D_80375D68_func_80368600[];
extern s32 D_80375D78_func_80368600[];
extern s32 D_80375D88_func_80368600[];
extern void func_80103450_func_80368600(s32, s32);
extern void func_8009CB00_func_80368600(s32);
extern void func_801045C0_func_80368600(void);
extern void func_8009C1A8_func_80368600(u8 *, struct Gfx_func_80368600 *, s32, s32, s32);
extern void func_8009D438_func_80368600(u16 *, s32);
extern struct Gfx_func_80368600 *func_800ACC84_func_80368600(struct Gfx_func_80368600 *, void *);
extern struct Gfx_func_80368600 *func_800AD32C_func_80368600(struct Gfx_func_80368600 *, void *);
extern struct Gfx_func_80368600 *func_800AE19C_func_80368600(struct Gfx_func_80368600 *, s32);
extern struct Gfx_func_80368600 *func_800AE274_func_80368600(struct Gfx_func_80368600 *, void *);
void func_80368600(void) {
    u8 *sp34;
    u8 **s1;
    s32 *s0;
    struct Gfx_func_80368600 *p;
    struct Gfx_func_80368600 *base;
    func_80103450_func_80368600(0, 0xA);
    if (D_8016B328_func_80368600.unk10 != 0) {
        D_801696C8_func_80368600 = D_8016B374_func_80368600;
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        func_8009CB00_func_80368600(3);
        D_8016B328_func_80368600.unk8 += 2;
        D_801696C8_func_80368600 = func_800ACC84_func_80368600(D_801696C8_func_80368600, &D_8016B328_func_80368600);
        p = D_801696C8_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        func_8009C1A8_func_80368600(sp34, D_8016B374_func_80368600, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)D_8016B374_func_80368600) >> 3) * 8, 6, 0);
    }
    if (D_80372868_func_80368600 != 0 || D_80372864_func_80368600 != 0 || D_80372860_func_80368600 != 0) {
        D_801696C8_func_80368600 = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        func_8009CB00_func_80368600(1);
        if (D_80372868_func_80368600 != 0) D_801696C8_func_80368600 = func_800AD32C_func_80368600(D_801696C8_func_80368600, D_80375CB0_func_80368600);
        if (D_80372864_func_80368600 != 0) D_801696C8_func_80368600 = func_800ACC84_func_80368600(D_801696C8_func_80368600, D_80375C98_func_80368600);
        if (D_80372860_func_80368600 != 0) D_801696C8_func_80368600 = func_800ACC84_func_80368600(D_801696C8_func_80368600, D_80375C80_func_80368600);
        if (D_802082A4_func_80368600 != 0) D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, D_80208290_func_80368600);
        p = D_801696C8_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        base = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        func_8009C1A8_func_80368600(sp34, base, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (D_80122450_func_80368600 == 1) func_8009D438_func_80368600(&D_80122450_func_80368600, 0);
    if (D_8037286C_func_80368600 == 2) {
        D_801696C8_func_80368600 = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        func_8009CB00_func_80368600(1);
        D_801696C8_func_80368600 = func_800AE19C_func_80368600(D_801696C8_func_80368600, 0);
        p = D_801696C8_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        base = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        func_8009C1A8_func_80368600(sp34, base, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (D_802082BC_func_80368600 != 0) {
        D_801696C8_func_80368600 = D_8016B370_func_80368600;
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        func_8009CB00_func_80368600(3);
        p = D_801696C8_func_80368600++; p->unk0 = 0xFA000000; p->unk4 = 0xD8;
        D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, D_802082A8_func_80368600);
        p = D_801696C8_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        func_8009C1A8_func_80368600(sp34, D_8016B370_func_80368600, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)D_8016B370_func_80368600) >> 3) * 8, 6, 0);
    }
    if (D_80372874_func_80368600 != 0) {
        D_801696C8_func_80368600 = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        s1 = D_80375D48_func_80368600; s0 = D_80375D68_func_80368600;
        do {
            if (*s1 != 0) { func_8009CB00_func_80368600(1); D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, *s1); }
            if (*s0 != 0) { func_8009CB00_func_80368600(4); D_801696C8_func_80368600 = func_800AE19C_func_80368600(D_801696C8_func_80368600, *s0); }
            s1++;
            s0++;
        } while (s0 != D_80375D78_func_80368600);
        p = D_801696C8_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        base = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        func_8009C1A8_func_80368600(sp34, base, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
        D_801696C8_func_80368600 = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
        while (s0 < D_80375D88_func_80368600) {
            if (*s1 != 0) { func_8009CB00_func_80368600(1); D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, *s1); }
            if (*s0 != 0) { func_8009CB00_func_80368600(4); D_801696C8_func_80368600 = func_800AE19C_func_80368600(D_801696C8_func_80368600, *s0); }
            s1++;
            s0++;
        }
        p = D_801696C8_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        func_801045C0_func_80368600();
        base = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
        func_8009C1A8_func_80368600(sp34, base, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    D_801696C8_func_80368600 = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
    sp34 = D_80148E08_func_80368600 + D_801696CC_func_80368600 * 0x58;
    func_8009CB00_func_80368600(1);
    if (D_802082A4_func_80368600 != 0) D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, D_80208290_func_80368600);
    if (D_8037286C_func_80368600 != 0) D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, D_80375CC8_func_80368600);
    if (D_80372870_func_80368600 != 0) D_801696C8_func_80368600 = func_800AE274_func_80368600(D_801696C8_func_80368600, D_80375CE0_func_80368600);
    if (D_8037286C_func_80368600 != 2 && D_80372874_func_80368600 == 0) D_801696C8_func_80368600 = func_800AE19C_func_80368600(D_801696C8_func_80368600, 0);
    p = D_801696C8_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
    p = D_801696C8_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
    func_801045C0_func_80368600();
    base = (struct Gfx_func_80368600 *)(D_801490C8_func_80368600 + (D_801696CC_func_80368600 << 0xE));
    func_8009C1A8_func_80368600(sp34, base, ((s32)((u8 *)D_801696C8_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    func_8009D438_func_80368600(&D_80122450_func_80368600, 0x40);
    if (D_80123134_func_80368600 != 0) func_80103450_func_80368600(0, 0x37);
}

       
extern s32 func_800AEC04_func_80368DFC(s32, s32, s32);
extern void func_800AADE4_func_80368DFC(s32, void *);
extern u8 D_80181DF8_func_80368DFC[];
void func_80368DFC(s32 a0) {
    while (1) {
        if (func_800AEC04_func_80368DFC(a0 == 0 ? 9 : 0x13, 0, 0)) {
            func_800AADE4_func_80368DFC(10, D_80181DF8_func_80368DFC);
            break;
        }
        if (func_800AEC04_func_80368DFC(10, 0, 0) & 0x8000) break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_80368E74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_803692C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_80369F48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036A464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036A958.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036AE5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036AF7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036B4DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036B978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036BC84.s")

       
void func_8036C470(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036C478.s")

       
extern s32 D_80208290_func_8036C85C;
void func_800ADB80_func_8036C85C(s32 *, s32, s32, s32);
void func_8036C85C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2) {
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0, arg1, 0x520);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0 + 1, arg1, 0x521);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0, arg1 + 1, 0x560);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0 + 1, arg1 + 1, 0x561);
    } else {
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0, arg1, 0xFFFF);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0 + 1, arg1, 0xFFFF);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0, arg1 + 1, 0xFFFF);
        func_800ADB80_func_8036C85C(&D_80208290_func_8036C85C, arg0 + 1, arg1 + 1, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036C964.s")

       
extern s32 D_80376014_func_8036CDDC;
extern s32 D_80376020_func_8036CDDC;
extern s32 D_80376024_func_8036CDDC;
extern s32 D_8013F97C_func_8036CDDC;
extern void func_8036CF58_func_8036CDDC(void);
extern void func_80096450_func_8036CDDC(s32);
extern void func_8036D36C_func_8036CDDC(void);
extern void func_800AC384_func_8036CDDC(s32);
extern void func_8036D178_func_8036CDDC(void);
s32 func_8036CDDC(void) {
    func_8036CF58_func_8036CDDC();
    while (1) {
        func_80096450_func_8036CDDC(1);
        func_8036D36C_func_8036CDDC();
        if (D_8013F97C_func_8036CDDC & 0x8000) {
            func_800AC384_func_8036CDDC(0x1F);
            return 1;
        }
        if (D_8013F97C_func_8036CDDC & 0x4000) {
            func_800AC384_func_8036CDDC(0x1F);
            return 0;
        }
        if (D_8013F97C_func_8036CDDC & 0x800) {
            if (D_80376020_func_8036CDDC != 0) {
                func_800AC384_func_8036CDDC(0x1F);
                D_80376020_func_8036CDDC--;
            } else if (D_80376014_func_8036CDDC != 0) {
                func_800AC384_func_8036CDDC(0x1F);
                D_80376014_func_8036CDDC--;
                func_8036D178_func_8036CDDC();
            }
        }
        if (D_8013F97C_func_8036CDDC & 0x400) {
            if (D_80376020_func_8036CDDC != 9) {
                func_800AC384_func_8036CDDC(0x1F);
                D_80376020_func_8036CDDC++;
            } else if (D_80376014_func_8036CDDC != 6) {
                func_800AC384_func_8036CDDC(0x1F);
                D_80376014_func_8036CDDC++;
                func_8036D178_func_8036CDDC();
            }
        }
        D_80376024_func_8036CDDC = D_80376014_func_8036CDDC + D_80376020_func_8036CDDC;
        func_8036CF58_func_8036CDDC();
    }
}









extern s32 D_80376020_func_8036CF58;
extern s32 D_8037601C_func_8036CF58;
extern u8 D_80375C80_func_8036CF58[];
void func_800AE02C_func_8036CF58(void);
void func_800AE038_func_8036CF58(u8 *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8036CF58(void) {
    s32 x;
    s32 i;
    s32 y;
    x = 0x28;
    y = D_80376020_func_8036CF58 * 8 + 0x50;
    func_800AE02C_func_8036CF58();
    if (++D_8037601C_func_8036CF58 & 0x10) {
        for (i = 0; i < 0x1E; i++) {
            func_800AE038_func_8036CF58(D_80375C80_func_8036CF58, x, y, 8, 8, 0x10, 0, 0, 0, 0x400, 0x400);
            x += 8;
        }
    }
}

       
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} T_func_8036D040;
typedef struct {
    s32 unk0;
    s32 pad4;
    T_func_8036D040 unk8;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 pad34;
    s32 unk38;
} S_func_8036D040;
extern S_func_8036D040 D_80181DF8_func_8036D040;
extern T_func_8036D040 D_80181E00_func_8036D040;
extern T_func_8036D040 D_80375E08_func_8036D040[];
extern s32 D_80376008_func_8036D040;
extern s32 D_8037600C_func_8036D040;
extern s32 D_80376010_func_8036D040;
extern void func_8036D934_func_8036D040(s32, S_func_8036D040 *);
void func_8036D040(void) {
    s32 i;
    D_80181DF8_func_8036D040.unk0 = 0;
    func_8036D934_func_8036D040(6, &D_80181DF8_func_8036D040);
    D_80376008_func_8036D040 = D_80181DF8_func_8036D040.unk38;
    func_8036D934_func_8036D040(7, &D_80181DF8_func_8036D040);
    D_8037600C_func_8036D040 = D_80181DF8_func_8036D040.unk28;
    D_80376010_func_8036D040 = D_80181DF8_func_8036D040.unk2C;
    for (i = 0; i < D_8037600C_func_8036D040; i++) {
        D_80181DF8_func_8036D040.unk2C = i;
        func_8036D934_func_8036D040(4, &D_80181DF8_func_8036D040);
        if (D_80181DF8_func_8036D040.unk30 == 5) {
            D_80375E08_func_8036D040[i].unk0 = -1;
        } else {
            D_80375E08_func_8036D040[i] = D_80181E00_func_8036D040;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036D178.s")

       
struct Inner_func_8036D36C { u16 *unk0; char pad[0x10]; u8 unk14; };
struct Outer_func_8036D36C { char pad[0x10]; struct Inner_func_8036D36C *unk10; };
extern struct Outer_func_8036D36C D_80375C80_func_8036D36C;
extern u8 D_80373B3C_func_8036D36C; struct Pre_func_8036D36C { char pad[4]; u8 unk4; }; extern struct Pre_func_8036D36C D_80373B38_func_8036D36C; extern u8 D_80373B3D_func_8036D36C; extern u8 D_80373B3E_func_8036D36C; extern u8 D_80373B3F_func_8036D36C; extern u8 D_80373B40_func_8036D36C; extern u8 D_80373B41_func_8036D36C; extern u8 D_80373B42_func_8036D36C; extern u8 D_80373B43_func_8036D36C;
extern s32 D_80376018_func_8036D36C; extern s32 D_8037601C_func_8036D36C;
void func_8036D36C(void) { u16 *p; u8 *q; struct Pair_func_8036D36C { u8 x; u8 y; };
p = (D_80373B38_func_8036D36C.unk4 + (D_80373B3D_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B3E_func_8036D36C + (D_80373B3F_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B40_func_8036D36C + (D_80373B41_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B42_func_8036D36C + (D_80373B43_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (*(&D_80373B3C_func_8036D36C + D_80376018_func_8036D36C * 2 + 1) * D_80375C80_func_8036D36C.unk10->unk14 + *(&D_80373B3C_func_8036D36C + D_80376018_func_8036D36C * 2)) + D_80375C80_func_8036D36C.unk10->unk0; if ((++D_8037601C_func_8036D36C & 8) == 0) { p[0]=3;
p[4]=4; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036D4C8.s")

       
struct S_func_8036D62C { u16 *data; s32 pad[4]; u8 width; };
extern struct S_func_8036D62C *D_80375CD8_func_8036D62C;
void func_8036D62C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *dst; s32 i; u16 digit;
    dst = &D_80375CD8_func_8036D62C->data[arg1 * D_80375CD8_func_8036D62C->width + arg0];
    digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1;
    dst--;
    for (i = 1; i < arg3; i++) {
        if (arg2 != 0) { digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1; }
        else *dst = 0xFFFF;
        dst--;
    }
}









struct S_func_8036D8BC { u16 *base; char pad[0x10]; u8 width; };
extern struct S_func_8036D8BC *D_80375CD8_func_8036D8BC;
void func_8036D8BC(s32 x, u32 y, s32 n) {
    u16 *p;
    s32 i;
    p = &D_80375CD8_func_8036D8BC->base[y * D_80375CD8_func_8036D8BC->width + x];
    i = 0;
    while (i < n) {
        *p++ = 0xFFFF;
        i++;
    }
}
