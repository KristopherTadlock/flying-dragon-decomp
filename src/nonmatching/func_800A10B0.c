/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/fBCB0.c.
 * func_800A10B0, 1712B. Prototype in prototypes.h:
 * void func_800A10B0(char *). Main game thread: creates
 * the message queue at D_8013F9B0/D_8013F9C8 (8 entries),
 * registers as scheduler client, resets fade/rumble,
 * sets video mode (0, 0, 1.0f, 1.0f), clears D_80122478,
 * uses static sprite pools, calls func_800A1F08, loads
 * sound bank (0, 0x1D) and overlay (0, 1), sets
 * D_80128014 = 1 when (D_8013F974 & 0xFFFF) == 0x2030,
 * then again static sprite pools, func_800A1D38, reset,
 * zeroes D_80215DD0[0..1], D_8020C104, D_80122490,
 * D_8020C03C and D_8020AD58, sets D_8012A090 = 1 and
 * calls func_800F9EA0. Then loops forever: when
 * setjmp(D_8016B3D0) == -1 and D_80128010 != 3,
 * D_8020FED4 != 0 and D_8020FED8 == 7, calls
 * func_800A1D38 first; clears D_80122478/D_80128010,
 * loads overlay (0, 0x19), sequence 0x30, waits 1 frame,
 * starts the sequence, resets, video mode (1, 0, 1, 1),
 * runs func_800A2180(0, 6, 1, 0x01900172), resets, video
 * mode (0, 0, 1, 1), waits 4 frames. When that returned
 * nonzero it loads overlay (0, 0) and goes to the mode
 * dispatch when D_8020AD58 != 0. Otherwise, when
 * D_80128014 == 0, loads sequence 9 and tries
 * func_800A2180(0xC..0x13, 6, 0, 0) in turn until one
 * returns nonzero; if none does, stops the sequence,
 * resets, video mode (1, 0, 1, 1), runs
 * func_800A2180(0xA, 6, 1, 0x640046), resets, video mode
 * (0, 0, 1, 1) and waits 4 frames; then stops the
 * sequence, loads overlay (0, 0), dispatch if
 * D_8020AD58 != 0. Next loads sequence 2 and tries
 * func_800A2180(1..9, 6, 0, 0) the same way, with the
 * same func_800A2180(0xA, ...) fallback; stops the
 * sequence, loads overlay (0, 0), dispatch if
 * D_8020AD58 != 0; when D_80128014 == 0 calls
 * func_800C04E0(0), loads overlay (0, 0), dispatch if
 * D_8020AD58 != 0; calls func_800C04E0(1), loads overlay
 * (0, 0), and loops when D_8020AD58 == 0. Dispatch:
 * zeroes D_802082C0/D_802082BC/D_802082A4 and switches on
 * D_8020FED8 (jump table jtbl_80134A40, read from ROM):
 * 1 func_800B7010; 2 loads overlay (0, 0xC) when
 * func_800BF908() != 0, then overlay (0, D_8020C038 +
 * 0xF) when D_8020FED4 != 0; 3 func_800A70A0;
 * 5 func_800CB1E0; 6 func_800CA994; 7 func_800CA9E0;
 * 8 func_800CA930; 9 loads overlay (1, 0x30); 4 and
 * out-of-range do nothing. Then clears D_80122478, sets
 * D_80128010 = 1, loads overlay (0, 0), and loops or
 * re-dispatches by D_8020AD58. Callees func_800A1D38,
 * func_800A1F08, func_800BF908, func_800C04E0,
 * func_800CA9E0, func_800F9EA0 and setjmp and globals
 * D_80122478, D_80128010, D_80128014, D_8012A090,
 * D_8013F974, D_8013F9B0, D_8013F9C8, D_8020AD58 and
 * D_80215DD0 are absent from the shared headers, local
 * externs.
 */

#ifdef NON_MATCHING
extern void func_800A1D38(void);
extern void func_800A1F08(void);
extern s32 func_800BF908(void);
extern void func_800C04E0(s32);
extern void func_800CA9E0(void);
extern void func_800F9EA0(void);
extern s32 setjmp(u8 *);
extern s32 D_80122478;
extern s32 D_80128010;
extern s32 D_80128014;
extern s32 D_8012A090;
extern s32 D_8013F974;
extern char D_8013F9B0;
extern s32 D_8013F9C8[];
extern s32 D_8020AD58;
extern s32 D_80215DD0[];

#define A10B0_TRY(id, done)                                            \
    do {                                                               \
        if (func_800A2180(id, 6, 0, 0) != 0) {                         \
            goto done;                                                 \
        }                                                              \
    } while (0)

void func_800A10B0(char *arg0) {
    Gfx client;
    s32 result;

    osCreateMesgQueue(&D_8013F9B0, (s32)D_8013F9C8, 8);
    gameSchedAddClient(arg0, &client, (s32)&D_8013F9B0);
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    D_80122478 = 0;
    gameUseStaticSpritePools();
    func_800A1F08();
    gameLoadSoundBank(0, 0x1D);
    gameLoadOverlay(0, 1);
    if ((D_8013F974 & 0xFFFF) == 0x2030) {
        D_80128014 = 1;
    }
    gameUseStaticSpritePools();
    func_800A1D38();
    gameResetScreenFadeAndRumble();
    D_80215DD0[0] = 0;
    D_80215DD0[1] = 0;
    D_8020C104 = 0;
    D_80122490 = 0;
    D_8020C03C = 0;
    D_8020AD58 = 0;
    D_8012A090 = 1;
    func_800F9EA0();
loop:
    if (setjmp(D_8016B3D0) == -1 && D_80128010 != 3 && D_8020FED4 != 0 &&
        D_8020FED8 == 7) {
        func_800A1D38();
    }
    D_80122478 = 0;
    D_80128010 = 0;
    gameLoadOverlay(0, 0x19);
    gameLoadSequence(0x30);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(1, 0, 1.0f, 1.0f);
    result = func_800A2180(0, 6, 1, 0x01900172);
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    gameWaitFrames(4);
    if (result != 0) {
        gameLoadOverlay(0, 0);
        if (D_8020AD58 != 0) {
            goto dispatch;
        }
    }
    if (D_80128014 == 0) {
        gameLoadSequence(9);
        gameWaitFrames(1);
        gameStartLoadedSequence();
        A10B0_TRY(0xC, seq9_done);
        A10B0_TRY(0xD, seq9_done);
        A10B0_TRY(0xE, seq9_done);
        A10B0_TRY(0xF, seq9_done);
        A10B0_TRY(0x10, seq9_done);
        A10B0_TRY(0x11, seq9_done);
        A10B0_TRY(0x12, seq9_done);
        A10B0_TRY(0x13, seq9_done);
        gameStopSequence();
        gameResetScreenFadeAndRumble();
        gameSetVideoMode(1, 0, 1.0f, 1.0f);
        func_800A2180(0xA, 6, 1, 0x640046);
        gameResetScreenFadeAndRumble();
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
        gameWaitFrames(4);
    seq9_done:
        gameStopSequence();
        gameLoadOverlay(0, 0);
        if (D_8020AD58 != 0) {
            goto dispatch;
        }
    }
    gameLoadSequence(2);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    A10B0_TRY(1, seq2_done);
    A10B0_TRY(2, seq2_done);
    A10B0_TRY(3, seq2_done);
    A10B0_TRY(4, seq2_done);
    A10B0_TRY(5, seq2_done);
    A10B0_TRY(6, seq2_done);
    A10B0_TRY(7, seq2_done);
    A10B0_TRY(8, seq2_done);
    A10B0_TRY(9, seq2_done);
    gameStopSequence();
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(1, 0, 1.0f, 1.0f);
    func_800A2180(0xA, 6, 1, 0x640046);
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    gameWaitFrames(4);
seq2_done:
    gameStopSequence();
    gameLoadOverlay(0, 0);
    if (D_8020AD58 != 0) {
        goto dispatch;
    }
    if (D_80128014 == 0) {
        func_800C04E0(0);
        gameLoadOverlay(0, 0);
        if (D_8020AD58 != 0) {
            goto dispatch;
        }
    }
    func_800C04E0(1);
    gameLoadOverlay(0, 0);
    if (D_8020AD58 == 0) {
        goto loop;
    }
dispatch:
    D_802082C0 = 0;
    D_802082BC = 0;
    D_802082A4 = 0;
    switch (D_8020FED8) {
    case 1:
        func_800B7010();
        break;
    case 2:
        if (func_800BF908() != 0) {
            gameLoadOverlay(0, 0xC);
        }
        if (D_8020FED4 != 0) {
            gameLoadOverlay(0, D_8020C038 + 0xF);
        }
        break;
    case 3:
        func_800A70A0();
        break;
    case 5:
        func_800CB1E0();
        break;
    case 6:
        func_800CA994();
        break;
    case 7:
        func_800CA9E0();
        break;
    case 8:
        func_800CA930();
        break;
    case 9:
        gameLoadOverlay(1, 0x30);
        break;
    default:
        break;
    }
    D_80122478 = 0;
    D_80128010 = 1;
    gameLoadOverlay(0, 0);
    if (D_8020AD58 == 0) {
        goto loop;
    }
    goto dispatch;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A10B0.s")
#endif
