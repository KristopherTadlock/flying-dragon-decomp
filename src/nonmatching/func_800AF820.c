/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: 109 flagged (docs/near-misses.md wave 158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameFreeTilemapLayers(void)  (include/prototypes.h has it
 * unspecified; the three D_80129Fxx words and D_8016B544 are
 * s32 in include/globals.h.)
 *
 * Takes the unsigned minimum of three pending values
 * gameTilemapLayerSlot0/2C/30, where a zero word counts as absent (-1,
 * the unsigned maximum) and gameTilemapLayerSlot0 is also absent while
 * D_8016B544 is nonzero. If any value is present the minimum
 * goes to gameFree. Afterwards gameTilemapLayerSlot1 and gameTilemapLayerSlot2
 * are cleared unconditionally and gameTilemapLayerSlot0 is cleared only
 * when D_8016B544 is zero.
 */

void gameFree(s32);

#ifdef NON_MATCHING
void gameFreeTilemapLayers(void) {
    u32 best = 0xFFFFFFFF;
    u32 cand;
    cand = (gameTilemapLayerSlot0 != 0 && D_8016B544 == 0) ? (u32)gameTilemapLayerSlot0 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = gameTilemapLayerSlot1 != 0 ? (u32)gameTilemapLayerSlot1 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = gameTilemapLayerSlot2 != 0 ? (u32)gameTilemapLayerSlot2 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    if (best != 0xFFFFFFFF) {
        gameFree((s32)best);
    }
    if (D_8016B544 == 0) {
        gameTilemapLayerSlot0 = 0;
    }
    gameTilemapLayerSlot1 = 0;
    gameTilemapLayerSlot2 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameFreeTilemapLayers.s")
#endif
