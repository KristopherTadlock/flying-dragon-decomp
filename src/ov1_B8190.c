#include "common.h"


extern s32 D_8035FA34_func_80324390;
extern s32 D_8035FA60_func_80324390;
extern s32 D_8035FAD0_func_80324390;
void func_80324414_func_80324390(void);
void func_80324390(void) {
    switch (D_8035FA60_func_80324390) {
    case 0:
        D_8035FAD0_func_80324390 = 0;
        D_8035FA60_func_80324390++;
        break;
    case 1:
        func_80324414_func_80324390();
        break;
    case 2:
        D_8035FA60_func_80324390 = 0;
        D_8035FA34_func_80324390++;
        break;
    }
}









typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad[8]; } Entry_func_80324414;
extern Entry_func_80324414 D_8020A880_func_80324414[];
extern s32 gamePadPressed_func_80324414;
extern s32 gamePad2Pressed_func_80324414;
extern s32 D_8020AE9C_func_80324414;
extern s32 D_8020FED4_func_80324414;
extern s32 D_8035FA34_func_80324414;
extern s32 D_8035FA60_func_80324414;
extern s32 D_8035FAD0_func_80324414;
s32 gameRand(void);
void gameLoadSoundBank_func_80324414(s32, s32);
void gamePlaySound_func_80324414(s32);
void func_800ACA94_func_80324414(void);
void func_8031F22C_func_80324414(s32, s32, s32, s32);
void func_80324414(void) {
    s32 count;
    s32 found;
    s32 i;
    s32 v;
    if (&D_8035FAD0_func_80324414) {}
    D_8035FAD0_func_80324414 += 1;
    count = (D_8035FA34_func_80324414 & 0x7F) + 1;
    while (1) {
        found = 0;
        if (D_8020FED4_func_80324414 != 0) {
            v = gameRand() % 10 + 9;
            if (v == 0xF) {
                v = 9;
            }
            if (v == 0x11) {
                v = 0xA;
            }
        } else {
            v = gameRand() % 9;
            if (v == 8) {
                v = 0;
            }
        }
        for (i = 0; i < count; i++) {
            if (v == D_8020A880_func_80324414[i].unk0) {
                found = 1;
            }
        }
        if (found == 0) break;
    }
    func_8031F22C_func_80324414(2, v, D_8035FA34_func_80324414 & 0x7F, D_8020FED4_func_80324414 + 2);
    if (((gamePadPressed_func_80324414 | gamePad2Pressed_func_80324414) & 0x8000) || D_8035FAD0_func_80324414 == 0x3C) {
        D_8020A880_func_80324414[D_8035FA34_func_80324414 & 0x7F].unk0 = v;
        D_8020A880_func_80324414[D_8035FA34_func_80324414 & 0x7F].unk4 = 1;
        D_8020A880_func_80324414[D_8035FA34_func_80324414 & 0x7F].unk8 = 1;
        if (D_8020FED4_func_80324414 != 0) {
            D_8020A880_func_80324414[D_8035FA34_func_80324414 & 0x7F].unkC = 0xFF;
            func_800ACA94_func_80324414();
            D_8020AE9C_func_80324414 = 0;
            gameLoadSoundBank_func_80324414(2, v & 0xFF);
            gamePlaySound_func_80324414(0x58);
        }
        D_8035FA60_func_80324414 += 1;
    }
}


void gameClearSpriteQueue_func_80324688(void);
void func_8031F194_func_80324688(void);
void func_8031F450_func_80324688(void);
void func_80324688(void) {
    gameClearSpriteQueue_func_80324688();
    func_8031F194_func_80324688();
    func_8031F450_func_80324688();
}











extern s32 D_8035FA34_func_803246B8;
extern s32 D_8035FA20_func_803246B8;
extern s32 D_8035358C_func_803246B8[];
extern char gameTextLayer0_func_803246B8[];
extern void func_803246B8(s32 arg0) {
    if (!(D_8035FA34_func_803246B8 & 0x80)) {
        if (arg0 == 0) {
            if (D_8035FA20_func_803246B8 < 9) {
                gameDrawTextOrTiles(gameTextLayer0_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (D_8035FA20_func_803246B8 < 9) {
                gameTilemapFillRect_func_803246B8(gameTextLayer0_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        gameTilemapFillRect_func_803246B8(gameTextLayer0_func_803246B8, D_8035358C_func_803246B8[D_8035FA20_func_803246B8], 5, 2, 2, 0xFFFF);
    }
}


extern s32 gameTextLayer0_func_803247BC;
extern s32 D_803535B0_func_803247BC[];
extern s32 D_8035FA54_func_803247BC;
void gameDrawTextOrTiles_func_803247BC(s32 *, s32, s32, s32, s32, s32, s32);
void gameTilemapFillRect_func_803247BC(s32 *, s32, s32, s32, s32, s32);
void func_803247BC(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_803247BC(&gameTextLayer0_func_803247BC, 0xA, D_803535B0_func_803247BC[D_8035FA54_func_803247BC], 0x808A, 0, 0, 0);
    } else {
        gameTilemapFillRect_func_803247BC(&gameTextLayer0_func_803247BC, 0xA, D_803535B0_func_803247BC[D_8035FA54_func_803247BC], 2, 2, 0xFFFF);
    }
}









extern s32 D_8035FB1C_func_80324854;
extern s32 D_8035FB20_func_80324854;
extern s32 D_803535BC_func_80324854[];
extern s32 gameTextLayer0_func_80324854[];
extern void gameDrawTextOrTiles_func_80324854(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_80324854(s32 *, s32, s32, s32, s32, s32);
void func_80324854(s32 arg0, s32 arg1) {
    s32 idx;
    if (arg0 == 0) {
        idx = D_8035FB1C_func_80324854;
    } else {
        idx = D_8035FB20_func_80324854;
    }
    if (arg1 == 0) {
        gameDrawTextOrTiles_func_80324854(gameTextLayer0_func_80324854, D_803535BC_func_80324854[idx], 0x14, 0x954, 2, 2, 0);
    } else {
        gameTilemapFillRect_func_80324854(gameTextLayer0_func_80324854, D_803535BC_func_80324854[idx], 0x14, 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803248FC.s")









typedef struct { s32 f0; char pad[20]; } Entry_func_80324DB4;
extern char D_8016B1B8_func_80324DB4[];
extern s32 D_8020A810_func_80324DB4;
extern s32 D_8020A818_func_80324DB4[];
extern Entry_func_80324DB4 D_8020A880_func_80324DB4[];
extern s16 D_80352D10_func_80324DB4[][2];
extern s16 D_80352D68_func_80324DB4[];
extern s16 D_8035367C_func_80324DB4[];
extern s16 D_80353698_func_80324DB4[];
extern void gameQueueSpriteDraw_func_80324DB4(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80324DB4(s32 arg0, s32 arg1) {
    s32 i;
    s32 sel;
    s32 v;
    s32 marker = 0x80;
    if (arg0 == 0) {
        for (i = 0; i != 14; i++) {
            v = D_8020A818_func_80324DB4[i];
            if (marker != v) {
                gameQueueSpriteDraw_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][0], D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][1],
                    D_80352D68_func_80324DB4[D_8020A880_func_80324DB4[v].f0], 0, 0x400, 0x400);
            } else {
                gameQueueSpriteDraw_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[15][0], D_80352D10_func_80324DB4[15][1], D_80352D68_func_80324DB4[15], 0, 0x400, 0x400);
            }
        }
        return;
    }
    if (arg1 == 0) {
        sel = D_8020A810_func_80324DB4 * 2;
    } else {
        sel = D_8020A810_func_80324DB4 * 2 + 1;
    }
    for (i = 0; i != 14; i++) {
        v = D_8020A818_func_80324DB4[i];
        if (marker != v) {
            if (sel != i) {
                gameQueueSpriteDraw_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                    D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][0], D_80352D10_func_80324DB4[D_8020A880_func_80324DB4[v].f0][1],
                    D_80352D68_func_80324DB4[D_8020A880_func_80324DB4[v].f0], 0, 0x400, 0x400);
            }
        } else {
            gameQueueSpriteDraw_func_80324DB4(D_8016B1B8_func_80324DB4, D_8035367C_func_80324DB4[i], D_80353698_func_80324DB4[i], 0x20, 0x30,
                D_80352D10_func_80324DB4[15][0], D_80352D10_func_80324DB4[15][1], D_80352D68_func_80324DB4[15], 0, 0x400, 0x400);
        }
    }
}









extern char gameTextLayer0_func_80325094[];
extern s32 D_8020A810_func_80325094;
extern s16 D_8035367C_func_80325094[];
extern s16 D_80353698_func_80325094[];
extern s32 D_803536B4_func_80325094[];
extern s32 D_80353714_func_80325094[];
extern s32 D_80353774_func_80325094[];
extern s32 D_803537D4_func_80325094[];
extern void gameQueueSpriteDraw_func_80325094(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80325094(s32 arg0, s32 arg1) {
    s32 i;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    x0 = D_8035367C_func_80325094[D_8020A810_func_80325094 * 2];
    y0 = D_80353698_func_80325094[D_8020A810_func_80325094 * 2];
    x1 = D_8035367C_func_80325094[D_8020A810_func_80325094 * 2 + 1];
    y1 = D_80353698_func_80325094[D_8020A810_func_80325094 * 2 + 1];
    if (arg0 == 0) {
        for (i = 0; i != 24; i++) {
            if (D_80353774_func_80325094[i] != 0xFF) {
                gameQueueSpriteDraw_func_80325094(gameTextLayer0_func_80325094, D_803536B4_func_80325094[i] + x0, D_80353714_func_80325094[i] + y0, 8, 8,
                    D_80353774_func_80325094[i] + 0x300, D_803537D4_func_80325094[i], 0, 0, 0x400, 0x400);
                gameQueueSpriteDraw_func_80325094(gameTextLayer0_func_80325094, D_803536B4_func_80325094[i] + x1, D_80353714_func_80325094[i] + y1, 8, 8,
                    D_80353774_func_80325094[i] + 0x300, D_803537D4_func_80325094[i], 0, 0, 0x400, 0x400);
            }
        }
    } else if (arg1 == 0) {
        for (i = 0; i != 24; i++) {
            if (D_80353774_func_80325094[i] != 0xFF) {
                gameQueueSpriteDraw_func_80325094(gameTextLayer0_func_80325094, D_803536B4_func_80325094[i] + x0, D_80353714_func_80325094[i] + y0, 8, 8,
                    D_80353774_func_80325094[i] + 0x300, D_803537D4_func_80325094[i], 0, 0, 0x400, 0x400);
            }
        }
    } else {
        for (i = 0; i != 24; i++) {
            if (D_80353774_func_80325094[i] != 0xFF) {
                gameQueueSpriteDraw_func_80325094(gameTextLayer0_func_80325094, D_803536B4_func_80325094[i] + x1, D_80353714_func_80325094[i] + y1, 8, 8,
                    D_80353774_func_80325094[i] + 0x300, D_803537D4_func_80325094[i], 0, 0, 0x400, 0x400);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803253E0.s")

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_B8190.c.
 * func_803256BC, 216B, overlay1. No prototype in
 * prototypes.h; definition s32(s32). Globals absent from
 * shared headers, local externs.
 *
 * Slides two s16 positions toward their limits unless the
 * matching done-bit in D_8035FB28 is set: D_80208330 -=
 * 0x18 (bit 0), D_80208344 += 0x20 (bit 1). D_80208330
 * reaching 0..8 clamps to 8 and sets bit 0; D_80208344
 * reaching 0xC0 clamps to 0xC0 and sets bit 1. Returns
 * arg0 + 1 when both bits are set, else arg0. If either
 * sign bit of D_8013F974 (0x80008000) is set, returns
 * arg0 + 1 immediately without moving anything. */
extern s32 D_8013F974;
extern s16 D_80208330;
extern s16 D_80208344;
extern s32 D_8035FB28;
#ifdef NON_MATCHING
s32 func_803256BC(s32 arg0) {
    s32 flags;
    if (D_8013F974 & 0x80008000) {
        return arg0 + 1;
    }
    flags = D_8035FB28;
    if (!(flags & 1)) {
        D_80208330 -= 0x18;
    }
    if (!(flags & 2)) {
        D_80208344 += 0x20;
    }
    if (D_80208330 >= 0 && D_80208330 < 9) {
        flags |= 1;
        D_8035FB28 = flags;
        D_80208330 = 8;
    }
    if (D_80208344 >= 0xC0) {
        flags |= 2;
        D_8035FB28 = flags;
        D_80208344 = 0xC0;
    }
    if (flags == 3) {
        arg0 += 1;
    }
    return arg0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803256BC.s")
#endif

       

extern void func_80318F28_func_80325794(s32);
extern void gameDrawTextOrTiles_func_80325794(void *, s32, s32, s32, s32, s32, s32);
extern s16 D_80208330_func_80325794;
extern s16 D_80208344_func_80325794;
extern s32 gameTextLayer1_func_80325794;
s32 func_80325794(s32 a0) {
    D_80208330_func_80325794 = 8;
    D_80208344_func_80325794 = 0xC0;
    func_80318F28_func_80325794(a0);
    gameDrawTextOrTiles_func_80325794(&gameTextLayer1_func_80325794, 14, 14, 0xC40, 12, 6, 0);
    return ++a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803257FC.s")











extern s32 gamePadPressed_func_80325C2C;
extern s32 gamePad2Pressed_func_80325C2C;
extern s32 D_8035FB28_func_80325C2C;
extern s32 D_8020A874_func_80325C2C;
extern s32 D_8035FAD0_func_80325C2C;
extern void gamePlaySound_func_80325C2C(s32);
extern void func_80325D38_func_80325C2C(s32);
s32 func_80325C2C(s32 arg0) {
    s32 v = gamePadPressed_func_80325C2C | gamePad2Pressed_func_80325C2C;
    if (v & 0xC00) {
        if (D_8035FB28_func_80325C2C != 0x80) {
        gamePlaySound_func_80325C2C(0x1F);
        func_80325D38_func_80325C2C(1);
        D_8035FB28_func_80325C2C ^= 1;
        func_80325D38_func_80325C2C(0);
        }
    } else if (v & 0x8000) {
        gamePlaySound_func_80325C2C(0x1F);
        D_8020A874_func_80325C2C = D_8035FB28_func_80325C2C & 1;
        arg0++;
    } else if (D_8035FB28_func_80325C2C != 0x80) {
        D_8035FAD0_func_80325C2C++;
        if ((D_8035FAD0_func_80325C2C %= 20) < 10) {
            func_80325D38_func_80325C2C(0);
        } else {
            func_80325D38_func_80325C2C(1);
        }
    }
    return arg0;
}









extern s32 D_8035FB28_func_80325D38;
extern s32 D_80353884_func_80325D38[];
extern s32 gameTextLayer1_func_80325D38[];
extern void gameDrawTextOrTiles_func_80325D38(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_80325D38(s32 *, s32, s32, s32, s32, s32);
void func_80325D38(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_80325D38(gameTextLayer1_func_80325D38, 0x10, D_80353884_func_80325D38[D_8035FB28_func_80325D38], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect_func_80325D38(gameTextLayer1_func_80325D38, 0x10, D_80353884_func_80325D38[D_8035FB28_func_80325D38], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_80325DD8.s")

       

extern void gameDrawTextOrTiles_func_803263F0(void *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_803263F0(void *, s32, s32, s32, s32, s32);
extern s32 D_8035FB28_func_803263F0;
extern s32 D_8035388C_func_803263F0[];
extern s32 gameTextLayer1_func_803263F0;
void func_803263F0(s32 a0) {
    if (a0 == 0) {
        gameDrawTextOrTiles_func_803263F0(&gameTextLayer1_func_803263F0, 14, D_8035388C_func_803263F0[D_8035FB28_func_803263F0], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect_func_803263F0(&gameTextLayer1_func_803263F0, 14, D_8035388C_func_803263F0[D_8035FB28_func_803263F0], 2, 2, 0xFFFF);
    }
}

       

extern void gameTilemapFillRect_func_80326490(void *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80326490(void *, s32, s32, s32, s32, s32, s32);
extern s32 gameTextLayer0_func_80326490;
extern s32 D_8020A818_func_80326490[];
extern s32 D_80353308_func_80326490[];
void func_80326490(void) {
    s32 i;
    s32 *p;
    gameTilemapFillRect_func_80326490(&gameTextLayer0_func_80326490, 4, 26, 16, 2, 0xFFFF);
    for (p = D_8020A818_func_80326490, i = 4; i < 36; i += 4) {
        s32 x;
        x = *p;
        gameDrawTextOrTiles_func_80326490(&gameTextLayer0_func_80326490, i, 26, D_80353308_func_80326490[x], 4, 2, 0);
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_80326550.s")









struct S_func_8032670C { s32 unk0; s32 unk4[4]; };
extern s32 D_8035FA20_func_8032670C;
extern s32 D_8035FA34_func_8032670C;
extern s32 D_80353328_func_8032670C[];
extern struct S_func_8032670C D_8035E8C8_func_8032670C[];
extern void func_8031F6C0_func_8032670C(s32, s32, s32, s32);
void func_8032670C(void) {
    struct S_func_8032670C *p;
    switch (D_8035FA20_func_8032670C) {
    default:
        p = &D_8035E8C8_func_8032670C[D_80353328_func_8032670C[D_8035FA20_func_8032670C]];
        func_8031F6C0_func_8032670C(6, 0xC0, D_8035FA34_func_8032670C, p->unk4[p->unk0]);
        break;
    case 9:
        func_8031F6C0_func_8032670C(2, 0x81, D_8035FA34_func_8032670C, 0);
        break;
    case 8:
        func_8031F6C0_func_8032670C(2, 0x81, D_8035FA34_func_8032670C, 0);
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803267C8.s")



struct Point_func_80326CF4 { s16 x; s16 y; };
struct S_func_80326CF4 { s32 count; struct Point_func_80326CF4 *points; };
extern s32 gameTextLayer0_func_80326CF4;
void gameClearSpriteQueue_func_80326CF4(void);
void gameQueueSpriteDraw_func_80326CF4(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326CF4(struct S_func_80326CF4 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    if (arg2 != 2) {
        gameClearSpriteQueue_func_80326CF4();
    }
    if (arg2 == 0 || arg2 == 2) {
        gameQueueSpriteDraw_func_80326CF4(&gameTextLayer0_func_80326CF4, arg0->points[arg1].x, arg0->points[arg1].y, 8, 0x10, 0x368, 0, 0x76, -0x8000, 0x400, 0x400);
        for (i = 1; i < arg0->count; i++) {
            gameQueueSpriteDraw_func_80326CF4(&gameTextLayer0_func_80326CF4, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x370, 0, 0x76, -0x8000, 0x400, 0x400);
        }
        gameQueueSpriteDraw_func_80326CF4(&gameTextLayer0_func_80326CF4, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x378, 0, 0x76, -0x8000, 0x400, 0x400);
    }
}









typedef struct { s16 x; s16 y; } P_func_80326EA8;
typedef struct { s32 unk0; P_func_80326EA8 *unk4; } Obj_func_80326EA8;
extern char gameTextLayer0_func_80326EA8[];
void gameClearSpriteQueue_func_80326EA8(void);
void gameQueueSpriteDraw_func_80326EA8(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326EA8(Obj_func_80326EA8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        gameClearSpriteQueue_func_80326EA8();
    }
    if (arg2 == 0 || arg2 == 2) {
        gameQueueSpriteDraw_func_80326EA8(gameTextLayer0_func_80326EA8, arg0->unk4[arg1].x, arg0->unk4[arg1].y, 8, 8, 0x1C0, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw_func_80326EA8(gameTextLayer0_func_80326EA8, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y, 8, 8, 0x1C8, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw_func_80326EA8(gameTextLayer0_func_80326EA8, arg0->unk4[arg1].x, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C0, 0xE8, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw_func_80326EA8(gameTextLayer0_func_80326EA8, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C8, 0xE8, 0x11, -0x8000, 0x400, 0x400);
    }
}
