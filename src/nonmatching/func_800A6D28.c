/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f11200.c.
 * func_800A6D28, 884B. No prototype in prototypes.h;
 * piece includes only common.h, so all globals/callees
 * are local externs. Match/round setup with fade: saves
 * D_8016B4F8/D_8016B4FC into D_8013EFD0/D_8013EFD4,
 * calls func_800F9E58, zeroes the words at
 * D_8016B518+0x10, D_8016B530+0x10, D_8016B510,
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
 * D_8016B4F0. Fade out: byte D_80122450+0xF starts
 * 0xFF and drops by 0xC per func_800FF440/
 * func_800FFA98 iteration until below 0x81; fade in:
 * byte reset to 0x80, func_800F3A18 runs, then the
 * byte rises by 0xC per gameWaitFrames(1) until
 * reaching 0xF3. Either fade breaks early when the
 * pad word (D_8013F980 if D_8020C038 nonzero, else
 * D_8013F974) has any 0xD000 bit. Finally the byte is
 * forced to 0xFF, D_801224C8 is set to 1 and
 * func_800A8E98 runs.
 */

#ifdef NON_MATCHING
extern s32 D_8016B4F8;
extern s32 D_8016B4FC;
extern s32 D_8013EFD0;
extern s32 D_8013EFD4;
extern char D_8016B518[];
extern char D_8016B530[];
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
extern char D_80122450[];
extern s32 D_8013F974;
extern s32 D_8013F980;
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
    *(s32 *)(D_8016B530 + 0x10) = 0;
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
    D_80122450[0xF] = 0xFF;
    do {
        func_800FF440();
        func_800FFA98();
        if (((D_8020C038 != 0 ? D_8013F980 : D_8013F974) & 0xD000) != 0) {
            goto done;
        }
        fade = (u8)D_80122450[0xF] - 0xC;
        D_80122450[0xF] = fade;
    } while ((u8)fade >= 0x81);
    D_80122450[0xF] = 0x80;
    func_800F3A18();
    do {
        gameWaitFrames(1);
        if (((D_8020C038 != 0 ? D_8013F980 : D_8013F974) & 0xD000) != 0) {
            goto done;
        }
        fade = (u8)D_80122450[0xF] + 0xC;
        D_80122450[0xF] = fade;
    } while ((u8)fade < 0xF3);
done:
    D_80122450[0xF] = 0xFF;
    D_801224C8 = 1;
    func_800A8E98();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6D28.s")
#endif
