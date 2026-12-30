/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */













#define GFXW(a,b) { Gfx *_g = gameGfxPtr++; _g->w0 = (a); _g->w1 = (b); }
void func_800A05F8(void) {
    void *p;
    Gfx *q;
    osSetThreadPri(0, 0xA);
    gameGfxPtr = ((Gfx *)D_8016B374);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00(3);
    (*((Struct_800A05F8M328*)&D_8016B328)).unk8 += 2;
    gameGfxPtr = func_800ACC84(gameGfxPtr, &(*((Struct_800A05F8M328*)&D_8016B328)));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    gameSubmitGfxTask(p, ((Gfx *)D_8016B374), (((int)gameGfxPtr - (int)((Gfx *)D_8016B374)) >> 3) << 3, 6, 0);
    gameGfxPtr = ((Gfx *)D_8016B370);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00(3);
    GFXW(0xFA000000, 0xD8)
    gameGfxPtr = func_800ACC84(gameGfxPtr,((char*)&D_8016B310));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    gameSubmitGfxTask(p, ((Gfx *)D_8016B370), (((int)gameGfxPtr - (int)((Gfx *)D_8016B370)) >> 3) << 3, 6, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009C314(1);
    GFXW(0xBC000002, 0x80000040)
    GFXW(0x03860010, (int)&D_8013F5A8)
    GFXW(0x03880010, (int)&D_8013F5A0)
    guOrtho(&D_8016B0B0, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    guLookAt(&D_8016B0F0, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    GFXW(0x01030040, (int)&D_8016B0B0)
    GFXW(0x01010040, (int)&D_8016B0F0)
    guMtxIdent(&D_8016B130);
    GFXW(0x01020040, (int)&D_16B130)
    func_800C7E20(&gameGfxPtr);
    { Gfx *_g = gameGfxPtr++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 2, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00(3);
    if (D_802082BC != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr,((char*)&gameTextLayer1));
    if (D_802082A4 != 0) gameGfxPtr = gameTilemapLayerRender(gameGfxPtr,((char*)&gameTextLayer0));
    { Gfx *_g = gameGfxPtr++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 6, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00(4);
    GFXW(0xFA000000, 0x7F)
    gameGfxPtr = gameEmitQueuedSprites(gameGfxPtr, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 6, 0);
    func_8009D438(&(*((int*)&gameScreenOverlay)), 0x40);
    if (D_80123134 != 0) osSetThreadPri(0, 0x37);
}
