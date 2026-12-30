typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { s32 unk0; s32 unk4; } Gfx;
typedef struct { char pad[0x58]; } Small;
typedef struct { char pad[0x4000]; } Big;
typedef struct { char pad[8]; u16 *unk8; } Inner;
typedef struct { char pad[0x10]; Inner *unk10; } Outer;
extern Small gameGfxTaskStructs[]; extern Big gameGfxBuffers[];
extern Gfx *gameGfxPtr; extern s32 gameGfxBufferIndex;
extern u16 gameScreenOverlay; extern u32 gameFrameCount; extern s32 D_80123134;
extern Outer *gameTilemapLayerSlot0;
extern s32 D_802082A4; extern s32 D_802082BC;
extern char gameTextLayer0[]; extern char gameTextLayer1[];
extern s16 D_80208330; extern s16 D_80208332; extern s16 D_80208334; extern s16 D_80208336; extern s16 D_80208338; extern s16 D_8020833A; extern s16 D_8020833C; extern s16 D_8020833E; extern s16 D_80208340; extern s16 D_80208342;
extern s32 D_80351560; extern s32 D_80351564; extern s32 D_80351568; extern s32 D_8035156C; extern s32 D_80351570; extern s32 D_80351574;
extern Outer *D_80351578; extern Outer *D_8035157C; extern Outer *D_80351580; extern Outer *D_80351584;
extern char D_8035A7E8[]; extern char D_8035A920[]; extern char D_8035AA10[]; extern char D_8035AC48[]; extern char D_8035AC60[];
extern s16 D_8035AC8C; extern s16 D_8035AC8E; extern s16 D_8035AC90; extern s16 D_8035AC92; extern s16 D_8035AC94; extern s16 D_8035AC96; extern s16 D_8035AC98; extern s16 D_8035AC9A; extern s16 D_8035AC9C; extern s16 D_8035AC9E;
extern s16 D_8035ACA0; extern s16 D_8035ACA2; extern s16 D_8035ACA8; extern s16 D_8035ACB0; extern s16 D_8035ACB8; extern s16 D_8035ACC0; extern s16 D_8035ACC8; extern s16 D_8035ACD0; extern s16 D_8035ACD8; extern s16 D_8035ACE0;
extern s16 D_8035ACF8; extern s16 D_8035ACFA; extern s16 D_8035AD00; extern s16 D_8035AD08; extern s16 D_8035AD10; extern s16 D_8035AD18; extern s16 D_8035AD20; extern s16 D_8035AD28; extern s16 D_8035AD30; extern s16 D_8035AD38;
extern s16 D_8035E118; extern s16 D_8035E120; extern s16 D_8035E128; extern s16 D_8035E130; extern s16 D_8035E138; extern s16 D_8035E140; extern s16 D_8035E14C; extern s16 D_8035E758; extern s16 D_8035E760; extern s16 D_8035E768;
void gameSubmitGfxTask(void *, void *, s32, s32, s32);
void func_8009CB00(s32);
void func_8009D438(s32 *, s32);
Gfx *func_800ACC84(Gfx *, void *);
Gfx *gameEmitSpriteDraw(Gfx *, void *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
Gfx *gameEmitQueuedSprites(Gfx *, s32);
Gfx *gameTilemapLayerRender(Gfx *, void *);
void osSetThreadPri(s32, s32);
void osWritebackDCacheAll(void);
#define GFXW(a,b) { Gfx *_g = gameGfxPtr++; _g->unk0 = (a); _g->unk4 = (b); }

void func_8031B744(void) {
    void *p;
    Gfx *q;
    u32 i;
    u16 *u;
    u16 tmp;
    osSetThreadPri(0, 0xA);
    if (D_80351570 == 2) {
        gameGfxPtr = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        p = &gameGfxTaskStructs[gameGfxBufferIndex];
        func_8009CB00(3);
        gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035AC60);
        if (D_8035156C != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035AC48);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll();
        q = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr - (s32)q) >> 3) << 3, 6, 0);
    }
    if (D_80351574 != 0 || gameTilemapLayerSlot0 != 0 || D_80351580 != 0 || D_80351584 != 0) {
        gameGfxPtr = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        p = &gameGfxTaskStructs[gameGfxBufferIndex];
        func_8009CB00(3);
        if (D_80351574 != 0) {
            gameGfxPtr = gameEmitSpriteDraw(gameGfxPtr, D_80351578, (s16)(D_8035AC8C * 4), (s16)(D_8035AC8E * 4), D_8035AC90, D_8035AC92, D_8035AC94, D_8035AC96, D_8035AC98, D_8035AC9A, D_8035AC9C, D_8035AC9E);
            gameGfxPtr = gameEmitSpriteDraw(gameGfxPtr, D_8035157C, (s16)(D_8035ACA0 * 4), (s16)(D_8035ACA2 * 4), D_8035ACA8, D_8035ACB0, D_8035ACB8, D_8035ACC0, D_8035ACC8, D_8035ACD0, D_8035ACD8, D_8035ACE0);
            if (gameFrameCount % 3U == 0) {
                u = D_80351578->unk10->unk8 + 0xF;
                tmp = *u;
                for (i = 0; i < 0xE; i++) { u[0] = u[-1]; u--; }
                *u = tmp;
                u = D_8035157C->unk10->unk8;
                tmp = u[0xF];
                u[0xF] = u[0xE];
                u[0xE] = u[0xD];
                u += 0xD;
                for (i = 2; i != 0xE; i += 4) {
                    u[0] = u[-1]; u[-1] = u[-2]; u[-2] = u[-3]; u[-3] = u[-4]; u -= 4;
                }
                *u = tmp;
            }
        }
        if (gameTilemapLayerSlot0 != 0) gameGfxPtr = gameEmitSpriteDraw(gameGfxPtr, gameTilemapLayerSlot0, (s16)(D_80208330 * 4), (s16)(D_80208332 * 4), D_80208334, D_80208336, D_80208338, D_8020833A, D_8020833C, D_8020833E, D_80208340, D_80208342);
        if (D_80351580 != 0) gameGfxPtr = gameEmitSpriteDraw(gameGfxPtr, D_80351580, (s16)(D_8035ACF8 * 4), (s16)(D_8035ACFA * 4), D_8035AD00, D_8035AD08, D_8035AD10, D_8035AD18, D_8035AD20, D_8035AD28, D_8035AD30, D_8035AD38);
        if (D_80351584 != 0) gameGfxPtr = gameEmitSpriteDraw(gameGfxPtr, D_80351584, (s16)(D_8035E118 * 4), (s16)(D_8035E120 * 4), D_8035E128, D_8035E130, D_8035E138, D_8035E140, D_8035E14C, D_8035E758, D_8035E760, D_8035E768);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll();
        q = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr - (s32)q) >> 3) << 3, 6, 0);
    }
    if (D_80351570 == 1 || D_80351560 != 0) {
        gameGfxPtr = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        p = &gameGfxTaskStructs[gameGfxBufferIndex];
        func_8009CB00(3);
        if (D_80351570 == 1) {
            gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035AC60);
            gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035AC48);
        }
        if (D_80351560 != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035A7E8);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll();
        q = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr - (s32)q) >> 3) << 3, 6, 0);
    }
    gameGfxPtr = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        p = &gameGfxTaskStructs[gameGfxBufferIndex];
        func_8009CB00(3);
    if (D_80351568 != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035AA10);
    if (D_80351564 != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_8035A920);
    gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    q = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
    gameSubmitGfxTask(p, q, (((s32)gameGfxPtr - (s32)q) >> 3) << 3, 6, 0);
    if (gameScreenOverlay == 1) func_8009D438((s32 *)&gameScreenOverlay, 0);
    gameGfxPtr = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        p = &gameGfxTaskStructs[gameGfxBufferIndex];
        func_8009CB00(3);
    if (D_802082BC != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, gameTextLayer1);
    if (D_802082A4 != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, gameTextLayer0);
    GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll();
        q = (Gfx *)&gameGfxBuffers[gameGfxBufferIndex];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr - (s32)q) >> 3) << 3, 6, 0);
    func_8009D438((s32 *)&gameScreenOverlay, 0x40);
    if (D_80123134 != 0) osSetThreadPri(0, 0x37);
}
