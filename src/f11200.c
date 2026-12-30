#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6600.s")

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
 * func_800C027C, func_800A985C, func_800C67E0,
 * gameAllocMatchEventRing, func_800A8830, func_800A19F4,
 * gameLoadPlayerModels(0), func_800C683C on
 * *D_801224C0 and *D_801224C0+0x2D8, func_80097880,
 * gameResetMatchEventRing, func_800C8BE8, func_800A8830,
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
extern void gameUpdateStateChecksum(void);
extern void func_800C0258(void);
extern void func_800C027C(void);
extern void func_800A985C(void);
extern void func_800C67E0(void);
extern void gameAllocMatchEventRing(void);
extern void func_800A8830(void);
extern void func_800A19F4(void);
extern void gameLoadPlayerModels(s32);
extern void func_800C683C(void *);
extern void func_80097880(void);
extern void gameResetMatchEventRing(void);
extern void func_800C8BE8(void);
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
    func_800C67E0();
    gameAllocMatchEventRing();
    func_800A8830();
    func_800A19F4();
    gameLoadPlayerModels(0);
    func_800C683C((void *)D_801224C0);
    func_800C683C((void *)(D_801224C0 + 0x2D8));
    func_80097880();
    gameResetMatchEventRing();
    func_800C8BE8();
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
