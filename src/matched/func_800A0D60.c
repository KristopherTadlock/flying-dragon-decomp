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
    (*((s32**)&D_801696C8)) = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    p = (int *)((char*)&D_80148E08 + (D_801696CC) * 88);
    func_8009CB00(3);
    (*((s32**)&D_801696C8)) = func_800ACC84((*((s32**)&D_801696C8)), &D_8016B1A0);
    (*((s32**)&D_801696C8)) = func_800ACC84((*((s32**)&D_801696C8)), &D_8016B188);
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    func_8009C1A8(p, q, (((int)(*((s32**)&D_801696C8)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&D_801696C8)) = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    p = (int *)((char*)&D_80148E08 + (D_801696CC) * 88);
    func_8009CB00(3);
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0xD8;
    (*((s32**)&D_801696C8)) = func_800ACC84((*((s32**)&D_801696C8)), &D_8016B170);
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    func_8009C1A8(p, q, (((int)(*((s32**)&D_801696C8)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&D_801696C8)) = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    p = (int *)((char*)&D_80148E08 + (D_801696CC) * 88);
    func_8009CB00(3);
    if (D_802082BC != 0) (*((s32**)&D_801696C8)) = gameTilemapLayerRender((*((s32**)&D_801696C8)), ((s32*)&gameTextLayer1));
    if (D_802082A4 != 0) (*((s32**)&D_801696C8)) = gameTilemapLayerRender((*((s32**)&D_801696C8)), &gameTextLayer0);
    func_8009CB00(4);
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0x7F;
    (*((s32**)&D_801696C8)) = gameEmitQueuedSprites((*((s32**)&D_801696C8)), 0);
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&D_801696C8));
    (*((s32**)&D_801696C8)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll();
    q = (int *)((char*)&D_801490C8 + (D_801696CC) * 16384);
    func_8009C1A8(p, q, (((int)(*((s32**)&D_801696C8)) - (int)q) >> 3) << 3, 6, 0);
    func_8009D438(((s32*)&D_80122450), 0x40);
    if (D_80123134 != 0) osSetThreadPri(0, 0x37);
}
