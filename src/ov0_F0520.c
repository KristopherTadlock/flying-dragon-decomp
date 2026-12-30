#include "common.h"

       
extern s32 gamePadPressed_func_80367990;
extern s32 gamePad2Pressed_func_80367990;
extern u8 gameTextLayer0_func_80367990[];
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
extern void gameWaitFrames_func_80367990(s32);
extern void gamePlaySound_func_80367990(s32);
extern void gameClearSpriteQueue_func_80367990(void);
extern void gameDrawGlyphStream_func_80367990(u8 *, s32, s32, u16 *);
extern void func_80368158_func_80367990(u8 *, s32, s32, f32, s32);
s32 func_80367990(void) {
    u8 dummy[64];
    s32 *p;
    s32 *q;
    s32 c;
    gameWaitFrames_func_80367990(1);
    gameClearSpriteQueue_func_80367990();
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
                gameDrawGlyphStream_func_80367990(gameTextLayer0_func_80367990, D_8037609C_func_80367990, D_803760A0_func_80367990, buf);
                D_8037609C_func_80367990 += 1;
                gamePlaySound_func_80367990(0xCB);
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
    D_80375D88_func_80367990 = gamePadPressed_func_80367990;
    return gamePadPressed_func_80367990 | gamePad2Pressed_func_80367990;
}

       
extern u8 gameTextLayer0_func_80367DD0[];
extern s32 D_8037609C_func_80367DD0;
extern s32 D_80376094_func_80367DD0;
extern s32 D_803760A0_func_80367DD0;
extern s32 D_80376098_func_80367DD0;
extern s32 D_8037398C_func_80367DD0;
extern void gameTilemapFillRect_func_80367DD0(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_80367DD0(s32 a0) {
    gameTilemapFillRect_func_80367DD0(gameTextLayer0_func_80367DD0, 0, 0x15, 0x28, 6, 0xFFFF);
    D_80376094_func_80367DD0 = D_8037609C_func_80367DD0 = 4;
    D_80376098_func_80367DD0 = D_803760A0_func_80367DD0 = 0x15;
    D_8037398C_func_80367DD0 = a0;
}

       
/* B_func_80367E4C = TilemapDesc view (texture-desc chunk cloned per cellmap layer) */
typedef struct B_func_80367E4C { s32 *cells; s32 tile_recs; s32 palette; s32 texture; s32 tex_width_unk12; u8 w; u8 h; u8 tile_w; u8 tile_h; } B_func_80367E4C;
/* A_func_80367E4C = TilemapLayer view (0x14-byte alloc: desc is the last field) */
typedef struct A_func_80367E4C { s32 f0; s32 f4; s16 f8; s16 fA; s32 fC; B_func_80367E4C *desc; } A_func_80367E4C;
extern A_func_80367E4C D_80375CF8_func_80367E4C;
extern u8 D_80375D10_func_80367E4C[];
extern A_func_80367E4C *D_80375D28_func_80367E4C[];
extern A_func_80367E4C *D_80375D44_func_80367E4C;
extern A_func_80367E4C *D_80375D48_func_80367E4C[];
extern s32 D_80373998_func_80367E4C[][2];
s32 gameLoadOv0LayerChunk_func_80367E4C(s32, void *);
void *gameMalloc(s32);
s32 gameLzDecompress(s32, s32, s32);
void gameLoadOv0CellmapLayers(void) {
    s32 i;
    A_func_80367E4C *a;
    B_func_80367E4C *b;
    gameLoadOv0LayerChunk_func_80367E4C(6, &D_80375CF8_func_80367E4C);
    gameLoadOv0LayerChunk_func_80367E4C(7, D_80375D10_func_80367E4C);
    D_80375CF8_func_80367E4C.desc->w = 0x14;
    D_80375CF8_func_80367E4C.desc->h = 0xF;
    D_80375CF8_func_80367E4C.desc->tile_w = 0x10;
    D_80375CF8_func_80367E4C.desc->tile_h = 0x10;
    for (i = 0; i < 8; i++) {
        a = gameMalloc(0x14);
        b = gameMalloc(0x18);
        *a = D_80375CF8_func_80367E4C;
        *b = *D_80375CF8_func_80367E4C.desc;
        a->desc = b;
        a->desc->cells = gameMalloc(0x258);
        gameLzDecompress(D_80373998_func_80367E4C[i][0] | 0, (s32)a->desc->cells, D_80373998_func_80367E4C[i][1] - D_80373998_func_80367E4C[i][0]);
        D_80375D28_func_80367E4C[i] = a;
        if (i != 7) {
            a->fA = 8;
        }
    }
}

       
struct E_func_80367FC4 { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; };
extern struct E_func_80367FC4 D_80372910_func_80367FC4[]; extern u8 D_80375CF8_func_80367FC4[]; extern u8 D_80375D10_func_80367FC4[];
extern void gameQueueSpriteDraw_func_80367FC4(u8 *, s16,s16,s16,s16,s16,s16,s32,s32,s32,s32);
void func_80367FC4(s16 arg0, s32 arg1, f32 arg2, s32 arg3, s16 arg4, s32 arg5, s32 arg6) {
u8 *p; s32 a; s32 b;
if (arg3 < 0x1E) p = D_80375D10_func_80367FC4; else p = D_80375CF8_func_80367FC4;

a = (s16)(D_80372910_func_80367FC4[arg3].f8 + arg4);
b = (s16)(D_80372910_func_80367FC4[arg3].fA | (arg5 << 8) | (arg6 << 2));
gameQueueSpriteDraw_func_80367FC4(p, arg0, arg1, D_80372910_func_80367FC4[arg3].f0, D_80372910_func_80367FC4[arg3].f2, D_80372910_func_80367FC4[arg3].f4, D_80372910_func_80367FC4[arg3].f6, a, b, (s16)(1024.0f / arg2), (s16)(1024.0f / arg2));
}









extern u16 D_80373990_func_803680B0;
extern char D_80375CF8_func_803680B0;
void gameQueueSpriteDraw_func_803680B0(char *a, s16 b, s16 c, s16 d, s16 e, s16 f, s16 g, s16 h, s16 i, s16 j, s16 k);
void func_803680B0(s32 a0, s32 a1, f32 a2, s32 a3) {
    s16 x;
    s16 y;
    x = (D_80373990_func_803680B0 << 8) | (a3 << 2);
    y = 1024.0f / a2;
    gameQueueSpriteDraw_func_803680B0(&D_80375CF8_func_803680B0, a0, a1, 0x40, 0x40, 0xA0, 0x170, 0x14, x, y, y);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_80368158.s")

       
typedef struct { s32 f0; s32 f4; } S_func_80368574;
extern S_func_80368574 D_803739F0_func_80368574[];
extern s32 gameScreenWidth_func_80368574;
extern s32 gameScreenHeight_func_80368574;
s32 gameLzDecompress_func_80368574(s32, s32, s32);
void gameTilemapLayerInit_func_80368574(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 gameLoadOv0LayerChunk(s32 a0, s32 a1) {
    s32 v;
    v = gameLzDecompress_func_80368574(D_803739F0_func_80368574[a0].f0, 0, D_803739F0_func_80368574[a0].f4 - D_803739F0_func_80368574[a0].f0);
    gameTilemapLayerInit_func_80368574(a1, v, 0, 0, gameScreenWidth_func_80368574, gameScreenHeight_func_80368574, 0, 0, 0x400, 0x400);
    return v;
}

       
struct Gfx_func_80368600 { u32 unk0; u32 unk4; };
struct S_func_80368600 { char pad[8]; s16 unk8; char pad2[6]; s32 unk10; };
extern struct Gfx_func_80368600 *gameGfxPtr_func_80368600;
extern s32 gameGfxBufferIndex_func_80368600;
extern u8 gameGfxTaskStructs_func_80368600[];
extern u8 gameGfxBuffers_func_80368600[];
extern struct S_func_80368600 D_8016B328_func_80368600;
extern struct Gfx_func_80368600 *D_8016B370_func_80368600;
extern struct Gfx_func_80368600 *D_8016B374_func_80368600;
extern u16 gameScreenOverlay_func_80368600;
extern s32 D_80123134_func_80368600;
extern s32 D_802082A4_func_80368600;
extern s32 D_802082BC_func_80368600;
extern u8 gameTextLayer0_func_80368600[];
extern u8 gameTextLayer1_func_80368600[];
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
extern void osSetThreadPri_func_80368600(s32, s32);
extern void func_8009CB00_func_80368600(s32);
extern void osWritebackDCacheAll_func_80368600(void);
extern void gameSubmitGfxTask_func_80368600(u8 *, struct Gfx_func_80368600 *, s32, s32, s32);
extern void func_8009D438_func_80368600(u16 *, s32);
extern struct Gfx_func_80368600 *func_800ACC84_func_80368600(struct Gfx_func_80368600 *, void *);
extern struct Gfx_func_80368600 *func_800AD32C_func_80368600(struct Gfx_func_80368600 *, void *);
extern struct Gfx_func_80368600 *gameEmitQueuedSprites_func_80368600(struct Gfx_func_80368600 *, s32);
extern struct Gfx_func_80368600 *gameTilemapLayerRender_func_80368600(struct Gfx_func_80368600 *, void *);
void func_80368600(void) {
    u8 *sp34;
    u8 **s1;
    s32 *s0;
    struct Gfx_func_80368600 *p;
    struct Gfx_func_80368600 *base;
    osSetThreadPri_func_80368600(0, 0xA);
    if (D_8016B328_func_80368600.unk10 != 0) {
        gameGfxPtr_func_80368600 = D_8016B374_func_80368600;
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        func_8009CB00_func_80368600(3);
        D_8016B328_func_80368600.unk8 += 2;
        gameGfxPtr_func_80368600 = func_800ACC84_func_80368600(gameGfxPtr_func_80368600, &D_8016B328_func_80368600);
        p = gameGfxPtr_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        gameSubmitGfxTask_func_80368600(sp34, D_8016B374_func_80368600, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)D_8016B374_func_80368600) >> 3) * 8, 6, 0);
    }
    if (D_80372868_func_80368600 != 0 || D_80372864_func_80368600 != 0 || D_80372860_func_80368600 != 0) {
        gameGfxPtr_func_80368600 = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        func_8009CB00_func_80368600(1);
        if (D_80372868_func_80368600 != 0) gameGfxPtr_func_80368600 = func_800AD32C_func_80368600(gameGfxPtr_func_80368600, D_80375CB0_func_80368600);
        if (D_80372864_func_80368600 != 0) gameGfxPtr_func_80368600 = func_800ACC84_func_80368600(gameGfxPtr_func_80368600, D_80375C98_func_80368600);
        if (D_80372860_func_80368600 != 0) gameGfxPtr_func_80368600 = func_800ACC84_func_80368600(gameGfxPtr_func_80368600, D_80375C80_func_80368600);
        if (D_802082A4_func_80368600 != 0) gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, gameTextLayer0_func_80368600);
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        base = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        gameSubmitGfxTask_func_80368600(sp34, base, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (gameScreenOverlay_func_80368600 == 1) func_8009D438_func_80368600(&gameScreenOverlay_func_80368600, 0);
    if (D_8037286C_func_80368600 == 2) {
        gameGfxPtr_func_80368600 = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        func_8009CB00_func_80368600(1);
        gameGfxPtr_func_80368600 = gameEmitQueuedSprites_func_80368600(gameGfxPtr_func_80368600, 0);
        p = gameGfxPtr_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        base = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        gameSubmitGfxTask_func_80368600(sp34, base, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (D_802082BC_func_80368600 != 0) {
        gameGfxPtr_func_80368600 = D_8016B370_func_80368600;
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        func_8009CB00_func_80368600(3);
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xFA000000; p->unk4 = 0xD8;
        gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, gameTextLayer1_func_80368600);
        p = gameGfxPtr_func_80368600++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        gameSubmitGfxTask_func_80368600(sp34, D_8016B370_func_80368600, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)D_8016B370_func_80368600) >> 3) * 8, 6, 0);
    }
    if (D_80372874_func_80368600 != 0) {
        gameGfxPtr_func_80368600 = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        s1 = D_80375D48_func_80368600; s0 = D_80375D68_func_80368600;
        do {
            if (*s1 != 0) { func_8009CB00_func_80368600(1); gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, *s1); }
            if (*s0 != 0) { func_8009CB00_func_80368600(4); gameGfxPtr_func_80368600 = gameEmitQueuedSprites_func_80368600(gameGfxPtr_func_80368600, *s0); }
            s1++;
            s0++;
        } while (s0 != D_80375D78_func_80368600);
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        base = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        gameSubmitGfxTask_func_80368600(sp34, base, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
        gameGfxPtr_func_80368600 = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
        while (s0 < D_80375D88_func_80368600) {
            if (*s1 != 0) { func_8009CB00_func_80368600(1); gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, *s1); }
            if (*s0 != 0) { func_8009CB00_func_80368600(4); gameGfxPtr_func_80368600 = gameEmitQueuedSprites_func_80368600(gameGfxPtr_func_80368600, *s0); }
            s1++;
            s0++;
        }
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll_func_80368600();
        base = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
        gameSubmitGfxTask_func_80368600(sp34, base, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    }
    gameGfxPtr_func_80368600 = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
    sp34 = gameGfxTaskStructs_func_80368600 + gameGfxBufferIndex_func_80368600 * 0x58;
    func_8009CB00_func_80368600(1);
    if (D_802082A4_func_80368600 != 0) gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, gameTextLayer0_func_80368600);
    if (D_8037286C_func_80368600 != 0) gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, D_80375CC8_func_80368600);
    if (D_80372870_func_80368600 != 0) gameGfxPtr_func_80368600 = gameTilemapLayerRender_func_80368600(gameGfxPtr_func_80368600, D_80375CE0_func_80368600);
    if (D_8037286C_func_80368600 != 2 && D_80372874_func_80368600 == 0) gameGfxPtr_func_80368600 = gameEmitQueuedSprites_func_80368600(gameGfxPtr_func_80368600, 0);
    p = gameGfxPtr_func_80368600++; p->unk0 = 0xE9000000; p->unk4 = 0;
    p = gameGfxPtr_func_80368600++; p->unk0 = 0xB8000000; p->unk4 = 0;
    osWritebackDCacheAll_func_80368600();
    base = (struct Gfx_func_80368600 *)(gameGfxBuffers_func_80368600 + (gameGfxBufferIndex_func_80368600 << 0xE));
    gameSubmitGfxTask_func_80368600(sp34, base, ((s32)((u8 *)gameGfxPtr_func_80368600 - (u8 *)base) >> 3) * 8, 6, 0);
    func_8009D438_func_80368600(&gameScreenOverlay_func_80368600, 0x40);
    if (D_80123134_func_80368600 != 0) osSetThreadPri_func_80368600(0, 0x37);
}

       
extern s32 func_800AEC04_func_80368DFC(s32, s32, s32);
extern void gameSubmitPakRequest_func_80368DFC(s32, void *);
extern u8 D_80181DF8_func_80368DFC[];
void func_80368DFC(s32 a0) {
    while (1) {
        if (func_800AEC04_func_80368DFC(a0 == 0 ? 9 : 0x13, 0, 0)) {
            gameSubmitPakRequest_func_80368DFC(10, D_80181DF8_func_80368DFC);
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

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov0_F0520.c.
 * func_8036AE5C, 288B, overlay0. Prototype s32() in
 * prototypes.h; definition void(u16*,s32) from the asm.
 * Globals absent from shared headers, local externs.
 *
 * Expands the zero-terminated u16 code stream at
 * D_80373A40 into the output buffer D_80375D90. Code
 * 0xFF00 becomes arg1 + 0xB5. Code 0xFF01 first copies a
 * prefix of the six u16s at arg0: trailing 0xFFFA entries
 * are dropped (scanning arg0[5] down to arg0[1]), the
 * remaining count + 1 entries are copied, then 0xFF01
 * itself is emitted. Any other code is copied verbatim.
 * The asm unrolls the prefix copy by four; the plain loop
 * is equivalent. Nothing is written when the stream is
 * empty. */
extern u16 D_80373A40[];
extern u16 D_80375D90[];
#ifdef NON_MATCHING
void func_8036AE5C(u16 *arg0, s32 arg1) {
    u16 *src = D_80373A40;
    u16 *dst = D_80375D90;
    u16 code;
    if (src[0] == 0) {
        return;
    }
    do {
        code = *src++;
        if (code == 0xFF00) {
            *dst++ = arg1 + 0xB5;
        } else if (code == 0xFF01) {
            s32 count = 5;
            s32 i;
            while (count != 0 && arg0[count] == 0xFFFA) {
                count -= 1;
            }
            for (i = 0; i < count + 1; i++) {
                *dst++ = arg0[i];
            }
            *dst++ = code;
        } else {
            *dst++ = code;
        }
    } while (*src != 0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036AE5C.s")
#endif
