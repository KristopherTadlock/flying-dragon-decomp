#include "common.h"

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f11200.c.
 * func_800A6600, 1244B. No prototype in prototypes.h;
 * piece includes only common.h, so all globals/callees
 * are local externs with header types where they exist
 * (D_801224C8, D_8013EFD0/D_8013EFD4, gamePadHeld/
 * gamePad2Held and D_8016B4E0..D_8016B4FC are absent
 * from globals.h; gameTextLayer0/gameScreenOverlay are records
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
 * the font chunk, sets s16 gameTextLayer0+4/+6 = 0xF0 and
 * bytes *(gameTextLayer0+0x10)+0x14/+0x15 = 0x1E/0x28,
 * D_8016B4F4 = 0, registers gameCreditsEmitLines with
 * func_80098AF0, calls func_800A1870, copies
 * D_8013EFD0/D_8013EFD4 to D_8016B4F8/D_8016B4FC, sets
 * D_8016B4E8 = -1, D_8016B4EC = 0, D_802082A4 = 1 and
 * initializes the gameScreenOverlay overlay record (type 3,
 * 0x140x0xF0, alpha byte +0xF = 0xFF, rest 0). Counts
 * credits entries: bytes at D_8020C120+3*i for i < 10
 * until 0xFF. With D_8020FED4 == 0 it sets video mode
 * (0, 1, 1.0f, 1.0f) and D_8016B4F0 = 0x834 -
 * 0xD5C/max(count,1); otherwise mode (0, 0, 1.0f,
 * 1.0f), retrace period 3 and D_8016B4F0 = 0x4EC -
 * 0xD5C/max(count,1). Screen fade state 1,
 * D_8016B4E4 = 0; while count > 0 it calls
 * func_800A6D28 each frame until the player's pad word
 * (gamePadHeld or gamePad2Held) has any of 0xD000 (straight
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
extern char gameScreenOverlay[];
extern s32 D_8013EFD0;
extern s32 D_8013EFD4;
extern s32 gamePadHeld;
extern s32 gamePad2Held;
extern s32 D_8016B4E0;
extern s32 D_8016B4E4;
extern s32 D_8016B4E8;
extern s32 D_8016B4EC;
extern s32 D_8016B4F0;
extern s32 D_8016B4F4;
extern s32 D_8016B4F8;
extern s32 D_8016B4FC;
extern char gameTextLayer0[];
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
    *(s16 *)(gameTextLayer0 + 4) = 0xF0;
    *(s16 *)(gameTextLayer0 + 6) = 0xF0;
    (*(char **)(gameTextLayer0 + 0x10))[0x14] = 0x1E;
    (*(char **)(gameTextLayer0 + 0x10))[0x15] = 0x28;
    D_8016B4F4 = 0;
    func_80098AF0((s32)gameCreditsEmitLines);
    func_800A1870();
    D_8016B4F8 = D_8013EFD0;
    D_8016B4FC = D_8013EFD4;
    D_8016B4E8 = -1;
    D_8016B4EC = 0;
    D_802082A4 = 1;
    *(s16 *)(gameScreenOverlay + 2) = 0;
    *(s16 *)(gameScreenOverlay + 4) = 0;
    *(s16 *)(gameScreenOverlay + 6) = 0;
    *(s16 *)(gameScreenOverlay + 8) = 0x140;
    *(s16 *)(gameScreenOverlay + 0xA) = 0xF0;
    gameScreenOverlay[0xC] = 0;
    gameScreenOverlay[0xD] = 0;
    gameScreenOverlay[0xE] = 0;
    gameScreenOverlay[0xF] = 0xFF;
    *(s16 *)gameScreenOverlay = 3;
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
            if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0xD000) {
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
        if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0xD000) {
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
    *(s16 *)gameScreenOverlay = 0;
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

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f11200.c.
 * Best known diff: none recorded.
 * gameCreditsEmitLines (renames.json), 588B. No prototype
 * in prototypes.h; piece includes only common.h, so all
 * globals/callees are local externs with header types
 * (gameTextLayer0 is s32 in globals.h, address cast;
 * gameCreditsOrder is gameCreditsOrder renamed, absent there).
 * Credits scroll tick: sets the D_8020B780 s16 fields
 * +0x48C/+0x30 to 0xC8, advances D_8020C05C by 2, and
 * initializes the gameScreenOverlay record (320x240, alpha 0x80,
 * type 3) unless already type 3. Unless D_8012248C bit 0
 * is set, counts frames in D_8016B4F4 (skipping odd frames
 * while D_8020FED4 is zero, without touching the layer),
 * advances gameTextLayer0's y (s16+0xA), and every 16
 * pixels clears tile row ((y + 0xF0) / 8) % 40 and, when
 * the next gameCreditsOrder entry's trigger byte equals
 * the incremented D_8016B4E8, converts its string (28
 * glyphs: NUL 0xFFFC, space 0xFFF9, comma 0xA5, period
 * 0x11C, else c + 0xC1, reading past the terminator as
 * the asm does) and draws it at (entry[1], row). Finally
 * stores layer x = -0x20 and the new y.
 */

#ifdef NON_MATCHING
extern char D_8020B780[];
extern s32 D_8020C05C;
extern char gameScreenOverlay[];
extern s32 D_8012248C;
extern s32 D_8016B4E8;
extern s32 D_8016B4EC;
extern s32 D_8016B4F4;
extern s32 D_8020FED4;
extern s32 gameTextLayer0;
extern char *gameCreditsOrder[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, u16);
extern void gameDrawGlyphStream(s32 *, s32, s32, u16 *);

void gameCreditsEmitLines(void) {
    char *layer = (char *)&gameTextLayer0;
    s32 y;

    *(s16 *)(D_8020B780 + 0x48C) = 0xC8;
    D_8020C05C += 2;
    *(s16 *)(D_8020B780 + 0x30) = *(s16 *)(D_8020B780 + 0x48C);
    if (*(u16 *)gameScreenOverlay != 3) {
        *(s16 *)(gameScreenOverlay + 8) = 0x140;
        *(s16 *)(gameScreenOverlay + 0xA) = 0xF0;
        *(u16 *)(gameScreenOverlay + 2) = 0;
        *(u16 *)(gameScreenOverlay + 4) = 0;
        *(u16 *)(gameScreenOverlay + 6) = 0;
        ((u8 *)gameScreenOverlay)[0xE] = 0;
        ((u8 *)gameScreenOverlay)[0xD] = 0;
        ((u8 *)gameScreenOverlay)[0xC] = 0;
        ((u8 *)gameScreenOverlay)[0xF] = 0x80;
        *(s16 *)gameScreenOverlay = 3;
    }
    if (D_8012248C & 1) {
        return;
    }
    D_8016B4F4++;
    y = *(s16 *)(layer + 0xA);
    if (D_8020FED4 == 0 && (D_8016B4F4 & 1)) {
        return;
    }
    y++;
    if (y % 16 == 0) {
        s32 row = ((y + 0xF0) / 8) % 40;
        char *entry;

        D_8016B4E8++;
        gameTilemapFillRect(layer, 0, row, 0x1E, 2, 0xFFFF);
        entry = gameCreditsOrder[D_8016B4EC];
        if (entry != NULL && D_8016B4E8 == ((u8 *)entry)[0]) {
            u16 buf[28];
            char *str = *(char **)(entry + 4);
            s32 i;

            D_8016B4EC++;
            for (i = 0; i < 28; i++) {
                u8 c = ((u8 *)str)[i];

                if (c == 0) {
                    buf[i] = 0xFFFC;
                } else if (c == ' ') {
                    buf[i] = 0xFFF9;
                } else if (c == ',') {
                    buf[i] = 0xA5;
                } else if (c == '.') {
                    buf[i] = 0x11C;
                } else {
                    buf[i] = c + 0xC1;
                }
            }
            gameDrawGlyphStream((s32 *)layer, ((u8 *)entry)[1],
                                row, buf);
        }
    }
    *(s16 *)(layer + 8) = -0x20;
    *(s16 *)(layer + 0xA) = y;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11200/gameCreditsEmitLines.s")
#endif

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f11200.c.
 * func_800A6D28, 884B. No prototype in prototypes.h;
 * piece includes only common.h, so all globals/callees
 * are local externs. Match/round setup with fade: saves
 * D_8016B4F8/D_8016B4FC into D_8013EFD0/D_8013EFD4,
 * calls func_800F9E58, zeroes the words at
 * D_8016B518+0x10, gameStaticTilemapLayer1+0x10, D_8016B510,
 * D_8016B514 and D_8016B544, sets D_8013F96C,
 * D_8020C104 and D_801224C8 to 1, and copies the RGB
 * triple at D_8020C120 + D_8016B4E4*3 into words
 * D_8020FE80+0x168/+0x16C/+0x170 when D_8020C038 is
 * zero, else +0x15C/+0x160/+0x164. Then a fixed init
 * call sequence (gameUpdateStateChecksum, func_800C0258,
 * func_800C027C, func_800A985C, gameClearEffectSystemPointers,
 * gameAllocMatchEventRing, func_800A8830, func_800A19F4,
 * gameLoadPlayerModels(0), gameInitEffectsForFighter on
 * *D_801224C0 and *D_801224C0+0x2D8, func_80097880,
 * gameResetMatchEventRing, gameResetEffectState, func_800A8830,
 * func_800CE274(0, byte D_8020AEA8+0xA4),
 * func_800CE274(1, byte D_8020AEA8+0x3A0),
 * func_800A8DA8), zeroes s16 D_8020AEA8+0x30A and
 * copies that zero to words D_8020B780+0x4D0/+0x74 and
 * s16s D_8020AEA8+0xE/+0x308/+0xC, sets words
 * D_8020B780+0x5D0/+0x174 to 0x1F, zeroes D_8020C280,
 * D_8020C27C, D_8020C278, D_8020C0CC and D_8020C070,
 * sets D_8020C274 to 3, clears D_801224C8, and runs
 * func_800FF440/func_800FFA98. D_8020C05C takes
 * D_8016B4F0. Fade out: byte gameScreenOverlay+0xF starts
 * 0xFF and drops by 0xC per func_800FF440/
 * func_800FFA98 iteration until below 0x81; fade in:
 * byte reset to 0x80, func_800F3A18 runs, then the
 * byte rises by 0xC per gameWaitFrames(1) until
 * reaching 0xF3. Either fade breaks early when the
 * pad word (gamePad2Held if D_8020C038 nonzero, else
 * gamePadHeld) has any 0xD000 bit. Finally the byte is
 * forced to 0xFF, D_801224C8 is set to 1 and
 * func_800A8E98 runs.
 */

#ifdef NON_MATCHING
extern s32 D_8016B4F8;
extern s32 D_8016B4FC;
extern s32 D_8013EFD0;
extern s32 D_8013EFD4;
extern char D_8016B518[];
extern char gameStaticTilemapLayer1[];
extern s32 D_8016B510;
extern s32 D_8016B514;
extern s32 D_8016B544;
extern s32 D_8013F96C;
extern s32 D_8020C104;
extern s32 D_801224C8;
extern s32 D_8020C038;
extern s32 D_8016B4E4;
extern u8 D_8020C120[];
extern char D_8020FE80[];
extern s32 D_801224C0;
extern char D_8020AEA8[];
extern char D_8020B780[];
extern s32 D_8020C280;
extern s32 D_8020C27C;
extern s32 D_8020C278;
extern s32 D_8020C0CC;
extern s32 D_8020C070;
extern s32 D_8020C274;
extern s32 D_8016B4F0;
extern s32 D_8020C05C;
extern char gameScreenOverlay[];
extern s32 gamePadHeld;
extern s32 gamePad2Held;
extern void func_800F9E58(void);
extern void gameUpdateStateChecksum();
extern void func_800C0258(void);
extern void func_800C027C(void);
extern void func_800A985C(void);
extern void gameClearEffectSystemPointers(void);
extern void gameAllocMatchEventRing(void);
extern void func_800A8830(void);
extern void func_800A19F4(void);
extern void gameLoadPlayerModels(s32);
extern void gameInitEffectsForFighter(void *);
extern void func_80097880(void);
extern void gameResetMatchEventRing(void);
extern void gameResetEffectState(void);
extern void func_800CE274(s32, s32);
extern void func_800A8DA8(void);
extern void func_800FF440(void);
extern void func_800FFA98(void);
extern void func_800F3A18(void);
extern s32 gameWaitFrames(s32);
extern void func_800A8E98(void);

void func_800A6D28(void) {
    u8 *rgb;
    s32 fade;

    D_8013EFD0 = D_8016B4F8;
    D_8013EFD4 = D_8016B4FC;
    func_800F9E58();
    *(s32 *)(D_8016B518 + 0x10) = 0;
    *(s32 *)(gameStaticTilemapLayer1 + 0x10) = 0;
    D_8016B510 = 0;
    D_8016B514 = 0;
    D_8016B544 = 0;
    D_8013F96C = 1;
    D_8020C104 = 1;
    D_801224C8 = 1;
    rgb = D_8020C120 + (u32)D_8016B4E4 * 3;
    if (D_8020C038 == 0) {
        *(s32 *)(D_8020FE80 + 0x168) = rgb[0];
        *(s32 *)(D_8020FE80 + 0x16C) = rgb[1];
        *(s32 *)(D_8020FE80 + 0x170) = rgb[2];
    } else {
        *(s32 *)(D_8020FE80 + 0x15C) = rgb[0];
        *(s32 *)(D_8020FE80 + 0x160) = rgb[1];
        *(s32 *)(D_8020FE80 + 0x164) = rgb[2];
    }
    gameUpdateStateChecksum();
    func_800C0258();
    func_800C027C();
    func_800A985C();
    gameClearEffectSystemPointers();
    gameAllocMatchEventRing();
    func_800A8830();
    func_800A19F4();
    gameLoadPlayerModels(0);
    gameInitEffectsForFighter((void *)D_801224C0);
    gameInitEffectsForFighter((void *)(D_801224C0 + 0x2D8));
    func_80097880();
    gameResetMatchEventRing();
    gameResetEffectState();
    func_800A8830();
    func_800CE274(0, (u8)D_8020AEA8[0xA4]);
    func_800CE274(1, (u8)D_8020AEA8[0x3A0]);
    func_800A8DA8();
    *(s16 *)(D_8020AEA8 + 0x30A) = 0;
    *(s32 *)(D_8020B780 + 0x5D0) = 0x1F;
    *(s32 *)(D_8020B780 + 0x174) = 0x1F;
    D_8020C280 = 0;
    *(s32 *)(D_8020B780 + 0x4D0) = *(s16 *)(D_8020AEA8 + 0x30A);
    *(s32 *)(D_8020B780 + 0x74) = *(s16 *)(D_8020AEA8 + 0x30A);
    *(s16 *)(D_8020AEA8 + 0xE) = *(s16 *)(D_8020AEA8 + 0x30A);
    *(s16 *)(D_8020AEA8 + 0x308) = *(s16 *)(D_8020AEA8 + 0x30A);
    *(s16 *)(D_8020AEA8 + 0xC) = *(s16 *)(D_8020AEA8 + 0x30A);
    D_8020C27C = 0;
    D_8020C278 = 0;
    D_8020C0CC = 0;
    D_8020C070 = 0;
    D_8020C274 = 3;
    D_801224C8 = 0;
    func_800FF440();
    func_800FFA98();
    D_8020C05C = D_8016B4F0;
    gameScreenOverlay[0xF] = 0xFF;
    do {
        func_800FF440();
        func_800FFA98();
        if (((D_8020C038 != 0 ? gamePad2Held : gamePadHeld) & 0xD000) != 0) {
            goto done;
        }
        fade = (u8)gameScreenOverlay[0xF] - 0xC;
        gameScreenOverlay[0xF] = fade;
    } while ((u8)fade >= 0x81);
    gameScreenOverlay[0xF] = 0x80;
    func_800F3A18();
    do {
        gameWaitFrames(1);
        if (((D_8020C038 != 0 ? gamePad2Held : gamePadHeld) & 0xD000) != 0) {
            goto done;
        }
        fade = (u8)gameScreenOverlay[0xF] + 0xC;
        gameScreenOverlay[0xF] = fade;
    } while ((u8)fade < 0xF3);
done:
    gameScreenOverlay[0xF] = 0xFF;
    D_801224C8 = 1;
    func_800A8E98();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6D28.s")
#endif
