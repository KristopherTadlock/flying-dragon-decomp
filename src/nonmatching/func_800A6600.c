/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f11200.c.
 * func_800A6600, 1244B. No prototype in prototypes.h;
 * piece includes only common.h, so all globals/callees
 * are local externs with header types where they exist
 * (D_801224C8, D_8013EFD0/D_8013EFD4, D_8013F974/
 * D_8013F980 and D_8016B4E0..D_8016B4FC are absent
 * from globals.h; D_80208290/D_80122450 are records
 * accessed by offset). Credits sequence: resets fade/
 * rumble, sets D_8020C2C8/D_8012249C/D_801224C8 = 1,
 * saves D_8020FE80 words +0x54/+0x15C/+0x160/+0x168/
 * +0x16C/+0x174/+0x178 and D_8020C060, loads sequence
 * 0x14 (saved +0x54 nonzero) or 0xA, waits a frame,
 * starts it, zeroes the two s32 pairs at D_8020AD40
 * and D_8020AD48, sets D_8016B4E0 from the saved
 * +0x15C word (player D_8020C038 == 0) or +0x168 word,
 * resets the heap, registers func_8009D6C4 with
 * func_80098A80(fn, 0), clears the sprite queue, loads
 * the font chunk, sets s16 D_80208290+4/+6 = 0xF0 and
 * bytes *(D_80208290+0x10)+0x14/+0x15 = 0x1E/0x28,
 * D_8016B4F4 = 0, registers gameCreditsEmitLines with
 * func_80098AF0, calls func_800A1870, copies
 * D_8013EFD0/D_8013EFD4 to D_8016B4F8/D_8016B4FC, sets
 * D_8016B4E8 = -1, D_8016B4EC = 0, D_802082A4 = 1 and
 * initializes the D_80122450 overlay record (type 3,
 * 0x140x0xF0, alpha byte +0xF = 0xFF, rest 0). Counts
 * credits entries: bytes at D_8020C120+3*i for i < 10
 * until 0xFF. With D_8020FED4 == 0 it sets video mode
 * (0, 1, 1.0f, 1.0f) and D_8016B4F0 = 0x834 -
 * 0xD5C/max(count,1); otherwise mode (0, 0, 1.0f,
 * 1.0f), retrace period 3 and D_8016B4F0 = 0x4EC -
 * 0xD5C/max(count,1). Screen fade state 1,
 * D_8016B4E4 = 0; while count > 0 it calls
 * func_800A6D28 each frame until the player's pad word
 * (D_8013F974 or D_8013F980) has any of 0xD000 (straight
 * to teardown) or D_8016B4E4 reaches count. Then, while D_8016B4E8 <
 * 0x50, waits a frame at a time until the pad mask or
 * the limit ends it. Teardown: stops the sequence,
 * func_80098AF0(0), func_80098A80(NULL, 0), clears the
 * sprite queue, unloads the font chunk, D_8020C104 =
 * 0, overlay type s16 = 0, D_8020C2C8 = 0, resets fade/
 * rumble, retrace period 2, video mode (0, 0, 1.0f,
 * 1.0f), waits a frame, restores the saved FE80 words,
 * gameUpdateStateChecksum(&D_8020FE80), restores
 * D_8020C060, D_8012249C = D_801224C8 = 0.
 */

#ifdef NON_MATCHING
extern s32 D_8012249C;
extern s32 D_801224C8;
extern char D_80122450[];
extern s32 D_8013EFD0;
extern s32 D_8013EFD4;
extern s32 D_8013F974;
extern s32 D_8013F980;
extern s32 D_8016B4E0;
extern s32 D_8016B4E4;
extern s32 D_8016B4E8;
extern s32 D_8016B4EC;
extern s32 D_8016B4F0;
extern s32 D_8016B4F4;
extern s32 D_8016B4F8;
extern s32 D_8016B4FC;
extern char D_80208290[];
extern s32 D_802082A4;
extern s32 D_8020AD40[];
extern s32 D_8020AD48[];
extern s32 D_8020C038;
extern s32 D_8020C060;
extern s32 D_8020C104;
extern u8 D_8020C120[];
extern s32 D_8020C2C8;
extern char D_8020FE80[];
extern s32 D_8020FED4;
extern void gameResetScreenFadeAndRumble(void);
extern s32 gameLoadSequence(s32);
extern s32 gameWaitFrames(s32);
extern s32 gameStartLoadedSequence(void);
extern void gameHeapReset(void);
extern void func_80098A80(void *, s32);
extern void func_8009D6C4(void);
extern void gameClearSpriteQueue(void);
extern void gameLoadFontChunk(void);
extern s32 func_80098AF0(s32);
extern void gameCreditsEmitLines(void);
extern void func_800A1870(void);
extern void gameSetVideoMode(s32, s32, f32, f32);
extern void gameSchedSetRetracePeriod(s32);
extern s32 gameSetScreenFadeState(s32);
extern void func_800A6D28(void);
extern void gameStopSequence(void);
extern void gameUnloadFontChunk(void);
extern void gameUpdateStateChecksum();

void func_800A6600(void) {
    s32 saved54;
    s32 saved15C;
    s32 saved160;
    s32 saved168;
    s32 saved16C;
    s32 saved174;
    s32 saved178;
    s32 savedC060;
    s32 count = 0;

    gameResetScreenFadeAndRumble();
    D_8020C2C8 = 1;
    D_8012249C = 1;
    D_801224C8 = 1;
    saved54 = *(s32 *)(D_8020FE80 + 0x54);
    saved15C = *(s32 *)(D_8020FE80 + 0x15C);
    saved160 = *(s32 *)(D_8020FE80 + 0x160);
    saved168 = *(s32 *)(D_8020FE80 + 0x168);
    saved16C = *(s32 *)(D_8020FE80 + 0x16C);
    saved174 = *(s32 *)(D_8020FE80 + 0x174);
    saved178 = *(s32 *)(D_8020FE80 + 0x178);
    savedC060 = D_8020C060;
    if (saved54 != 0) {
        gameLoadSequence(0x14);
    } else {
        gameLoadSequence(0xA);
    }
    gameWaitFrames(1);
    gameStartLoadedSequence();
    D_8020AD40[1] = 0;
    D_8020AD40[0] = 0;
    D_8020AD48[1] = 0;
    D_8020AD48[0] = 0;
    D_8016B4E0 = D_8020C038 == 0 ? saved15C : saved168;
    gameHeapReset();
    func_80098A80(func_8009D6C4, 0);
    gameClearSpriteQueue();
    gameLoadFontChunk();
    *(s16 *)(D_80208290 + 4) = 0xF0;
    *(s16 *)(D_80208290 + 6) = 0xF0;
    (*(char **)(D_80208290 + 0x10))[0x14] = 0x1E;
    (*(char **)(D_80208290 + 0x10))[0x15] = 0x28;
    D_8016B4F4 = 0;
    func_80098AF0((s32)gameCreditsEmitLines);
    func_800A1870();
    D_8016B4F8 = D_8013EFD0;
    D_8016B4FC = D_8013EFD4;
    D_8016B4E8 = -1;
    D_8016B4EC = 0;
    D_802082A4 = 1;
    *(s16 *)(D_80122450 + 2) = 0;
    *(s16 *)(D_80122450 + 4) = 0;
    *(s16 *)(D_80122450 + 6) = 0;
    *(s16 *)(D_80122450 + 8) = 0x140;
    *(s16 *)(D_80122450 + 0xA) = 0xF0;
    D_80122450[0xC] = 0;
    D_80122450[0xD] = 0;
    D_80122450[0xE] = 0;
    D_80122450[0xF] = 0xFF;
    *(s16 *)D_80122450 = 3;
    while (count < 10 && (u8)D_8020C120[count * 3] != 0xFF) {
        count++;
    }
    if (D_8020FED4 == 0) {
        gameSetVideoMode(0, 1, 1.0f, 1.0f);
        D_8016B4F0 = 0x834 - 0xD5C / (count != 0 ? count : 1);
    } else {
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
        gameSchedSetRetracePeriod(3);
        D_8016B4F0 = 0x4EC - 0xD5C / (count != 0 ? count : 1);
    }
    gameSetScreenFadeState(1);
    D_8016B4E4 = 0;
    if (count > 0) {
        for (;;) {
            func_800A6D28();
            if ((D_8020C038 == 0 ? D_8013F974 : D_8013F980) & 0xD000) {
                goto teardown;
            }
            D_8016B4E4++;
            if (D_8016B4E4 >= count) {
                break;
            }
        }
    }
    while (D_8016B4E8 < 0x50) {
        gameWaitFrames(1);
        if ((D_8020C038 == 0 ? D_8013F974 : D_8013F980) & 0xD000) {
            break;
        }
    }
teardown:
    gameStopSequence();
    func_80098AF0(0);
    func_80098A80(NULL, 0);
    gameClearSpriteQueue();
    gameUnloadFontChunk();
    D_8020C104 = 0;
    *(s16 *)D_80122450 = 0;
    D_8020C2C8 = 0;
    gameResetScreenFadeAndRumble();
    gameSchedSetRetracePeriod(2);
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    gameWaitFrames(1);
    *(s32 *)(D_8020FE80 + 0x15C) = saved15C;
    *(s32 *)(D_8020FE80 + 0x160) = saved160;
    *(s32 *)(D_8020FE80 + 0x168) = saved168;
    *(s32 *)(D_8020FE80 + 0x16C) = saved16C;
    *(s32 *)(D_8020FE80 + 0x174) = saved174;
    *(s32 *)(D_8020FE80 + 0x178) = saved178;
    *(s32 *)(D_8020FE80 + 0x54) = saved54;
    gameUpdateStateChecksum(D_8020FE80);
    D_8020C060 = savedC060;
    D_8012249C = 0;
    D_801224C8 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6600.s")
#endif
