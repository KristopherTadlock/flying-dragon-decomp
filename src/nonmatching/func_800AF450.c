/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f176C0.c.
 * Prototype void gameLoadTilemapLayer(s32, s32, s32) in
 * prototypes.h; D_80129F64/D_8012A00C/D_8012A06C and
 * D_80208358..D_8020836A absent from globals.h, local
 * externs. Loads a tilemap layer: allocates 0x14 bytes
 * with gameMalloc, decompresses a chunk with
 * gameLzDecompress(start, 0, end - start) and calls
 * gameTilemapLayerInit(layer, data, 0, 0, 0, 0, 0, 0,
 * 0x400, 0x400). For arg2 != 2 the chunk pair is
 * D_80129F64[arg0*2..+1]; the s16 descriptor at
 * D_80208330 (arg2 == 0, layer also stored at gameTilemapLayerSlot0)
 * or D_80208344 (arg2 != 0, gameTilemapLayerSlot1) takes arg1 ?
 * -0xC0 : 0x140, 0x30, 0x80, 0x80, 0, 0, 0, arg1, 0x400,
 * 0x400. For arg2 == 2 the 0x18-byte entry is
 * D_8012A00C + arg0*0x18 (chunk pair at +0/+4), the
 * descriptor at D_80208358 takes u16 entry fields
 * +8/+0xA/+0xC/+0xE/+0x10/+0x12, 0, u16 D_8012A06C[arg0],
 * entry +0x14/+0x16, the layer goes to gameTilemapLayerSlot2 and
 * D_8020836C = (char *)D_801224C0 + arg1*0x2D8.
 */

#ifdef NON_MATCHING
extern s32 D_80129F64[];
extern char D_8012A00C[];
extern u16 D_8012A06C[];
extern s16 D_80208358;
extern s16 D_8020835A;
extern s16 D_8020835C;
extern s16 D_8020835E;
extern s16 D_80208360;
extern s16 D_80208362;
extern s16 D_80208364;
extern s16 D_80208366;
extern s16 D_80208368;
extern s16 D_8020836A;

void gameLoadTilemapLayer(s32 arg0, s32 arg1, s32 arg2) {
    char *layer;
    s32 data;

    if (arg2 == 2) {
        char *entry = D_8012A00C + arg0 * 0x18;

        layer = gameMalloc(0x14);
        data = gameLzDecompress(*(s32 *)entry, 0,
                                *(s32 *)(entry + 4) -
                                    *(s32 *)entry);
        gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0, 0, 0,
                             0x400, 0x400);
        D_80208358 = *(u16 *)(entry + 8);
        D_8020835A = *(u16 *)(entry + 0xA);
        D_8020835C = *(u16 *)(entry + 0xC);
        D_8020835E = *(u16 *)(entry + 0xE);
        D_80208360 = *(u16 *)(entry + 0x10);
        D_80208362 = *(u16 *)(entry + 0x12);
        D_80208364 = 0;
        D_80208366 = D_8012A06C[arg0];
        D_80208368 = *(u16 *)(entry + 0x14);
        D_8020836A = *(u16 *)(entry + 0x16);
        gameTilemapLayerSlot2 = (s32)layer;
        D_8020836C = (void *)((char *)D_801224C0 + arg1 * 0x2D8);
    } else {
        s32 *pair = &D_80129F64[arg0 * 2];
        s16 *desc = arg2 == 0 ? &D_80208330 : &D_80208344;

        layer = gameMalloc(0x14);
        data = gameLzDecompress(pair[0], 0, pair[1] - pair[0]);
        if (arg2 == 0) {
            gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0,
                                 0, 0, 0x400, 0x400);
        } else {
            gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0,
                                 0, 0, 0x400, 0x400);
        }
        desc[0] = arg1 != 0 ? -0xC0 : 0x140;
        desc[1] = 0x30;
        desc[2] = 0x80;
        desc[3] = 0x80;
        desc[4] = 0;
        desc[5] = 0;
        desc[6] = 0;
        desc[7] = arg1;
        desc[8] = 0x400;
        desc[9] = 0x400;
        if (arg2 == 0) {
            gameTilemapLayerSlot0 = (s32)layer;
        } else {
            gameTilemapLayerSlot1 = (s32)layer;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameLoadTilemapLayer.s")
#endif
