/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800CA9E0(void) -- no prototype in
 * include/prototypes.h, definition flagged.
 * func_800CABCC likewise has no prototype, local
 * unspecified extern below. D_8020FE80 is a header struct,
 * cast to char*; the D_8020A818 fill runs 15 s32s up to
 * &D_8020A854 and D_8020A858 six s32s, as in the asm; the
 * s16 store to gameScreenOverlay goes through a char* cast of
 * the header struct. No global is redeclared.
 *
 * Teardown/reset sequence. If *(s32 *)(D_8020FE80+0x54) is
 * nonzero and *(s32 *)(D_8020FE80 + 4*D_8020C038 + 0xA8)
 * is zero, calls gameSetScreenFadeState(2) and returns early if
 * func_800AEC04(0x130, 0, 0) is nonzero. Then repeats:
 * D_8020A870 = 0, fills D_8020A818[0..14] and
 * D_8020A858[0..5] with 0x80, calls gameLoadOverlay(1,
 * 0x2A); if D_8020A870 is still zero, runs seven rounds
 * of gameLoadOverlay(1, 0x2B), gameLoadOverlay(1, 0x2C),
 * func_800CABCC(), plus func_800CB1D8() when
 * *(s32 *)(D_8020FE80+0x54) is nonzero, counting
 * D_8020A810 up to 7, then gameLoadOverlay(1, 0x2D);
 * repeats while D_8020A870 is nonzero. Finally zeroes
 * D_802082C0/gamePadSwapPlayers/D_802082BC/D_802082A4, calls
 * gameClearSpriteQueue(), gameFadeOutBlocking(0xC), zeroes the
 * s16 at gameScreenOverlay, gameUnloadFontChunk(),
 * func_80098A80(0, 0), gameWaitFrames(0), and longjmps
 * with -1 through D_8016B3D0 if *(s32 *)(D_8020FE80+0x54)
 * is nonzero.
 */

void func_800CABCC(void); /* NON_MATCHING definition in same piece */

#ifdef NON_MATCHING
void func_800CA9E0(void) {
    char *state = (char *)&D_8020FE80;
    s32 i;

    if (*(s32 *)(state + 0x54) != 0
        && *(s32 *)(state + 4 * D_8020C038 + 0xA8) == 0) {
        gameSetScreenFadeState(2);
        if (func_800AEC04(0x130, 0, 0) != 0) {
            return;
        }
    }
    for (;;) {
        D_8020A870 = 0;
        for (i = 0; i < 15; i++) {
            D_8020A818[i] = 0x80;
        }
        for (i = 0; i < 6; i++) {
            D_8020A858[i] = 0x80;
        }
        gameLoadOverlay(1, 0x2A);
        if (D_8020A870 != 0) {
            break;
        }
        D_8020A810 = 0;
        do {
            gameLoadOverlay(1, 0x2B);
            gameLoadOverlay(1, 0x2C);
            func_800CABCC();
            if (*(s32 *)(state + 0x54) != 0) {
                func_800CB1D8();
            }
            D_8020A810++;
        } while (D_8020A810 != 7);
        gameLoadOverlay(1, 0x2D);
        if (D_8020A870 == 0) {
            break;
        }
    }
    D_802082C0 = 0;
    gamePadSwapPlayers = 0;
    D_802082BC = 0;
    D_802082A4 = 0;
    gameClearSpriteQueue();
    gameFadeOutBlocking(0xC);
    *(s16 *)(char *)&gameScreenOverlay = 0;
    gameUnloadFontChunk();
    func_80098A80(0, 0);
    gameWaitFrames(0);
    if (*(s32 *)(state + 0x54) != 0) {
        longjmp(D_8016B3D0, -1);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CA9E0.s")
#endif
