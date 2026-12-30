/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadPaletteCycleLayer(void)  (include/prototypes.h has it
 * unspecified; gameScreenOverlay is a struct in include/globals.h, cast
 * to the asm's s16 view. gameTilemapLayerInit is prototyped there with
 * s16 stack arguments but the asm stores full words, so it is
 * cast at the call.)
 *
 * One-time init guarded by D_8012249C: zeroes the two s16 at
 * gameScreenOverlay and the word D_80122464, loads the 0x2920-byte
 * block at 0x637740 via gameLzDecompress(0x637740, 0, 0x2920),
 * passes its result with gamePaletteCycleLayer, gameScreenWidth, gameScreenHeight and
 * two 0x400 extents to gameTilemapLayerInit, then sets gamePaletteCycleState = 1.
 * The 0x63xxxx addresses are literal in the asm (ROM offsets).
 */

s32 gameLzDecompress(s32, s32, s32);
void gameTilemapLayerInit(char *, void *, s16, s16, s16, s16, s16, s16, s16, s16);

/* Wave191: the func_800A5D14 D_80129298 != 4 counterpart of
 * gameLoadPaletteCycleLayerWithCellmap (same gamePaletteCycleLayer layer, 1-layer 10x8 tilemap at
 * ROM 0x637740); also called from func_800DB698/func_800E903C and
 * unmatched asm.  Screen unidentified, name left alone. */
#ifdef NON_MATCHING
void gameLoadPaletteCycleLayer(void) {
    s32 loaded;
    if (D_8012249C != 0) {
        return;
    }
    ((s16 *)&gameScreenOverlay)[0] = 0;
    ((s16 *)&gameScreenOverlay)[1] = 0;
    D_80122464 = 0;
    loaded = gameLzDecompress(0x637740, 0, 0x63A060 - 0x637740);
    ((void (*)(char *, void *, s32, s32, s32, s32, s32, s32, s32, s32))gameTilemapLayerInit)(
        gamePaletteCycleLayer, (void *)loaded, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gamePaletteCycleState = 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/gameLoadPaletteCycleLayer.s")
#endif
