/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f2F130.c.
 * func_800C501C, 928B. No prototype in prototypes.h;
 * six s32 arguments (two on the stack).
 * D_8016B530, D_8016B510 and D_801224C8 are absent
 * from globals.h and func_8009D6C4, func_800A19F4
 * and func_800A8DA8 from prototypes.h, local
 * externs. Scene transition: func_80098E8C runs,
 * D_8020C2C8 = 1, the D_8020FE80 words at
 * +0x15C..+0x178 and +0x54 are saved, then +0x54 = 1,
 * +0x15C/+0x174/+0x178 = arg0, +0x160 = arg1,
 * +0x164 = arg2 and gameUpdateStateChecksum(&D_8020FE80) runs;
 * D_8020C038 is saved and zeroed. When arg5 == -1:
 * +0x168 = arg3, gameUpdateStateChecksum again, and arg4 == 1
 * sets D_8020C288 = 0 with bytes D_8020B780+0x3C =
 * arg0 and +0x3A = arg1, else D_8020C288 = 1 with
 * bytes D_8020B780+0x45C+0x3A = 1 and +0x3C = arg3;
 * then func_800AC92C, func_800A9630(D_8020C288) and
 * func_800C3940(arg4). Otherwise +0x170 = arg5,
 * +0x168 = arg3, +0x16C = arg4, gameUpdateStateChecksum,
 * gameHeapReset, func_80098A80(func_8009D6C4, 0),
 * func_80098AF0(0), gameClearSpriteQueue,
 * func_800A1870 and func_800F9E58 run; the
 * D_8016B518+0x10, D_8016B530+0x10, D_8016B510,
 * D_8016B514 and D_8016B544 words zero,
 * D_8013F96C and D_801224C8 set to 1, and the init
 * sequence func_800C0258, func_800C027C,
 * gameClearEffectSystemPointers, gameAllocMatchEventRing, func_800A8830,
 * func_800A19F4, gameLoadPlayerModels(0),
 * gameInitEffectsForFighter(D_801224C0),
 * gameInitEffectsForFighter(D_801224C0 + 0x2D8), func_80097880,
 * gameResetMatchEventRing, gameResetEffectState, func_800A8830,
 * func_800A8DA8 runs. D_801224C8 clears,
 * func_800A73C0(0x162, 0x162, 2, 1) runs, s16
 * D_8020B780+0x460 and +4 take 0x160,
 * func_800C3988(0) and func_800A73C0(0x161, 0x161,
 * 2, 0) run, those s16s zero and func_800A8E98
 * runs. Both paths end with gameFadeOutBlocking(0xC),
 * func_80098A80(0, 0), gameClearSpriteQueue,
 * D_8020C2C8 = 0, D_8020C038 and the saved
 * D_8020FE80 words restored, and a final
 * gameUpdateStateChecksum(&D_8020FE80).
 */

#ifdef NON_MATCHING
extern char D_8016B530[];
extern s32 D_8016B510;
extern s32 D_801224C8;
extern void func_8009D6C4(void);
extern void func_800A19F4(void);
extern void func_800A8DA8(void);

void func_800C501C(s32 arg0, s32 arg1, s32 arg2, s32 arg3,
                   s32 arg4, s32 arg5) {
    char *state = (char *)&D_8020FE80;
    s32 saved[9];
    s32 saved038;
    s32 i;

    func_80098E8C();
    D_8020C2C8 = 1;
    for (i = 0; i < 8; i++) {
        saved[i] = *(s32 *)(state + 0x15C + i * 4);
    }
    saved[8] = *(s32 *)(state + 0x54);
    *(s32 *)(state + 0x54) = 1;
    *(s32 *)(state + 0x15C) = arg0;
    *(s32 *)(state + 0x174) = arg0;
    *(s32 *)(state + 0x178) = arg0;
    *(s32 *)(state + 0x160) = arg1;
    *(s32 *)(state + 0x164) = arg2;
    gameUpdateStateChecksum(state);
    saved038 = D_8020C038;
    D_8020C038 = 0;
    if (arg5 == -1) {
        *(s32 *)(state + 0x168) = arg3;
        gameUpdateStateChecksum(state);
        if (arg4 == 1) {
            D_8020C288 = 0;
            ((char *)D_8020B780)[0x3C] = arg0;
            ((char *)D_8020B780)[0x3A] = arg1;
        } else {
            D_8020C288 = 1;
            ((char *)D_8020B780)[0x45C + 0x3A] = 1;
            ((char *)D_8020B780)[0x45C + 0x3C] = arg3;
        }
        func_800AC92C();
        func_800A9630(D_8020C288);
        func_800C3940(arg4);
    } else {
        *(s32 *)(state + 0x170) = arg5;
        *(s32 *)(state + 0x168) = arg3;
        *(s32 *)(state + 0x16C) = arg4;
        gameUpdateStateChecksum(state);
        gameHeapReset();
        func_80098A80((s32)func_8009D6C4, 0);
        func_80098AF0(0);
        gameClearSpriteQueue();
        func_800A1870();
        func_800F9E58();
        *(s32 *)((char *)&D_8016B518 + 0x10) = 0;
        *(s32 *)(D_8016B530 + 0x10) = 0;
        D_8016B510 = 0;
        D_8016B514 = 0;
        D_8016B544 = 0;
        D_8013F96C = 1;
        D_801224C8 = 1;
        func_800C0258();
        func_800C027C();
        gameClearEffectSystemPointers();
        gameAllocMatchEventRing();
        func_800A8830();
        func_800A19F4();
        gameLoadPlayerModels(0);
        gameInitEffectsForFighter(D_801224C0);
        gameInitEffectsForFighter((char *)D_801224C0 + 0x2D8);
        func_80097880();
        gameResetMatchEventRing();
        gameResetEffectState();
        func_800A8830();
        func_800A8DA8();
        D_801224C8 = 0;
        func_800A73C0(0x162, 0x162, 2, 1);
        *(s16 *)((char *)D_8020B780 + 0x460) = 0x160;
        *(s16 *)((char *)D_8020B780 + 4) =
            *(s16 *)((char *)D_8020B780 + 0x460);
        func_800C3988(0);
        func_800A73C0(0x161, 0x161, 2, 0);
        *(s16 *)((char *)D_8020B780 + 0x460) = 0;
        *(s16 *)((char *)D_8020B780 + 4) =
            *(s16 *)((char *)D_8020B780 + 0x460);
        func_800A8E98();
    }
    gameFadeOutBlocking(0xC);
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_8020C2C8 = 0;
    D_8020C038 = saved038;
    for (i = 0; i < 8; i++) {
        *(s32 *)(state + 0x15C + i * 4) = saved[i];
    }
    *(s32 *)(state + 0x54) = saved[8];
    gameUpdateStateChecksum(state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2F130/func_800C501C.s")
#endif
