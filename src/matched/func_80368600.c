typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Gfx { u32 unk0; u32 unk4; };
struct S { char pad[8]; s16 unk8; char pad2[6]; s32 unk10; };
extern struct Gfx *gameGfxPtr;
extern s32 gameGfxBufferIndex;
extern u8 gameGfxTaskStructs[];
extern u8 gameGfxBuffers[];
extern struct S D_8016B328;
extern struct Gfx *D_8016B370;
extern struct Gfx *D_8016B374;
extern u16 gameScreenOverlay;
extern s32 D_80123134;
extern s32 D_802082A4;
extern s32 D_802082BC;
extern u8 gameTextLayer0[];
extern u8 gameTextLayer1[];
extern s32 D_80372860;
extern s32 D_80372864;
extern s32 D_80372868;
extern s32 D_8037286C;
extern s32 D_80372870;
extern s32 D_80372874;
extern u8 D_80375C80[];
extern u8 D_80375C98[];
extern u8 D_80375CB0[];
extern u8 D_80375CC8[];
extern u8 D_80375CE0[];
extern u8 *D_80375D48[];
extern s32 D_80375D68[];
extern s32 D_80375D78[];
extern s32 D_80375D88[];
extern void osSetThreadPri(s32, s32);
extern void func_8009CB00(s32);
extern void osWritebackDCacheAll(void);
extern void gameSubmitGfxTask(u8 *, struct Gfx *, s32, s32, s32);
extern void func_8009D438(u16 *, s32);
extern struct Gfx *func_800ACC84(struct Gfx *, void *);
extern struct Gfx *func_800AD32C(struct Gfx *, void *);
extern struct Gfx *gameEmitQueuedSprites(struct Gfx *, s32);
extern struct Gfx *gameTilemapLayerRender(struct Gfx *, void *);
void func_80368600(void) {
    u8 *sp34;
    u8 **s1;
    s32 *s0;
    struct Gfx *p;
    struct Gfx *base;
    osSetThreadPri(0, 0xA);
    if (D_8016B328.unk10 != 0) {
        gameGfxPtr = D_8016B374;
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        func_8009CB00(3);
        D_8016B328.unk8 += 2;
        gameGfxPtr = func_800ACC84(gameGfxPtr, &D_8016B328);
        p = gameGfxPtr++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        gameSubmitGfxTask(sp34, D_8016B374, ((s32)((u8 *)gameGfxPtr - (u8 *)D_8016B374) >> 3) * 8, 6, 0);
    }
    if (D_80372868 != 0 || D_80372864 != 0 || D_80372860 != 0) {
        gameGfxPtr = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        func_8009CB00(1);
        if (D_80372868 != 0) gameGfxPtr = func_800AD32C(gameGfxPtr, D_80375CB0);
        if (D_80372864 != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_80375C98);
        if (D_80372860 != 0) gameGfxPtr = func_800ACC84(gameGfxPtr, D_80375C80);
        if (D_802082A4 != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, gameTextLayer0);
        p = gameGfxPtr++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        base = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        gameSubmitGfxTask(sp34, base, ((s32)((u8 *)gameGfxPtr - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (gameScreenOverlay == 1) func_8009D438(&gameScreenOverlay, 0);
    if (D_8037286C == 2) {
        gameGfxPtr = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        func_8009CB00(1);
        gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, 0);
        p = gameGfxPtr++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        base = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        gameSubmitGfxTask(sp34, base, ((s32)((u8 *)gameGfxPtr - (u8 *)base) >> 3) * 8, 6, 0);
    }
    if (D_802082BC != 0) {
        gameGfxPtr = D_8016B370;
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        func_8009CB00(3);
        p = gameGfxPtr++; p->unk0 = 0xFA000000; p->unk4 = 0xD8;
        gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, gameTextLayer1);
        p = gameGfxPtr++;
        p->unk0 = 0xE9000000;
        p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        gameSubmitGfxTask(sp34, D_8016B370, ((s32)((u8 *)gameGfxPtr - (u8 *)D_8016B370) >> 3) * 8, 6, 0);
    }
    if (D_80372874 != 0) {
        gameGfxPtr = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        s1 = D_80375D48; s0 = D_80375D68;
        do {
            if (*s1 != 0) { func_8009CB00(1); gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, *s1); }
            if (*s0 != 0) { func_8009CB00(4); gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, *s0); }
            s1++;
            s0++;
        } while (s0 != D_80375D78);
        p = gameGfxPtr++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        base = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        gameSubmitGfxTask(sp34, base, ((s32)((u8 *)gameGfxPtr - (u8 *)base) >> 3) * 8, 6, 0);
        gameGfxPtr = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
        while (s0 < D_80375D88) {
            if (*s1 != 0) { func_8009CB00(1); gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, *s1); }
            if (*s0 != 0) { func_8009CB00(4); gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, *s0); }
            s1++;
            s0++;
        }
        p = gameGfxPtr++; p->unk0 = 0xE9000000; p->unk4 = 0;
        p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
        osWritebackDCacheAll();
        base = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
        gameSubmitGfxTask(sp34, base, ((s32)((u8 *)gameGfxPtr - (u8 *)base) >> 3) * 8, 6, 0);
    }
    gameGfxPtr = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
    sp34 = gameGfxTaskStructs + gameGfxBufferIndex * 0x58;
    func_8009CB00(1);
    if (D_802082A4 != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, gameTextLayer0);
    if (D_8037286C != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, D_80375CC8);
    if (D_80372870 != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr, D_80375CE0);
    if (D_8037286C != 2 && D_80372874 == 0) gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, 0);
    p = gameGfxPtr++; p->unk0 = 0xE9000000; p->unk4 = 0;
    p = gameGfxPtr++; p->unk0 = 0xB8000000; p->unk4 = 0;
    osWritebackDCacheAll();
    base = (struct Gfx *)(gameGfxBuffers + (gameGfxBufferIndex << 0xE));
    gameSubmitGfxTask(sp34, base, ((s32)((u8 *)gameGfxPtr - (u8 *)base) >> 3) * 8, 6, 0);
    func_8009D438(&gameScreenOverlay, 0x40);
    if (D_80123134 != 0) osSetThreadPri(0, 0x37);
}
