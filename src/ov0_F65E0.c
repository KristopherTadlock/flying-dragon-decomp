#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036DA50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036DD14.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036E150.s")

       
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

       
extern s32 D_80376090_func_8036E6C0;
extern u16 D_80373BCC_func_8036E6C0[];
s32 func_8036E64C_func_8036E6C0(s32);
void func_8036E6C0(u16 *a0) {
    s32 n;
    s32 pos;
    s32 chk;
    s32 i;
    s32 sum;
    s32 j;
    u16 *p;
    n = (D_80376090_func_8036E6C0 + 6) / 5;
    pos = 0;
    p = a0;
    chk = 0;
    for (i = 0; i < n; i++) {
            for (sum = 0, j = 0; j < 5; j++) {
                sum = func_8036E64C_func_8036E6C0(pos) + sum * 2;
                pos++;
            }
            *p = D_80373BCC_func_8036E6C0[sum];
            chk = (chk + D_80373BCC_func_8036E6C0[sum] * (i + 1)) & 0xFFFF;
            p++;
    }
    a0[i] = D_80373BCC_func_8036E6C0[(chk >> 10) & 0x1F];
    a0[i + 1] = D_80373BCC_func_8036E6C0[(chk >> 5) & 0x1F];
    a0[i + 2] = D_80373BCC_func_8036E6C0[chk & 0x1F];
    a0[i + 3] = 0xFFFC;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036E834.s")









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

       
struct S_func_8036EC70 { u8 pad[0x5B4E]; u8 f[4][11][15]; }; extern struct S_func_8036EC70 D_8020FE80_func_8036EC70;
extern s32 D_80376090_func_8036EC70; extern void func_8036E5D4_func_8036EC70(s32, s32);
void func_8036EC70(s32 arg0, s32 arg1) {
s32 i; s32 mask; u32 v;
arg1 -= 9;
mask=0; i=0; do{ v=D_8020FE80_func_8036EC70.f[arg0][arg1][i]; if(v==0xFF) {} else mask|=1<<(v+7); i++; }while(i<15);
    if (mask != 0) {
        func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, 0); D_80376090_func_8036EC70++;
        for (i = 0x4000; i != 0; i >>= 1) { func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, mask & i); D_80376090_func_8036EC70++; }
    } else { func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, 1); D_80376090_func_8036EC70++; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036ED78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036EF24.s")

       
extern s32 D_80376090_func_8036F024;
s32 func_8036E64C_func_8036F024(s32);
void func_8036F024(u8 *a0) {
    s32 i;
    s32 sum;
    s32 j;
    s32 v;
    for (i = 0; i != 8; i += 2) {
        v = func_8036E64C_func_8036F024(D_80376090_func_8036F024);
        D_80376090_func_8036F024++;
        if (v == 0) {
            for (sum = 0, j = 0; j < 8; j++) {
                sum = func_8036E64C_func_8036F024(D_80376090_func_8036F024) + sum * 2;
                a0[i] = sum;
                D_80376090_func_8036F024++;
            }
            for (sum = 0, j = 0; j != 4; j++) {
                sum = func_8036E64C_func_8036F024(D_80376090_func_8036F024) + sum * 2;
                a0[i + 1] = sum;
                D_80376090_func_8036F024++;
            }
        } else {
            a0[i] = 0xFF;
            a0[i + 1] = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036F12C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036F29C.s")

       
extern s32 D_8020ACC0_func_8036F4B0;
extern void func_800CB8C0_func_8036F4B0(void);
extern void func_8036F4E8_func_8036F4B0(void);
void func_8036F4B0(void) {
    func_800CB8C0_func_8036F4B0();
    if (D_8020ACC0_func_8036F4B0 != 0) {
        func_8036F4E8_func_8036F4B0();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036F4E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036F70C.s")

       
typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    char pad5[3];
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    char pad1E[2];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    char pad2C[4];
    s16 unk30;
    s16 unk32;
    char pad34[0x20];
    s16 unk54;
    s16 unk56;
    char pad58[8];
    s16 unk60;
    s16 unk62;
} S_func_8036F910;
extern s32 D_80208290_func_8036F910;
extern s32 D_802082A4_func_8036F910;
extern s32 D_8020C038_func_8036F910;
extern s32 D_803743C0_func_8036F910;
extern u16 D_803755F0_func_8036F910[];
extern u16 D_803755F8_func_8036F910[];
extern s16 D_80375600_func_8036F910[];
extern s16 D_80375608_func_8036F910[];
extern void func_800C1F70_func_8036F910(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_800AEA3C_func_8036F910(s32 *, s32, s32, u16 *);
extern void func_80370938_func_8036F910(S_func_8036F910 *);
extern void func_80370B40_func_8036F910(S_func_8036F910 *);
extern void func_8036FBF8_func_8036F910(S_func_8036F910 *);
extern void func_8036FCC4_func_8036F910(S_func_8036F910 *);
void func_8036F910(S_func_8036F910 *a0) {
    a0->unk0 = 0;
    a0->unk2 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = &D_803743C0_func_8036F910;
    a0->unk10 = 2;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 0;
    a0->unk28 = 0;
    a0->unk54 = 1;
    a0->unk56 = 10;
    a0->unk60 = 1;
    a0->unk62 = 12;
    D_802082A4_func_8036F910 = 0;
    if ((a0->unk24 & 2) == 0) {
        func_800C1F70_func_8036F910(&D_80208290_func_8036F910, 8, 4, 0x80C1, 0, 0, 0);
        if (D_8020C038_func_8036F910 == 0) {
            func_800AEA3C_func_8036F910(&D_80208290_func_8036F910, 8, 6, D_803755F0_func_8036F910);
        } else {
            func_800AEA3C_func_8036F910(&D_80208290_func_8036F910, 8, 6, D_803755F8_func_8036F910);
        }
    } else {
        func_800C1F70_func_8036F910(&D_80208290_func_8036F910, 8, 0x18, 0x80C6, 0, 0, 0);
        if (D_8020C038_func_8036F910 == 0) {
            func_800AEA3C_func_8036F910(&D_80208290_func_8036F910, 8, 4, D_803755F0_func_8036F910);
        } else {
            func_800AEA3C_func_8036F910(&D_80208290_func_8036F910, 8, 4, D_803755F8_func_8036F910);
        }
    }
    func_800C1F70_func_8036F910(&D_80208290_func_8036F910, 5, 0x1A, 0x8001, 0, 0, 0);
    func_800C1F70_func_8036F910(&D_80208290_func_8036F910, 0x16, 0x1A, 0x8000, 0, 0, 0);
    a0->unk30 = D_80375600_func_8036F910[a0->unk24];
    a0->unk32 = D_80375608_func_8036F910[a0->unk24];
    func_80370938_func_8036F910(a0);
    func_80370B40_func_8036F910(a0);
    func_8036FBF8_func_8036F910(a0);
    func_8036FCC4_func_8036F910(a0);
    D_802082A4_func_8036F910 = 1;
}

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036FCC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036FDF4.s")
