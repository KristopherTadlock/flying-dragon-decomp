#include "common.h"

       
struct E_func_80370B80 { u8 pad[4]; u16 f4; u16 f6; u8 pad8[0xC]; };
struct S_func_80370B80 { u8 pad[0x15C]; s32 f15C; u8 pad160[8]; s32 f168; };
extern struct E_func_80370B80 gamePakRecords_func_80370B80[];
extern s32 gamePadPressed_func_80370B80;
extern s32 gamePad2Pressed_func_80370B80;
extern u8 gameTextLayer0_func_80370B80[];
extern s32 D_802082A4_func_80370B80;
extern s32 D_802082BC_func_80370B80;
extern s32 D_8020C038_func_80370B80;
extern struct S_func_80370B80 D_8020FE80_func_80370B80;
extern u8 D_80375960_func_80370B80[];
extern u8 D_80375984_func_80370B80[];
extern u8 D_803759B0_func_80370B80[];
extern void gameWaitFrames_func_80370B80(s32);
extern void func_80098A80_func_80370B80(s32, s32);
extern s32 gameSetScreenFadeState_func_80370B80(s32);
extern void gameFadeOutBlocking_func_80370B80(s32);
extern void func_800A0374_func_80370B80(s32);
extern void gameRequestControllerQuery_func_80370B80(s32);
extern void gamePlaySound_func_80370B80(s32);
extern void gameClearSpriteQueue_func_80370B80(void);
extern void gameQueueSpriteDraw_func_80370B80(u8 *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream_func_80370B80(u8 *, s32, s32, u8 *);
extern void func_800CD0A4_func_80370B80(s32, s32);
extern s32 func_80370EFC_func_80370B80(void);
extern void func_80371520_func_80370B80(s32);
s32 func_80370B80(void) {
    s32 sel;
    s32 input;
    s32 y;
    s32 x;
    s32 val;
    func_800A0374_func_80370B80(0x24);
    gameDrawGlyphStream_func_80370B80(gameTextLayer0_func_80370B80, 0xB, 3, D_80375960_func_80370B80);
    gameDrawGlyphStream_func_80370B80(gameTextLayer0_func_80370B80, 9, 6, D_80375984_func_80370B80);
    gameDrawGlyphStream_func_80370B80(gameTextLayer0_func_80370B80, 7, 0xA, D_803759B0_func_80370B80);
    D_802082A4_func_80370B80 = 1;
    D_802082BC_func_80370B80 = 0;
    gameRequestControllerQuery_func_80370B80(D_8020C038_func_80370B80 + 1);
    gameSetScreenFadeState_func_80370B80(0);
    sel = 0;
    if (gamePakRecords_func_80370B80[D_8020C038_func_80370B80].f4 == 1 && gamePakRecords_func_80370B80[D_8020C038_func_80370B80].f6 == 1) {
        sel = 1;
    }
    gameWaitFrames_func_80370B80(1);
loop:
    while (1) {
        if (D_8020C038_func_80370B80 == 0) {
            input = gamePadPressed_func_80370B80;
        } else {
            input = gamePad2Pressed_func_80370B80;
        }
        if (input & 0x8000) {
            break;
        }
        if ((input & 0x800) && sel != 0) {
            sel--;
            gamePlaySound_func_80370B80(0x1F);
        }
        if ((input & 0x400) && sel < 2) {
            sel++;
            gamePlaySound_func_80370B80(0x1F);
        }
        y = sel * 0x10 + 0x50;
        gameClearSpriteQueue_func_80370B80();
        gameQueueSpriteDraw_func_80370B80(gameTextLayer0_func_80370B80, 0x30, y, 8, 0x10, 0x368, 0, 0x76, -0x8000, 0x400, 0x400);
        for (x = 0x38; x != 0x108; x += 8) {
            gameQueueSpriteDraw_func_80370B80(gameTextLayer0_func_80370B80, x, y, 8, 0x10, 0x370, 0, 0x76, -0x8000, 0x400, 0x400);
        }
        gameQueueSpriteDraw_func_80370B80(gameTextLayer0_func_80370B80, x, y, 8, 0x10, 0x378, 0, 0x76, -0x8000, 0x400, 0x400);
        gameWaitFrames_func_80370B80(1);
    }
    if (D_8020C038_func_80370B80 == 0) {
        val = D_8020FE80_func_80370B80.f15C;
    } else {
        val = D_8020FE80_func_80370B80.f168;
    }
    switch (sel) {
    case 0:
        func_80371520_func_80370B80(0);
        break;
    case 1:
        func_80371520_func_80370B80(1);
        func_800CD0A4_func_80370B80(D_8020C038_func_80370B80, val);
        if (func_80370EFC_func_80370B80() != 0) {
            goto loop;
        }
        break;
    case 2:
        break;
    }
    gameFadeOutBlocking_func_80370B80(0x11);
    D_802082A4_func_80370B80 = D_802082BC_func_80370B80 = 0;
    func_80098A80_func_80370B80(0, 0);
    gameClearSpriteQueue_func_80370B80();
    return sel;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80370EFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_803712F8.s")

    
struct Local_func_80371520 { s32 f0; s32 sum; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; };
struct P_func_80371520 { char pad[0xA0]; s16 unkA0; s16 unkA2; char pad2[0xFC-0xA4]; u16 unkFC; char pad3[2]; };
struct G_func_80371520 { char pad[0x64]; s32 unk64; char pad2[0xF0-0x68]; s32 unkF0; char pad3[0x15C-0xF4]; s32 unk15C; char pad4[8]; s32 unk168; };
extern struct G_func_80371520 D_8020FE80_func_80371520; extern struct P_func_80371520 D_80215BC0_func_80371520[]; extern f32 D_80375B88_func_80371520[]; extern f32 D_803760B0_func_80371520;
extern s32 func_80371D38_func_80371520(struct P_func_80371520 *, s32); extern s32 func_80371EC0_func_80371520(struct P_func_80371520 *, s32);
extern s32 func_80372068_func_80371520(struct P_func_80371520 *, s32); extern s32 func_80372210_func_80371520(struct P_func_80371520 *, s32);
extern s32 func_80372398_func_80371520(struct P_func_80371520 *, s32); extern s32 func_803725E4_func_80371520(struct P_func_80371520 *, s32);
extern s32 func_80372614_func_80371520(struct P_func_80371520 *, s32); extern s32 func_8037263C_func_80371520(struct P_func_80371520 *, s32);
extern void func_80371C6C_func_80371520(struct Local_func_80371520 *); extern void func_803712F8_func_80371520(void);
void func_80371520(s32 arg0) {
    s32 i; struct P_func_80371520 *p; struct Local_func_80371520 loc; char *q; s32 a; s32 b; s32 v; char *base;
    i = D_8020FE80_func_80371520.unkF0;
    if (i < 0) i = 0;
    if (i >= 8) i = 7;
    D_803760B0_func_80371520 = D_80375B88_func_80371520[i];
    for (i = 0, p = D_80215BC0_func_80371520; i < 2; i++) {
        if (p->unkFC == 0) {
            base = (char *)&D_8020FE80_func_80371520 + i * 0xDC8;
            loc.a = func_80371D38_func_80371520(p, i);
            loc.b = func_80371EC0_func_80371520(p, i);
            loc.c = func_80372068_func_80371520(p, i);
            loc.d = func_80372210_func_80371520(p, i);
            loc.e = func_80372398_func_80371520(p, i);
            loc.f = func_803725E4_func_80371520(p, i);
            loc.g = func_80372614_func_80371520(p, i);
            loc.h = func_8037263C_func_80371520(p, i);
            func_80371C6C_func_80371520(&loc);
            q = base; q += (i == 0 ? D_8020FE80_func_80371520.unk15C : D_8020FE80_func_80371520.unk168) * 0xC4;
            a = *(u16 *)(q + 0x1290);
            b = *(u16 *)(q + 0x1974);
            if (D_8020FE80_func_80371520.unk64 == 0) {
                a = loc.f0;
                if (a >= 0x15) { if (b >= 0x15) a = 0x17; else a = 0x15; }
                if (b >= 0x15) { if (a >= 0x15) b = 0x17; else b = 0x16; }
                loc.f0 = a;
                if (arg0 != 0) *(u16 *)(q + 0x1974) = b;
            } else {
                b = loc.f0;
                if (a >= 0x15) { if (b >= 0x15) a = 0x17; else a = 0x15; }
                if (b >= 0x15) { if (a >= 0x15) b = 0x17; else b = 0x16; }
                loc.f0 = b;
                if (arg0 != 0) *(u16 *)(q + 0x1290) = a;
            }
            p->unkA0 = loc.f0;
            p->unkA2 = loc.sum;
            p->unkFC++;
        }
        p++;
    }
    func_803712F8_func_80371520();
}









extern u8 D_8020FE80_func_8037175C[];
void func_8037175C(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    u16 *p;
    s32 x;
    s32 y;
    p = (u16 *)(D_8020FE80_func_8037175C + arg2 * 0xDC8 + arg3 * 0xC4);
    x = p[0x1290 / 2];
    y = p[0x1974 / 2];
    if (x >= 0x15) {
        if (y >= 0x15) { x = 0x17; } else { x = 0x15; }
    }
    if (y >= 0x15) {
        if (x >= 0x15) { y = 0x17; } else { y = 0x16; }
    }
    if (arg0 != 0) {
        *arg0 = x;
    } else {
        p[0x1290 / 2] = x;
    }
    if (arg1 != 0) {
        *arg1 = y;
    } else {
        p[0x1974 / 2] = y;
    }
}

       
struct Elem_func_8037180C { s32 pad0; u8 pad[0x9C]; u16 fA0; s16 fA2; s16 fA4; s16 fA6; s16 fA8; s16 fAA; s16 fAC; s16 fAE; s16 padB0[2]; s16 fB4; s16 fB6; s16 fB8; u8 padBA[0xA]; };
struct Big_func_8037180C { struct Elem_func_8037180C e; u8 pad[0x3C]; };
struct G_func_8037180C { s32 pad[0x19]; s32 idx; s32 pad2[0x3D]; s32 f15C; s32 pad3[2]; s32 f168; };
struct F_func_8037180C { union { s32 w; struct { s16 hi; s16 lo; } p_func_8037180C; } u_func_8037180C; };
struct F0_func_8037180C { union { s32 w; struct { s16 hi; u16 lo; } p_func_8037180C; } u_func_8037180C; };
struct Local_func_8037180C { struct F0_func_8037180C f0; struct F_func_8037180C sum; struct F_func_8037180C a; struct F_func_8037180C b; struct F_func_8037180C c; struct F_func_8037180C d; struct F_func_8037180C e; struct F_func_8037180C f; struct F_func_8037180C g; struct F_func_8037180C h; };
extern s32 D_8020C038_func_8037180C;
extern struct G_func_8037180C D_8020FE80_func_8037180C;
extern s32 D_8020FFE8_func_8037180C;
extern struct Big_func_8037180C D_80215BC0_func_8037180C[];
s32 func_80372210_func_8037180C(struct Elem_func_8037180C *, s32, s32 *, s32);
void func_80371C6C_func_8037180C(struct Local_func_8037180C *);
void func_8037175C_func_8037180C(s32, s32, s32, s32);
void gameUpdateStateChecksum_func_8037180C(struct G_func_8037180C *);
void func_803712F8_func_8037180C(void);
s32 func_8037180C(void) {
struct Elem_func_8037180C *s0; struct Elem_func_8037180C *s1; struct Local_func_8037180C local; s32 old; s32 v; s32 t;
    if (D_8020C038_func_8037180C == 0) v = D_8020FE80_func_8037180C.f15C; else v = D_8020FFE8_func_8037180C;
    if (v >= 20) v = 8;
    s0 = (struct Elem_func_8037180C *)((u8 *)&D_8020FE80_func_8037180C + D_8020C038_func_8037180C * 0xDC8 + D_8020FE80_func_8037180C.idx * 0x6E4 + v * 0xC4 + 0x11F0);
    old = s0->fA0;
    s1 = &D_80215BC0_func_8037180C[D_8020C038_func_8037180C].e;
    *s1 = *s0;
    local.a.u_func_8037180C.w = s0->fA4;
    local.b.u_func_8037180C.w = s0->fA6;
    local.c.u_func_8037180C.w = s0->fA8;
    local.e.u_func_8037180C.w = s0->fAE;
    local.f.u_func_8037180C.w = s0->fB4;
    local.g.u_func_8037180C.w = s0->fB6;
    local.h.u_func_8037180C.w = s0->fB8;
    local.d.u_func_8037180C.w = func_80372210_func_8037180C(s1, D_8020C038_func_8037180C, &D_8020C038_func_8037180C, v);
    func_80371C6C_func_8037180C(&local);
    if (1) t = local.f0.u_func_8037180C.p_func_8037180C.lo; s0->fA0 = t; s1->fA0 = t;
    if (1) t = local.sum.u_func_8037180C.p_func_8037180C.lo; s0->fA2 = t; s1->fA2 = t;
    t = local.a.u_func_8037180C.p_func_8037180C.lo; s0->fA4 = t; s1->fA4 = t;
    t = local.b.u_func_8037180C.p_func_8037180C.lo; s0->fA6 = t; s1->fA6 = t;
    t = local.c.u_func_8037180C.p_func_8037180C.lo; s0->fA8 = t; s1->fA8 = t;
    t = local.d.u_func_8037180C.p_func_8037180C.lo; s0->fAC = t; s1->fAC = t;
    t = local.e.u_func_8037180C.p_func_8037180C.lo; s0->fAE = t; s1->fAE = t;
    t = local.f.u_func_8037180C.p_func_8037180C.lo; s0->fB4 = t; s1->fB4 = t;
    t = local.g.u_func_8037180C.p_func_8037180C.lo; s0->fB6 = t; s1->fB6 = t;
    t = local.h.u_func_8037180C.p_func_8037180C.lo; s0->fB8 = t; s1->fB8 = t;
    func_8037175C_func_8037180C(0, 0, D_8020C038_func_8037180C, v);
    s1->fA0 = s0->fA0;
    gameUpdateStateChecksum_func_8037180C(&D_8020FE80_func_8037180C);
    func_803712F8_func_8037180C();
    return old - s0->fA0;
}

       

extern s32 D_8020C038_func_80371A28;
struct Entry_func_80371A28 { char pad[0xA0]; u16 unkA0; s16 unkA2; s16 unkA4; s16 unkA6; s16 unkA8; char pad2[2]; s16 unkAC; s16 unkAE; char pad3[4]; s16 unkB4; s16 unkB6; s16 unkB8; };
struct Local_func_80371A28 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; };
extern u8 D_8020FE80_func_80371A28[];
extern u8 D_80215BC0_func_80371A28[];
extern void func_80371C6C_func_80371A28(struct Local_func_80371A28 *, s32, s32);

void func_80371A28(s32 a0) {
    struct Entry_func_80371A28 *p;
    struct Entry_func_80371A28 *q;
    struct Entry_func_80371A28 *dst;
    struct Local_func_80371A28 local;
    if (a0 >= 0x14) a0 = 8;
    p = (struct Entry_func_80371A28 *)(D_8020FE80_func_80371A28 + D_8020C038_func_80371A28 * 0xDC8 + a0 * 0xC4 + 0x11F0);
    q = (struct Entry_func_80371A28 *)(D_8020FE80_func_80371A28 + D_8020C038_func_80371A28 * 0xDC8 + a0 * 0xC4 + 0x18D4);
    if (p->unkA0 != 0 && q->unkA0 != 0) {

        local.unk8 = (p->unkA4 + q->unkA4) / 2;
        local.unkC = (p->unkA6 + q->unkA6) / 2;
        local.unk10 = (p->unkA8 + q->unkA8) / 2;
        local.unk14 = (p->unkAC + q->unkAC) / 2;
        local.unk18 = (p->unkAE + q->unkAE) / 2;
        local.unk1C = (p->unkB4 + q->unkB4) / 2;
        local.unk20 = (p->unkB6 + q->unkB6) / 2;
        local.unk24 = (p->unkB8 + q->unkB8) / 2;

        func_80371C6C_func_80371A28(&local, a0, D_8020C038_func_80371A28);
        if (local.unk0 >= 0x15) local.unk0 = 0x17;
    } else {
        local.unk0 = 0;
        local.unk4 = 0;
        { s32 i; for (i = 2; i < 10; i++) ((s32 *)&local)[i] = 0; }
    }

    dst = (struct Entry_func_80371A28 *)(D_80215BC0_func_80371A28 + D_8020C038_func_80371A28 * 0x100);
    dst->unkA0 = local.unk0; dst->unkA2 = local.unk4; dst->unkA4 = local.unk8; dst->unkA6 = local.unkC;
    dst->unkA8 = local.unk10; dst->unkAC = local.unk14; dst->unkAE = local.unk18;
    dst->unkB4 = local.unk1C; dst->unkB6 = local.unk20; dst->unkB8 = local.unk24;
}

       
struct S_func_80371C6C { s32 f0; s32 sum; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; };
struct R_func_80371C6C { u8 id; u8 th[9]; };
extern struct R_func_80371C6C D_80375A50_func_80371C6C[];
void func_80371C6C(struct S_func_80371C6C *a0, struct R_func_80371C6C *p) { s32 i; s32 j; s32 v; a0->sum = a0->h + a0->a + a0->b + a0->c + a0->d + a0->e + a0->f + a0->g; i = 0; p = D_80375A50_func_80371C6C; while (1) { v = p->id; a0->f0 = v; if (v == 0) break; for (j = 1; j < 10; j++) { v = ((s32 *)a0)[j]; if (v < 0) v = 0; if (v < D_80375A50_func_80371C6C[i].th[j-1]) break; } if (j == 10) break; i++; p++; } return; }

       
extern f32 D_803760B0_func_80371D38;
struct Elem_func_80371D38 { char pad[4]; s32 unk4; char pad2[0x14]; };
struct S_func_80371D38 { char pad[4]; s32 unk4; char pad2[0x6C]; u16 unk74; char pad3[0x2E]; s16 unkA4; char pad4[0x1E]; s32 unkC4; s32 unkC8; };
s32 func_80371D38(struct S_func_80371D38 *arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 v;
    v = arg0->unkC4 != 0 ? arg0->unkC8 / arg0->unkC4 : 0;
    count = arg0->unk74;
    arg0->unk4 = v;
    v = 0;
    for (i = 0; i < count; i++) {
        v += ((struct Elem_func_80371D38 *)arg0)[i].unk4;
    }
    v = count != 0 ? v / count : 0;
    v = v + 0xC8;
    v *= v; v /= 4000; v = (s32)((f32)v * D_803760B0_func_80371D38);
    if (v < 0) v = 0;
    if (v >= 0x29) v = 0x28;
    arg0->unkA4 = v;
    return v;
}

       
extern f32 D_803760B0_func_80371EC0;
typedef struct { u8 pad[8]; s32 f8; u8 pad2[0x10]; } Elem_func_80371EC0;
typedef struct { Elem_func_80371EC0 elems[4]; u8 pad[4]; u16 count; u8 pad2[0x30]; s16 fA6; u8 pad3[0x24]; s32 fCC; s32 fD0; } S_func_80371EC0;
s32 func_80371EC0(S_func_80371EC0 *a0, s32 a1) {
    s32 v;
    s32 i;
    s32 n;
    if (a0->fCC != 0) { v = a0->fD0 / a0->fCC; } else { v = 0; }
    a0->elems[0].f8 = v;
    n = a0->count;
    v = 0;
    for (i = 0; i < n; i++) v += a0->elems[i].f8;
    if (n != 0) v = v / n; else v = 100;
    if (v < 30) v = 30;
    if (v > 100) v = 100;
    if (v < 40) v = 70 - v; else v = (100 - v) / 2;
    v = (s32)((f32)v * D_803760B0_func_80371EC0);
    if (v >= 41) v = 40;
    a0->fA6 = v;
    return v;
}

       
typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0xC];
} E_func_80372068;
typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[4];
    u8 unk14[9];
    char pad1D[0x57];
    u16 unk74;
    char pad76[0x32];
    s16 unkA8;
    s16 unkAA;
    char padAC[0x29];
    u8 unkD5[0x11];
} S_func_80372068;
extern u8 D_80375BA8_func_80372068[][5];
extern u8 D_80375BD8_func_80372068[];
extern f32 D_803760B0_func_80372068;
s16 func_80372068(S_func_80372068 *a0, s32 a1) {
    s32 total;
    s32 first;
    s32 i;
    s32 j;
    u8 bits;
    s32 val;
    total = first = 0;
    for (i = 0; i < 9; i++) {
        bits = a0->unkD5[i * 2] & D_80375BD8_func_80372068[i];
        a0->unk14[i] = bits;
        j = 0;
        while (j < 5) {
            if ((bits & 1) == 0) {
                break;
            }
            val = D_80375BA8_func_80372068[i][j];
            total += val;
            if (i == 0) {
                first += val;
            }
            bits >>= 1;
            j++;
        }
    }
    j = a0->unk74;
    a0->unkC = total;
    total = 0;
    for (i = 0; i < j; i++) {
        total += ((E_func_80372068 *)a0)[i].unkC;
    }
    total = j != 0 ? total / j : 0;
    total = total * D_803760B0_func_80372068;
    a0->unkA8 = total;
    a0->unkAA = first;
    return a0->unkA8;
}

       
struct Inner_func_80372210 { s32 x; s32 y; u16 a; u16 b; };
struct G_func_80372210 { s32 pad[0x19]; s32 idx; s32 pad2[0x3D]; s32 f15C; s32 pad3[2]; s32 f168; };
struct Out_func_80372210 { u8 pad[0xAC]; s16 fAC; };
extern struct G_func_80372210 D_8020FE80_func_80372210;
s32 func_80372210(struct Out_func_80372210 *arg0, s32 arg1) {
    s32 v; s32 val; struct Inner_func_80372210 *q;
    if (arg1 == 0) v = D_8020FE80_func_80372210.f15C; else v = D_8020FE80_func_80372210.f168;
    if (v >= 20) v = 8;
    q = (struct Inner_func_80372210 *)((u8 *)&D_8020FE80_func_80372210 + arg1 * 0x78C + v * 0x5C + D_8020FE80_func_80372210.idx * 0x24 + 0x184);
    val = q->x + q->y;
    if (q->x >= 1000000000 || q->y < -999999999) {
        if (val >= 0) { q->x = val; q->y = 0; } else { q->x = 0; q->y = val; }
    }
    if (val > 40) val = 40; if (val < -40) val = -40;
    if (q->a >= 20) val = ((q->b * 100 / q->a) * 2 - 100) / 10 + val;
    if (val > 40) val = 40; if (val < -40) val = -40;
    arg0->fAC = val;
    return val;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80372398.s")









struct S_func_803725E4 { u32 x; char pad[0xB0]; s16 y; };
s16 func_803725E4(struct S_func_803725E4 *p, s32 a1) {
    s32 v;
    v = p->x / 5;
    if (v >= 11) {
        v = 10;
    }
    p->y = v;
    return p->y;
}

       
typedef struct { char pad[0xB6]; s16 fB6; char pad2[4]; s32 fBC; s32 fC0; char pad3[0x24]; s32 fE8; s32 fEC; } S_func_80372614;
s16 func_80372614(S_func_80372614 *a0, s32 a1) { a0->fBC=a0->fE8; a0->fC0=a0->fEC; a0->fB6=a0->fE8-a0->fEC+1; return a0->fB6; }
