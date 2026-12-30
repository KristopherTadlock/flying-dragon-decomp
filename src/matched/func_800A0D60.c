/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */









void func_800A0D60(void) {
    int *p;
    int *q;
    int *r;
    osSetThreadPri(0, 0xA);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00(3);
    (*((s32**)&gameGfxPtr)) = func_800ACC84((*((s32**)&gameGfxPtr)), &D_8016B1A0);
    (*((s32**)&gameGfxPtr)) = func_800ACC84((*((s32**)&gameGfxPtr)), &D_8016B188);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00(3);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0xD8;
    (*((s32**)&gameGfxPtr)) = func_800ACC84((*((s32**)&gameGfxPtr)), &D_8016B170);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00(3);
    if (D_802082BC != 0) (*((s32**)&gameGfxPtr)) = gameTilemapLayerRender((*((s32**)&gameGfxPtr)), ((s32*)&gameTextLayer1));
    if (D_802082A4 != 0) (*((s32**)&gameGfxPtr)) = gameTilemapLayerRender((*((s32**)&gameGfxPtr)), &gameTextLayer0);
    func_8009CB00(4);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0x7F;
    (*((s32**)&gameGfxPtr)) = gameEmitQueuedSprites((*((s32**)&gameGfxPtr)), 0);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    func_8009D438(((s32*)&gameScreenOverlay), 0x40);
    if (D_80123134 != 0) osSetThreadPri(0, 0x37);
}
