/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

#define NULL 0
#define M2C_FIELD(p,t,o) (*(t) ((char *) (p) + (o)))
int gameSubmitGfxTask(); /* extern */
int func_8009C314();                     /* extern */
int func_8009CB00();                     /* extern */
int func_8009D438();              /* extern */
int func_8009FB30();                            /* extern */
void * func_800ACC84();             /* extern */
void * gameEmitSpriteDraw(); /* extern */
void * gameEmitQueuedSprites();               /* extern */
void * gameTilemapLayerRender();             /* extern */
void osSetThreadPri();            /* extern */
int osWritebackDCacheAll();                            /* extern */

void func_8009FD04(void) {
    char *sp44;
    char *temp_a1;
    char *temp_v0;
    char *temp_v1;

    osSetThreadPri(0, 0xA);
    (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
    func_8009CB00(3);
    if ((gameTilemapLayerSlot0 != 0) && (D_8020833E & 0xFC)) {
        (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw((*((void**)&gameGfxPtr)), gameTilemapLayerSlot0, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
    }
    if ((gameTilemapLayerSlot1 != 0) && (D_80208352 & 0xFC)) {
        (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw((*((void**)&gameGfxPtr)), gameTilemapLayerSlot1, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
    }
    temp_v0 = gameEmitQueuedSprites((*((void**)&gameGfxPtr)), 1);
    (*((void**)&gameGfxPtr)) = temp_v0;
    temp_v0 = func_800ACC84(temp_v0, ((char*)&D_8016B1D0));
    (*((void**)&gameGfxPtr)) = temp_v0;
    (*((void**)&gameGfxPtr)) = gameEmitQueuedSprites(temp_v0, 0);
    temp_v0 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    osWritebackDCacheAll();
    temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    gameSubmitGfxTask(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    if (D_8016B24C != 0) {
        (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
        func_8009C314(0);
        func_8009FB30();
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        osWritebackDCacheAll();
        temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        gameSubmitGfxTask(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 4, 0);
    }
    (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
    func_8009CB00(3);
    if (D_802082A4 != 0) {
        (*((void**)&gameGfxPtr)) = gameTilemapLayerRender((*((void**)&gameGfxPtr)), ((char*)&gameTextLayer0));
    }
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    osWritebackDCacheAll();
    temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    gameSubmitGfxTask(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    if ((*((u16*)&gameScreenOverlay)) == 1) {
        func_8009D438(((u16*)&gameScreenOverlay), 0);
    }
    if (D_802082BC != 0) {
        (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
        func_8009CB00(3);
        if ((gameTilemapLayerSlot0 != 0) && !(D_8020833E & 0xFC)) {
            (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw((*((void**)&gameGfxPtr)), gameTilemapLayerSlot0, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
        }
        if ((gameTilemapLayerSlot1 != 0) && !(D_80208352 & 0xFC)) {
            (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw((*((void**)&gameGfxPtr)), gameTilemapLayerSlot1, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
        }
        if (D_802082BC != 0) {
            (*((void**)&gameGfxPtr)) = gameTilemapLayerRender((*((void**)&gameGfxPtr)), ((char*)&gameTextLayer1));
        }
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        osWritebackDCacheAll();
        temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        gameSubmitGfxTask(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    }
    func_8009D438(((u16*)&gameScreenOverlay), 0x40);
    if (D_80123134 != 0) {
        osSetThreadPri(0, 0x37);
    }
}
