/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/fF4C4.c.
 * No prototype in prototypes.h; D_8016B4C4/D_8016B4C1/
 * D_80129208/D_801291FC/D_80129214 absent from globals.h,
 * local externs; D_80208290 is gameTextLayer0 in globals.h.
 * Stores the first nine arguments as bytes in D_8016B4B8,
 * sets D_8016B4C4 = arg9 % 100 - 1, and terminates the byte
 * string at D_8016B4B8+9 with (arg9 / 100) % 10 + 0x34 (or a
 * plain NUL when arg9 / 100 is zero). Loads and starts
 * sequence D_8016B4C4 + 0x2A, waits a frame, calls
 * func_800A2180(D_8016B4B8[D_8016B4C4 * 3] + (arg9 / 100 ?
 * 0x137 : 0x12C) - 9, 0x28, 1, 0), sets screen fade state 1,
 * D_8012A084 = 1, D_8016B458 |= 2, loads the font chunk,
 * draws text (gameDrawTextOrTiles, D_801291FC/D_80129208
 * tables indexed by D_8016B4C4), sets D_802082BC/D_802082A4,
 * starts text archive stream D_80129214[(D_8016B4B8[
 * D_8016B4C4 * 3] - 9) * 3 + D_8016B4C4] and steps it once
 * per frame (func_800A561C between steps) until it finishes.
 * Then clears D_8012A084, fades out, clears sprites and the
 * D_802082C0/D_802082BC/D_802082A4 flags, waits a frame,
 * resets the heap and returns 0.
 */

#ifdef NON_MATCHING
extern s32 D_8016B4C4;
extern u8 D_8016B4C1;
extern s32 D_80129208[];
extern s32 D_801291FC[];
extern s32 D_80129214[];

s32 func_800A56E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                  s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 hundreds;

    hundreds = arg9 / 100;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    D_8016B4B8[3] = arg3;
    D_8016B4C4 = arg9 % 100 - 1;
    D_8016B4B8[4] = arg4;
    D_8016B4B8[5] = arg5;
    D_8016B4B8[6] = arg6;
    D_8016B4B8[7] = arg7;
    D_8016B4B8[8] = arg8;
    if (hundreds != 0) {
        D_8016B4C1 = hundreds % 10 + 0x34;
        D_8016B4B8[0xA] = 0;
        D_8016B4B8[0xB] = 0;
    } else {
        D_8016B4B8[9] = 0;
    }
    gameLoadSequence(D_8016B4C4 + 0x2A);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    func_800A2180(D_8016B4B8[D_8016B4C4 * 3] +
                      (hundreds != 0 ? 0x137 : 0x12C) - 9,
                  0x28, 1, 0);
    gameSetScreenFadeState(1);
    D_8012A084 = 1;
    D_8016B458 |= 2;
    gameLoadFontChunk();
    gameDrawTextOrTiles((s32)&gameTextLayer0, 0xE, 0xD,
                        D_801291FC[D_8016B4C4], D_80129208[D_8016B4C4],
                        5, NULL);
    D_802082BC = 1;
    D_802082A4 = 1;
    gameSetTextArchiveStream(
        (s32)&gameTextLayer0, 4, 0x14,
        D_80129214[(D_8016B4B8[D_8016B4C4 * 3] - 9) * 3 + D_8016B4C4],
        0);
    for (;;) {
        gameWaitFrames(1);
        if (gameStepTextStream((s32)&gameTextLayer0, 4, 0x14, 0, 0,
                               0)) {
            break;
        }
        func_800A561C();
    }
    D_8012A084 = 0;
    gameFadeOutBlocking(0xC);
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_802082C0 = 0;
    D_802082BC = 0;
    D_802082A4 = 0;
    gameWaitFrames(1);
    gameHeapReset();
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A56E4.s")
#endif
