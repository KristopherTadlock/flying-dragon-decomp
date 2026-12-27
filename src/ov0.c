#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803659F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803663D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803664C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80366904.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80366A30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80366B34.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80366CF8.s")









extern s32 D_80208290_func_80367064;
void func_800AEA3C_func_80367064(s32 *, s32, s32, u16 *);
void func_80367064(s32 arg0, s32 arg1, u16 *arg2, s32 arg3) {
    u16 buf[16];
    s32 i;
    s32 mask;
    mask = arg3 ? 0x9000 : 0;
    i = 0;
    while (*arg2 != 0xFFFC) {
        if (*arg2 == 0xFFFA) {
            buf[i] = *arg2;
        } else {
            buf[i] = *arg2 | mask;
        }
        i++;
        arg2++;
    }
    buf[i] = 0xFFFC;
    func_800AEA3C_func_80367064(&D_80208290_func_80367064, arg0, arg1, buf);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367104.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803671B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367340.s")

       
extern void func_80367104_func_803673F0(s32, s32, void *, s32);
extern void func_80367064_func_803673F0(s32, s32, void *, s32);
extern s32 D_8037288C_func_803673F0;
extern u8 D_803736C4_func_803673F0[];
extern u8 D_803736D4_func_803673F0[];
extern u8 D_803736CC_func_803673F0[];
extern u8 D_803736DC_func_803673F0[];
extern u8 D_80373670_func_803673F0[];
void func_803673F0(s32 a0, s32 a1) {
    if (a1 && D_8037288C_func_803673F0 != 1) a1 = 0;
    func_80367104_func_803673F0(0x18, 10, a0 == 0 ? D_803736C4_func_803673F0 : D_803736D4_func_803673F0, a1);
    func_80367104_func_803673F0(0x1F, 10, a0 == 1 ? D_803736CC_func_803673F0 : D_803736DC_func_803673F0, a1);
    func_80367064_func_803673F0(0x12, 10, D_80373670_func_803673F0, a1);
}









extern s32 D_8037288C_func_803674A4;
extern char D_803736C4_func_803674A4;
extern char D_803736CC_func_803674A4;
extern char D_803736D4_func_803674A4;
extern char D_803736DC_func_803674A4;
extern char D_8037367C_func_803674A4;
void func_80367104_func_803674A4(s32 a, s32 b, char *c, s32 d);
void func_80367064_func_803674A4(s32 a, s32 b, char *c, s32 d);
void func_803674A4(s32 a0, s32 a1) {
    if (a1 != 0) {
        if (D_8037288C_func_803674A4 != 2) {
            a1 = 0;
        }
    }
    func_80367104_func_803674A4(0x18, 0xC,
                  a0 == 0 ? &D_803736C4_func_803674A4 : &D_803736D4_func_803674A4, a1);
    func_80367104_func_803674A4(0x1F, 0xC, a0 == 1 ? &D_803736CC_func_803674A4 : &D_803736DC_func_803674A4, a1);
    func_80367064_func_803674A4(0xC, 0xC, &D_8037367C_func_803674A4, a1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367558.s")

       
extern s32 D_8037288C_func_80367680;
extern u8 D_803736C4_func_80367680[];
extern u8 D_803736CC_func_80367680[];
extern u8 D_803736D4_func_80367680[];
extern u8 D_803736DC_func_80367680[];
extern u8 D_803736AC_func_80367680[];
void func_80367104_func_80367680(s32, s32, u8 *, s32);
void func_80367064_func_80367680(s32, s32, u8 *, s32);
void func_80367680(s32 a0, s32 a1) {
    if (a1 && D_8037288C_func_80367680 != 4) {
        a1 = 0;
    }
    func_80367104_func_80367680(0x1E, 0x10, a0 == 0 ? D_803736C4_func_80367680 : D_803736D4_func_80367680, a1);
    func_80367104_func_80367680(0x19, 0x10, a0 == 1 ? D_803736CC_func_80367680 : D_803736DC_func_80367680, a1);
    func_80367064_func_80367680(0xB, 0x10, D_803736AC_func_80367680, a1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367734.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367990.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367E4C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80367FC4.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80368158.s")

       
typedef struct { s32 f0; s32 f4; } S_func_80368574;
extern S_func_80368574 D_803739F0_func_80368574[];
extern s32 D_80122420_func_80368574;
extern s32 D_80122424_func_80368574;
s32 func_800967CC(s32, s32, s32);
void func_800ACBFC_func_80368574(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80368574(s32 a0, s32 a1) {
    s32 v;
    v = func_800967CC(D_803739F0_func_80368574[a0].f0, 0, D_803739F0_func_80368574[a0].f4 - D_803739F0_func_80368574[a0].f0);
    func_800ACBFC_func_80368574(a1, v, 0, 0, D_80122420_func_80368574, D_80122424_func_80368574, 0, 0, 0x400, 0x400);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80368600.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80368E74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803692C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80369F48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036A464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036A958.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036AE5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036AF7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036B4DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036B978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036BC84.s")

       
void func_8036C470(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036C478.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036C85C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036C964.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036CDDC.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D040.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D178.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D36C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D4C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D62C.s")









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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036D934.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036DA50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036DD14.s")

       
extern void func_8036E5A0_func_8036E0F0(s32, s32, s32);
extern void func_8036EAA8_func_8036E0F0(s32);
extern void func_8036EB78_func_8036E0F0(s32);
extern void func_8036EC70_func_8036E0F0(s32, s32);
extern void func_8036EF24_func_8036E0F0(void);
extern void func_8036F12C_func_8036E0F0(s32, s32);
extern void func_8036E6C0_func_8036E0F0(s32);
void func_8036E0F0(s32 a0, s32 a1, s32 a2) {
    func_8036E5A0_func_8036E0F0(a0, a1, a2);
    func_8036EAA8_func_8036E0F0(a1);
    func_8036EB78_func_8036E0F0(a0);
    func_8036EC70_func_8036E0F0(a0, a1);
    func_8036EF24_func_8036E0F0();
    func_8036F12C_func_8036E0F0(a0, a1);
    func_8036E6C0_func_8036E0F0(a2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036E150.s")

       
extern u8 D_80376070_func_8036E5A0[]; extern s32 D_80376090_func_8036E5A0; void func_8036E5A0(void){s32 i; for(i=0;i<0x20;i++)D_80376070_func_8036E5A0[i]=0; D_80376090_func_8036E5A0=0;}

       
extern u8 D_80376070_func_8036E5D4[];
void func_8036E5D4(s32 a0, s32 a1) {
    u8 mask;
    s32 i;
    s32 r;
    r = a0 % 8;
    i = 0;
    mask = 1;
    for (; i < r; i++) {
        mask <<= 1;
    }
    D_80376070_func_8036E5D4[a0 / 8] &= ~mask;
    if (a1) {
        D_80376070_func_8036E5D4[a0 / 8] |= mask;
    }
}


       
extern u8 D_80376070_func_8036E64C[];
s32 func_8036E64C(s32 a0) { s32 i; s32 rem; u8 m; rem = a0 % 8; for (i = 0, m = 1; i < rem; i++) m = m << 1; if ((D_80376070_func_8036E64C[a0 / 8] & m) != 0) return 1; return 0; }

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036E6C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036E834.s")









extern s32 D_80376090_func_8036EAA8;
void func_8036E5D4_func_8036EAA8(s32 a, s32 b);
void func_8036EAA8(s32 arg) {
    s32 i;
    arg -= 8;
    for (i = 8; i != 0; i >>= 1) {
        func_8036E5D4_func_8036EAA8(D_80376090_func_8036EAA8, arg & i);
        D_80376090_func_8036EAA8++;
    }
}

       
extern s32 D_80376090_func_8036EB08;
s32 func_8036E64C_func_8036EB08(s32);
s32 func_8036EB08(void) {
    s32 sum;
    s32 i;
    for (sum = 0, i = 0; i < 4; i++) {
        sum = func_8036E64C_func_8036EB08(D_80376090_func_8036EB08) + sum * 2;
        D_80376090_func_8036EB08++;
    }
    return sum + 8;
}

       
extern u16 D_8021106C_func_8036EB78[];
extern s32 D_80376090_func_8036EB78;
extern void func_8036E5D4_func_8036EB78(s32, s32);
void func_8036EB78(s32 a0) {
    s32 v;
    s32 m;
    v = D_8021106C_func_8036EB78[a0] / 100;
    for (m = 0x40; m != 0; m >>= 1) {
        func_8036E5D4_func_8036EB78(D_80376090_func_8036EB78, v & m);
        D_80376090_func_8036EB78++;
    }
}

       
extern s32 func_8036E64C_func_8036EBF0(s32);
extern s32 D_80376090_func_8036EBF0;
s32 func_8036EBF0(void) {
    s32 i;
    s32 acc;
    for (i = 0, acc = 0; i < 7; i++) {
        acc = func_8036E64C_func_8036EBF0(D_80376090_func_8036EBF0) + acc * 2;
        D_80376090_func_8036EBF0++;
    }
    return acc * 100;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036EC70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036ED78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036EF24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F024.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F12C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F29C.s")

       
extern s32 D_8020ACC0_func_8036F4B0;
extern void func_800CB8C0_func_8036F4B0(void);
extern void func_8036F4E8_func_8036F4B0(void);
void func_8036F4B0(void) {
    func_800CB8C0_func_8036F4B0();
    if (D_8020ACC0_func_8036F4B0 != 0) {
        func_8036F4E8_func_8036F4B0();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F4E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F70C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036F910.s")

       
struct E_func_8036FB1C { s16 f0; s16 pad; s16 f4; s16 f6; s32 f8; };
struct S_func_8036FB1C { s16 f0; s16 f2; char pad[4]; s32 f8; char pad2[0x48]; struct E_func_8036FB1C e[1]; };
extern u8 D_803743A0_func_8036FB1C[];
void func_8036FB1C(struct S_func_8036FB1C *a0, s16 a1, s16 a2) {
    a0->e[a1].f0 = a2;
    a0->e[a1].f4 = a0->f0 << 3;
    a0->e[a1].f6 = a0->f2 << 3;
    a0->e[a1].f8 = (s32)(D_803743A0_func_8036FB1C + (a0->f8 << 3));
}









struct Elem_func_8036FB74 { s16 a; s16 pad; s16 b; s16 c; void *ptr; };
struct S_func_8036FB74 { char pad0[0x24]; s32 f24; s32 f28; char pad1[0x28]; struct Elem_func_8036FB74 items[1]; };
struct Row_func_8036FB74 { s16 v[32]; };
extern struct Row_func_8036FB74 D_80375610_func_8036FB74[];
extern struct Row_func_8036FB74 D_80375710_func_8036FB74[];
extern char D_803743B8_func_8036FB74;
void func_8036FB74(struct S_func_8036FB74 *p, s16 idx, s16 val) {
    p->items[idx].a = val;
    p->items[idx].b = D_80375610_func_8036FB74[p->f24].v[p->f28] << 3;
    p->items[idx].c = D_80375710_func_8036FB74[p->f24].v[p->f28] << 3;
    p->items[idx].ptr = &D_803743B8_func_8036FB74;
}

       
typedef struct {
    u8 pad[0x28];
    s32 pos;
    s32 len;
    u8 pad2[0x54 - 0x30];
    s16 f54;
    s16 f56;
    u8 pad3[8];
    s16 f60;
    s16 f62;
} S_func_8036FBF8;
extern void func_8036FB1C_func_8036FBF8(S_func_8036FBF8 *, s32, s32);
extern void func_8036FB74_func_8036FBF8(S_func_8036FBF8 *, s32, s32);
void func_8036FBF8(S_func_8036FBF8 *a0) {
    a0->f56--;
    if (a0->f56 == 0) {
        a0->f56 = 10;
        a0->f54 ^= 1;
    }
    func_8036FB1C_func_8036FBF8(a0, 0, a0->f54);
    a0->f62--;
    if (a0->f62 == 0) {
        a0->f62 = 12;
        a0->f60 ^= 1;
    }
    func_8036FB74_func_8036FBF8(a0, 1, a0->f60);
    if (a0->pos < a0->len) {
        func_8036FB74_func_8036FBF8(a0, 1, a0->f60);
    } else {
        func_8036FB74_func_8036FBF8(a0, 1, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036FCC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036FDF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8036FEF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80370010.s")

       
extern void func_800AC384_func_80370128(s32);
extern void func_803701BC_func_80370128(s32);
void func_80370128(s32 a0) {
    func_800AC384_func_80370128(0x1F);
    func_803701BC_func_80370128(a0);
}

       
struct S_func_80370154 { char pad[0x10]; s32 f10; };
extern void func_80370938_func_80370154(struct S_func_80370154 *a0, s32 a1);
extern void func_80370B40_func_80370154(struct S_func_80370154 *a0);
void func_80370154(struct S_func_80370154 *a0, s32 a1) {
    a0->f10 = a1;
    func_80370938_func_80370154(a0, a1);
    func_80370B40_func_80370154(a0);
}









struct S_func_80370180 { u8 pad[0x28]; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
void func_80370180(struct S_func_80370180 *arg0) {
    if (arg0->f28 != 0 && arg0->f28 < arg0->f2C) {
        arg0->buf[arg0->f28] = 0x75;
        arg0->f28++;
    }
}









struct S_func_803701BC { u8 pad[0x24]; s32 f24; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
s32 func_803701BC(struct S_func_803701BC *arg0) {
    s32 i;
    if (arg0->f24 >= 2) {
        return 1;
    }
    for (i = 0; i < arg0->f2C; i++) {
        if (arg0->buf[i] != 0x75) {
            return 1;
        }
    }
    return 0;
}

       

struct S_func_80370218 { char pad[4]; u8 f4; char pad2[0x23]; s32 pos; char pad3[8]; u8 data[1]; };
extern void func_8037028C_func_80370218(struct S_func_80370218 *a0, s32 a1, s32 a2);
extern void func_803702E0_func_80370218(struct S_func_80370218 *a0, s32 a1, s32 a2);
s32 func_80370218(struct S_func_80370218 *a0) {
    s32 idx;
    s32 v;
    idx = a0->pos;
    if (a0->data[idx] == 0x75) {
        idx--;
    }
    v = a0->f4;
    if (v == 0xF6) {
        func_8037028C_func_80370218(a0, -1, idx);
        return 1;
    }
    if (v == 0xF7) {
        func_803702E0_func_80370218(a0, -1, idx);
        return 1;
    }
    return 0;
}

       
typedef struct { char pad[0x34]; u8 f34; } S_func_8037028C;
typedef S_func_8037028C *SP;
extern u8 D_80375810_func_8037028C[];
extern u8 D_8037582C_func_8037028C[];
void func_8037028C(u8 *a0, s32 a1, s32 a2) {
    u8 *p;
    S_func_8037028C *q;
    s32 v;
    p = D_80375810_func_8037028C;
    while (1) {
        a1++;
        v = p[a1];
        if (v == 0) {
            break;
        }
        q = (S_func_8037028C *)(a0 + a2);
        if (((q->f34 ^ v) & 0x7F) == 0) {
            q->f34 = D_8037582C_func_8037028C[a1] | (q->f34 & 0x80);
            break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803702E0.s")


       
typedef struct { u8 pad[0x28]; s32 pos; s32 len; u8 pad2[4]; u8 buf[1]; } S_func_80370334;
void func_80370334(S_func_80370334 *a0) { s32 i;
    if (a0->pos != 0) {
        if (a0->pos < a0->len) { if (a0->buf[a0->pos] == 0x75) a0->pos--; }
        else a0->pos--;
    }
    a0->buf[a0->pos] = 0x75;
    for (i = a0->pos; i < a0->len; i++) a0->buf[i] = 0x75;
}

       
typedef struct { s16 f0; s16 f2; u8 f4; u8 pad5; u8 pad6; u8 pad7; s32 f8; void *fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; } Obj_func_803703C4;
extern void func_803705F4_func_803703C4(void);
extern void func_80370B40_func_803703C4(Obj_func_803703C4 *);
extern void func_80370580_func_803703C4(Obj_func_803703C4 *);
void func_803703C4(Obj_func_803703C4 *a0) {
    if (!(a0->f28 < a0->f2C)) func_803705F4_func_803703C4();
    do {
        if ((a0->f18 -= 11) < 0) a0->f18 = 0x42;
        func_80370B40_func_803703C4(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) func_80370580_func_803703C4(a0);
}

       
struct S_func_80370468 { char pad[4]; u8 f4; char pad2[3]; s32 f8; char pad3[0xC]; s32 f18; char pad4[0xC]; s32 pos; s32 limit; };
extern void func_803705F4_func_80370468(struct S_func_80370468 *a0);
extern void func_80370B40_func_80370468(struct S_func_80370468 *a0);
extern void func_80370580_func_80370468(struct S_func_80370468 *a0);
void func_80370468(struct S_func_80370468 *a0) {
    if (a0->pos >= a0->limit) {
        func_803705F4_func_80370468(a0);
    }
    do {
        a0->f18 += 11;
        if (a0->f18 >= 0x4D) {
            a0->f18 = 0;
        }
        func_80370B40_func_80370468(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) {
        func_80370580_func_80370468(a0);
    }
}









struct S_func_80370504 { u8 pad[4]; u8 f4; u8 pad2[0xF]; s32 f14; u8 pad3[0x10]; s32 f28; s32 f2C; };
void func_803705F4_func_80370504(struct S_func_80370504 *);
void func_80370B40_func_80370504(struct S_func_80370504 *);
void func_80370504(struct S_func_80370504 *arg0) {
    if (arg0->f28 >= arg0->f2C) {
        func_803705F4_func_80370504(arg0);
    }
    do {
        arg0->f14--;
        if (arg0->f14 < 0) {
            arg0->f14 = 0xA;
        }
        func_80370B40_func_80370504(arg0);
    } while (arg0->f4 == 0xFF);
}









struct S_func_80370580 { u8 pad[4]; u8 f4; u8 pad2[0xF]; s32 f14; u8 pad3[0x10]; s32 f28; s32 f2C; };
void func_803705F4_func_80370580(struct S_func_80370580 *);
void func_80370B40_func_80370580(struct S_func_80370580 *);
void func_80370580(struct S_func_80370580 *arg0) {
    if (arg0->f28 >= arg0->f2C) {
        func_803705F4_func_80370580(arg0);
    }
    do {
        arg0->f14++;
        if (arg0->f14 >= 0xB) {
            arg0->f14 = 0;
        }
        func_80370B40_func_80370580(arg0);
    } while (arg0->f4 == 0xFF);
}









struct S_func_803705F4 { char pad[0x28]; s32 x; };
void func_803705F4(struct S_func_803705F4 *p) {
    if (p->x != 0) {
        p->x--;
    }
}

       
struct S_func_8037060C { char pad[0x28]; s32 pos; s32 limit; char pad2[4]; u8 data[1]; };
void func_8037060C(struct S_func_8037060C *a0) {
    if (a0->pos < a0->limit - 1) {
        if (a0->data[a0->pos] != 0x75) {
            a0->pos++;
        }
    }
}









struct S_func_80370644 { char pad0[0x24]; s32 f24; char pad1[4]; s32 len; s16 f30; s16 f32; char buf[1]; };
void func_8037068C_func_80370644(char *buf, s16 a, s16 b, s32 c);
void func_80370644(struct S_func_80370644 *p) {
    p->buf[p->len] = 0xFF;
    func_8037068C_func_80370644(p->buf, p->f30, p->f32, p->f24);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_8037068C.s")

       
typedef struct { char pad[0x2C]; s32 count; char pad2[4]; u8 data; } S_func_8037082C;
extern u8 D_803743C0_func_8037082C[];
s32 func_803708D8_func_8037082C(u8 *, s32);
void func_8037082C(S_func_8037082C *a0, u16 *a1) {
    s32 i;
    for (i = 0; i < a0->count; i++) {
        if (((u8 *)a0)[i + 0x34] == 0x75) {
            a1[i] = 0xFFF9;
        } else {
            a1[i] = func_803708D8_func_8037082C(D_803743C0_func_8037082C, ((u8 *)a0)[i + 0x34]);
        }
    }
}









struct E_func_803708D8 { u8 f0; u8 f1; u16 f2; u8 pad[12]; };
s32 func_803708D8(struct E_func_803708D8 *arg0, u8 arg1) {
    s32 i;
    struct E_func_803708D8 *p;
    i = 0;
    do {
        p = &arg0[0] + i;
        if (arg1 != p->f0) {
            i++;
            continue;
        }
        return p->f2;
    } while (1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80370908.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_80370938.s")
