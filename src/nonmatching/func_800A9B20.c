/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f11CA0.c.
 * No prototype in prototypes.h; D_80129538/D_80129568/
 * D_80129570 absent from globals.h, local externs;
 * D_80208290 is gameTextLayer0 in globals.h. Clears
 * D_802082BC, D_802082A4 and D_8016B514, decompresses the
 * D_80129538[D_8013FA0C] chunk pair into tilemap layers
 * gameStaticTilemapLayer0 and gameStaticTilemapLayer1 (screen size, 0x400 x 0x400),
 * setting D_8016B514 and clearing D_8016B528/D_8016B544
 * between. If D_8020FE80+0x58 is 1 and D_8020C104 is zero,
 * loads the font chunk, decompresses D_80129538 pair 3 to
 * *D_802082B8, calls gameClearTilemapLayer(&gameTextLayer0), sets
 * D_802082A4 and D_8016B514 (the latter zero when D_8020C2E4
 * is nonzero) and returns. Otherwise, for each of the words
 * at D_8020FE80 + D_8013FA0C*8 + 0xB0/+0xB4 in 1..4 with the
 * matching D_8020C274 bit clear, calls gameDrawTilemapStream on
 * gameStaticTilemapLayer0 with index 6/11 (D_8013FA0C == 0, table
 * D_80129568) or 5/12 (table D_80129570), count 3.
 */

#ifdef NON_MATCHING
extern s32 D_80129538[];
extern char D_80129568[];
extern char D_80129570[];

void func_800A9B20(void) {
    s32 *entry;
    s32 idx;
    char *base;
    s32 value;

    D_802082BC = 0;
    idx = D_8013FA0C;
    D_802082A4 = 0;
    entry = &D_80129538[idx * 2];
    D_8016B514 = 0;
    gameTilemapLayerInit(
        (char *)&gameStaticTilemapLayer0,
        (void *)gameLzDecompress(entry[0], 0, entry[1] - entry[0]),
        0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_8016B514 = 1;
    D_8016B528 = 0;
    gameTilemapLayerInit(
        &gameStaticTilemapLayer1,
        (void *)gameLzDecompress(entry[8], 0, entry[9] - entry[8]),
        0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_8016B544 = 0;
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
        D_8020C104 == 0) {
        gameLoadFontChunk();
        gameLzDecompress(D_80129538[6], *D_802082B8,
                         D_80129538[7] - D_80129538[6]);
        gameClearTilemapLayer((char *)&gameTextLayer0);
        D_802082A4 = 1;
        D_8016B514 = D_8020C2E4 != 0 ? 0 : 1;
        return;
    }
    idx = D_8013FA0C;
    base = (char *)&D_8020FE80 + idx * 8;
    value = *(s32 *)(base + 0xB0);
    if (value > 0 && value < 5 && (D_8020C274 & 1) == 0) {
        if (idx == 0) {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 6, 3, D_80129568);
        } else {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 5, 3, D_80129570);
        }
        idx = D_8013FA0C;
        base = (char *)&D_8020FE80 + idx * 8;
    }
    value = *(s32 *)(base + 0xB4);
    if (value > 0 && value < 5 && (D_8020C274 & 2) == 0) {
        if (idx == 0) {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 11, 3, D_80129568);
        } else {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 12, 3, D_80129570);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9B20.s")
#endif
