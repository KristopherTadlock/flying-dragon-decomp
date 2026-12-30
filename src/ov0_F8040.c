#include "common.h"

       
extern s32 D_8020ACC0_func_8036F4B0;
extern void func_800CB8C0_func_8036F4B0(void);
extern void func_8036F4E8_func_8036F4B0(void);
void func_8036F4B0(void) {
    func_800CB8C0_func_8036F4B0();
    if (D_8020ACC0_func_8036F4B0 != 0) {
        func_8036F4E8_func_8036F4B0();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F8040/func_8036F4E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F8040/func_8036F70C.s")

       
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
extern s32 gameTextLayer0_func_8036F910;
extern s32 D_802082A4_func_8036F910;
extern s32 D_8020C038_func_8036F910;
extern s32 D_803743C0_func_8036F910;
extern u16 D_803755F0_func_8036F910[];
extern u16 D_803755F8_func_8036F910[];
extern s16 D_80375600_func_8036F910[];
extern s16 D_80375608_func_8036F910[];
extern void gameDrawTextOrTiles_func_8036F910(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream_func_8036F910(s32 *, s32, s32, u16 *);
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
        gameDrawTextOrTiles_func_8036F910(&gameTextLayer0_func_8036F910, 8, 4, 0x80C1, 0, 0, 0);
        if (D_8020C038_func_8036F910 == 0) {
            gameDrawGlyphStream_func_8036F910(&gameTextLayer0_func_8036F910, 8, 6, D_803755F0_func_8036F910);
        } else {
            gameDrawGlyphStream_func_8036F910(&gameTextLayer0_func_8036F910, 8, 6, D_803755F8_func_8036F910);
        }
    } else {
        gameDrawTextOrTiles_func_8036F910(&gameTextLayer0_func_8036F910, 8, 0x18, 0x80C6, 0, 0, 0);
        if (D_8020C038_func_8036F910 == 0) {
            gameDrawGlyphStream_func_8036F910(&gameTextLayer0_func_8036F910, 8, 4, D_803755F0_func_8036F910);
        } else {
            gameDrawGlyphStream_func_8036F910(&gameTextLayer0_func_8036F910, 8, 4, D_803755F8_func_8036F910);
        }
    }
    gameDrawTextOrTiles_func_8036F910(&gameTextLayer0_func_8036F910, 5, 0x1A, 0x8001, 0, 0, 0);
    gameDrawTextOrTiles_func_8036F910(&gameTextLayer0_func_8036F910, 0x16, 0x1A, 0x8000, 0, 0, 0);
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

       
extern s32 gameTextLayer0_func_8036FCC4[];
void gameClearSpriteQueue_func_8036FCC4(void);
void gameQueueSpriteDraw();
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; } Elem_func_8036FCC4;
typedef struct { s16 count; s16 pad; Elem_func_8036FCC4 *elems; } List_func_8036FCC4;
typedef struct { s16 f0; s16 pad; s16 dx; s16 dy; List_func_8036FCC4 *list; } Item_func_8036FCC4;
typedef struct { u8 pad[0x54]; s16 f54; s16 pad2; s16 dx; s16 dy; List_func_8036FCC4 *list; } S_func_8036FCC4;
void func_8036FCC4(S_func_8036FCC4 *a0) {
    s16 j;
    s32 i;
    S_func_8036FCC4 *p;
    gameClearSpriteQueue_func_8036FCC4();
    for (i = 0, p = a0; i != 0x18; i += 0xC) {
        if (p->f54 != 0) {
            List_func_8036FCC4 *l = p->list;
            for (j = 0; j < l->count; j++) {
                Elem_func_8036FCC4 *e = &l->elems[j];
                gameQueueSpriteDraw(gameTextLayer0_func_8036FCC4, (s16)(e->f0 + p->dx), (s16)(e->f2 + p->dy), e->f4, e->f6, e->f8, e->fA, e->fC, e->fE, e->f10, e->f12);
            }
        }
        p = (S_func_8036FCC4 *)((u8 *)p + 0xC);
    }
}

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov0_F8040.c.
 * func_8036FDF4, 260B, overlay0. Prototype s32(void*) in
 * prototypes.h. Globals absent from shared headers, local
 * externs; arg0 fields by offset (u16 at +0x1C, s32 at
 * +0x20).
 *
 * Direction-repeat filter for the player in D_8020C038,
 * using the held mask (D_8013F97E/D_8013F986) and current
 * mask (low/high half of D_8013F974) as in func_8033BC20.
 * If arg0->unk1C (the latched direction slot, 1-based from
 * the top bit) is set: the current mask masked with
 * 0xFF3F having no bits, or its topmost set bit landing in
 * a different slot, clears unk1C and falls through to
 * re-latch; the same slot decrements unk20, returning
 * unk1C with unk20 reset to 12 when it reaches 0, else 0.
 * Re-latching scans the held mask from the top bit,
 * storing the 1-based slot of its first set bit into
 * unk1C (0 when the held mask is 0), sets unk20 = 60 and
 * returns the slot. */
extern u32 D_8013F974;
extern u16 D_8013F97E;
extern u16 D_8013F986;
extern s32 D_8020C038;
#ifdef NON_MATCHING
s32 func_8036FDF4(void *arg0) {
    u16 held = (D_8020C038 == 0) ? D_8013F97E : D_8013F986;
    u16 cur = (D_8020C038 == 0) ? (u16)D_8013F974
                                : (u16)(D_8013F974 >> 16);
    u16 *slot = (u16 *)((char *)arg0 + 0x1C);
    s32 *timer = (s32 *)((char *)arg0 + 0x20);
    s32 result = *slot;
    if (result != 0) {
        u16 masked = cur & 0xFF3F;
        result = 0;
        if (masked == 0) {
            *slot = 0;
        } else {
            s32 count = 1;
            while (!(masked & 0x8000)) {
                masked <<= 1;
                count += 1;
            }
            if (count == *slot) {
                *timer -= 1;
                if (*timer == 0) {
                    *timer = 12;
                    return *slot;
                }
                return 0;
            }
            *slot = 0;
        }
    }
    if (held != 0) {
        do {
            result += 1;
            *slot = result;
            if (held & 0x8000) {
                break;
            }
            held <<= 1;
        } while (1);
    }
    *timer = 60;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F8040/func_8036FDF4.s")
#endif
