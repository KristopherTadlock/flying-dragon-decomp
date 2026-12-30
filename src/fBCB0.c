#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A1760();
void gameRemapPadButtons_func_800A1760(s16*, s16*, s16*, s16*);
void func_80096B24_func_800A1870(Struct_D_801288C4*,s32,Struct_8020FE80*);
void gameLoadModelChunks_func_800A1C10(char*,s32);
s32 func_8011D2B8_func_800A1C10(s32, u8, s32, s32);
s32 func_8011D310_func_800A1C10(s32, u8, s32, s32);
s32 gameLoadOverlay_func_800A1EE4();

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/fBCB0.c.
 * func_800A10B0, 1712B. Prototype in prototypes.h:
 * void func_800A10B0(char *). Main game thread: creates
 * the message queue at gameFrameMsgQueue/D_8013F9C8 (8 entries),
 * registers as scheduler client, resets fade/rumble,
 * sets video mode (0, 0, 1.0f, 1.0f), clears gamePadSwapPlayers,
 * uses static sprite pools, calls func_800A1F08, loads
 * sound bank (0, 0x1D) and overlay (0, 1), sets
 * D_80128014 = 1 when (gamePadHeld & 0xFFFF) == 0x2030,
 * then again static sprite pools, func_800A1D38, reset,
 * zeroes D_80215DD0[0..1], D_8020C104, D_80122490,
 * D_8020C03C and D_8020AD58, sets D_8012A090 = 1 and
 * calls func_800F9EA0. Then loops forever: when
 * setjmp(D_8016B3D0) == -1 and D_80128010 != 3,
 * D_8020FED4 != 0 and D_8020FED8 == 7, calls
 * func_800A1D38 first; clears gamePadSwapPlayers/D_80128010,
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
 * out-of-range do nothing. Then clears gamePadSwapPlayers, sets
 * D_80128010 = 1, loads overlay (0, 0), and loops or
 * re-dispatches by D_8020AD58. Callees func_800A1D38,
 * func_800A1F08, func_800BF908, func_800C04E0,
 * func_800CA9E0, func_800F9EA0 and setjmp and globals
 * gamePadSwapPlayers, D_80128010, D_80128014, D_8012A090,
 * gamePadHeld, gameFrameMsgQueue, D_8013F9C8, D_8020AD58 and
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
extern s32 gamePadSwapPlayers;
extern s32 D_80128010;
extern s32 D_80128014;
extern s32 D_8012A090;
extern s32 gamePadHeld;
extern char gameFrameMsgQueue;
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

    osCreateMesgQueue(&gameFrameMsgQueue, (s32)D_8013F9C8, 8);
    gameSchedAddClient(arg0, &client, (s32)&gameFrameMsgQueue);
    gameResetScreenFadeAndRumble();
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    gamePadSwapPlayers = 0;
    gameUseStaticSpritePools();
    func_800A1F08();
    gameLoadSoundBank(0, 0x1D);
    gameLoadOverlay(0, 1);
    if ((gamePadHeld & 0xFFFF) == 0x2030) {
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
    gamePadSwapPlayers = 0;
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
    gamePadSwapPlayers = 0;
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

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void gameUpdatePadButtons(int arg0) {
    int a;
    int b;
    int c;
    gameWaitFrames_func_800A1760(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && ((*((s32*)&gamePadHeld)) & 0x10001000)) {
        a = (*((s32*)&gamePadHeldPrev));
        b = (*((s32*)&gamePadHeld));
        c = (*((s32*)&gamePadPressed));
        (*((s32*)&gamePadHeldPrev)) &= 0x33F033F0;
        (*((s32*)&gamePadHeld)) &= 0x33F033F0;
        (*((s32*)&gamePadPressed)) &= 0x33F033F0;
        gameRemapPadButtons_func_800A1760(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
        (*((s32*)&gamePadHeldPrev)) = a;
        (*((s32*)&gamePadHeld)) = b;
        (*((s32*)&gamePadPressed)) = c;
        return;
    }
    gameRemapPadButtons_func_800A1760(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A1870(void) {
    int a1;
    D_802082A4 = D_802082BC = gamePaletteCycleState = 0;
    a1 = D_80128B14[D_8020FE80.unk174];
    if (!(D_8020FE80.unk58 == 1 && D_8020C104 == 0 || D_8012249C != 0)) {
        D_8016B410 = (Struct_D_801288C4 *)&D_80128018[a1 * 148];
    } else {
        D_8016B410 = &D_801288C4;
        a1 = 15;
    }
    D_8016B410->unk50 = D_8020FE80.unk54;
    func_80096B24_func_800A1870(D_8016B410, a1, &D_8020FE80);
    if (D_8013F9F0.unkC != 0) {
        D_8016B414 = (D_8016B410->unk22 << 10) / D_8013F9F0.unkC;
    }
    D_8013F9F0.unk8 = D_8016B418 = D_8016B410->unk1E;
    D_8016B41C = D_8016B410->unk20;
    D_8016B420 = D_8016B410->unk2A;
    D_8013FB20 = D_8016B424 = D_8016B410->unk26;
    D_8016B428 = D_8016B410->unk28;
    D_801224A4 = 0;
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(void).
 * Renames checked: no renamed global used. D_80134A64
 * absent from globals.h, local extern; header struct/
 * struct-pointer/array globals cast at use sites, none
 * redeclared. Prototype conflicts flagged: gameLoadOverlay
 * is unspecified in the header and is called here with
 * the asm registers (id*2+6/7, dest, 0, leftover a3,
 * stack 0); func_80115F60 header is (s32,s32) but the asm
 * also stores 0 as a stack third argument.
 * Zeroes D_801224C4 records of 0x2D8 bytes at D_801224C0,
 * sets each record's first word to -1, loads chunk
 * id*2+6 into D_8020B4A0 / id*2+7 into D_8020B610 when
 * the respective id byte (B780+0x3C / +0x498) is not
 * 0xFF, calls func_80115F60(id0, id1), then for each of
 * 2 players either fills the record from the B780 entry
 * (0x45C stride) and loaded chunk (0x170 stride) or
 * clears B780+2. Finally copies state+0x164/+0x170 low
 * bytes to record0+0x2C2 / record1+0x2C2.
 */

#ifdef NON_MATCHING
extern f32 D_80134A64;

void func_800A19F4(void) {
    char *records = (char *)D_801224C0;
    char *state = (char *)&D_8020FE80;
    s32 i;
    u8 id1;

    for (i = 0; i < D_801224C4 * 0x2D8; i++) {
        records[i] = 0;
    }
    for (i = 0; i < D_801224C4; i++) {
        *(s32 *)(records + i * 0x2D8) = -1;
    }
    if (D_8020B7BC != 0xFF) {
        gameLoadOverlay(D_8020B7BC * 2 + 6, (char *)D_8020B4A0, 0,
                      (s32)records, 0);
    }
    id1 = D_8020BC18;
    if (id1 != 0xFF) {
        gameLoadOverlay(id1 * 2 + 7, (char *)D_8020B610, 0, id1, 0);
    }
    func_80115F60(D_8020B7BC, id1);
    for (i = 0; i < 2; i++) {
        char *entry = (char *)D_8020B780 + i * 0x45C;
        char *rec = records + i * 0x2D8;
        char *chunk = (char *)D_8020B4A0 + i * 0x170;
        u8 id = *(u8 *)(entry + 0x3C);

        if (id != 0xFF) {
            *(u8 *)(rec + 0x284) = *(u8 *)(entry + 0x3A);
            *(s32 *)(rec + 0x4) = id;
            *(s32 *)(rec + 0x8) = -1;
            *(s32 *)(rec + 0x104) = 0;
            *(s16 *)(rec + 0x256) = 0xFFF;
            *(s32 *)(rec + 0x0) = *(u8 *)(entry + 0x1);
            *(s32 *)(rec + 0x118) = *(s32 *)(chunk + 0x144);
            *(s32 *)(rec + 0x140) = *(s32 *)(chunk + 0x13C);
            *(s32 *)(rec + 0x144) = *(s32 *)(chunk + 0x140);
            *(s32 *)(rec + 0x1C8) = *(s32 *)(chunk + 0x148);
            *(s32 *)(rec + 0x1CC) = *(s32 *)(chunk + 0x14C);
            *(s32 *)(rec + 0x29C) = *(s32 *)(chunk + 0x150);
            *(s32 *)(rec + 0x2A4) = *(s32 *)(chunk + 0x154);
            *(f32 *)(rec + 0x30) = D_80134A64;
            *(f32 *)(rec + 0x34) = D_80134A64;
            *(f32 *)(rec + 0x38) = D_80134A64;
            *(s32 *)(rec + 0x2A8) = *(s32 *)(chunk + 0x158);
        } else {
            entry[2] = 0;
        }
    }
    records[0x2C2] = *(char *)(state + 0x164);
    records[0x59A] = *(char *)(state + 0x170);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




/* Load both players' model chunks (wave191, tentative name):
 * for each of the two Struct_801224C0 player objects with
 * unk0 != -1, loads its character overlay (func 8011D310 /
 * func 8011D2B8 by unk2C2) and gameLoadModelChunks_func_800A1C10 by character
 * index unk4. */
void gameLoadPlayerModels(int arg0) {
    Struct_801224C0 *p;
    int i;
    D_8013F868 = 0;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk0 != -1) {
            if (p->unk2C2 == 0) {
                p->unkC = func_8011D310_func_800A1C10(i, p->unk284, p->unk4, D_8013FB3C);
            } else {
                p->unkC = func_8011D2B8_func_800A1C10(i, p->unk284, p->unk4, D_8013FB3C);
                D_8013F868 = 1;
            }
            gameLoadModelChunks_func_800A1C10(p, p->unk4);
        }
        p++;
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUpdateStateChecksum(unsigned char *p) {
    int sum;
    int i;
    unsigned char *q;
    q = p + 4;
    sum = 0;
    for (i = 4; i < 0x5D28; i++) {
        sum += *q++;
    }
    *(int *)p = sum;
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A1D38(void)
 * (no prototype in include/prototypes.h. D_8020FE70,
 * D_80182006, D_8018201A, D_80210F14, D_80210FB4, D_8020FFFC
 * and D_80210788 are not in include/globals.h, local externs
 * below; D_80215BA8 is a header u8 array and D_8020FE80 a
 * header struct, cast to char*. gameLoadOverlay and
 * gameUpdateStateChecksum have unspecified prototypes.)
 *
 * Sends a series of messages through gameLoadOverlay(5, msg),
 * where msg is D_80215BA8 with a type word at +0 and a
 * pointer at +4 (fields at +0xC/+0x10 persist between sends
 * where not rewritten): first {0, &D_8020FE80}; if that call
 * returns nonzero the rest of the series is skipped. Then
 * {3, &D_8020FE80}, {4, &D_8020FE80} with +0x10=0 and
 * +0xC=u16 D_80182006, {4, &D_8020FE80} with +0x10=1 and
 * +0xC=u16 D_8018201A, {1, D_80210F14}, {1, D_80210FB4},
 * {2, D_8020FFFC}, {2, D_80210788}, {5, &D_8020FE80} with
 * +0x10=0, {5, &D_8020FE80} with +0x10=1. D_8020FE70[0..1]
 * are zeroed before the series and set to 1 after it (only
 * when the series ran). Finally the words at D_8020FE80+0x100
 * and +0x104 are set to 1 and gameUpdateStateChecksum(&D_8020FE80) is
 * called.
 */

extern s32 D_8020FE70[];
extern u16 D_80182006;
extern u16 D_8018201A;
extern char D_80210F14[];
extern char D_80210FB4[];
extern char D_8020FFFC[];
extern char D_80210788[];

#define FD_A1D38_SEND(type, ptr)                                     \
    do {                                                             \
        *(s32 *)msg = (type);                                        \
        *(char **)(msg + 4) = (ptr);                                 \
        gameLoadOverlay(5, (s32)msg);                                  \
    } while (0)

#ifdef NON_MATCHING
void func_800A1D38(void) {
    char *msg = (char *)D_80215BA8;
    char *fe80 = (char *)&D_8020FE80;

    D_8020FE70[1] = 0;
    D_8020FE70[0] = 0;
    *(s32 *)msg = 0;
    *(char **)(msg + 4) = fe80;
    if (gameLoadOverlay(5, (s32)msg) == 0) {
        FD_A1D38_SEND(3, fe80);
        *(s32 *)(msg + 0x10) = 0;
        *(s32 *)(msg + 0xC) = D_80182006;
        FD_A1D38_SEND(4, fe80);
        *(s32 *)(msg + 0x10) = 1;
        *(s32 *)(msg + 0xC) = D_8018201A;
        FD_A1D38_SEND(4, fe80);
        FD_A1D38_SEND(1, D_80210F14);
        FD_A1D38_SEND(1, D_80210FB4);
        FD_A1D38_SEND(2, D_8020FFFC);
        FD_A1D38_SEND(2, D_80210788);
        *(s32 *)(msg + 0x10) = 0;
        FD_A1D38_SEND(5, fe80);
        *(s32 *)(msg + 0x10) = 1;
        FD_A1D38_SEND(5, fe80);
        D_8020FE70[1] = 1;
        D_8020FE70[0] = 1;
    }
    *(s32 *)(fe80 + 0x100) = 1;
    *(s32 *)(fe80 + 0x104) = 1;
    gameUpdateStateChecksum((s32)fe80);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1D38.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A1EE4(void) { gameLoadOverlay_func_800A1EE4(0, 3); }

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. gameStopRumbleMotors is prototyped
 * void there but its return value is used here, so it is
 * called through a cast. gamePakRecords/D_80181DF8/D_80181E00
 * header structs cast to char*; D_80129580 header u8[];
 * gamePadHeld absent from globals.h, local extern.
 * Saves D_8020C038, calls gameRequestControllerQuery(0), and takes the
 * record count as 2 when gameStopRumbleMotors() & 3 == 3, else 1.
 * For each 0x14-byte record at gamePakRecords, sets D_8020C038 to
 * the index and, while the record's first word is 4 or 10,
 * runs gameSetScreenFadeState(1), func_800AEC04(index * 100 + 102 or
 * + 104, 0, 0) and gameResetScreenFadeAndRumble, then gameRequestControllerQuery(index +
 * 1); for type 10, when func_800AEC04 returns 1 it copies
 * 0x20 bytes from D_80129580 to D_80181E00, stores the index
 * at D_80181DF8 and calls gameSubmitPakRequest(10, &D_80181DF8),
 * else it calls func_800AEC04(10, 0, 0) again. Restores
 * D_8020C038; unless gamePakRecords u16+4 == 1, runs
 * gameSetScreenFadeState(1) and func_800AEC04(1, 0, 0), waits with
 * gameWaitFrames(1) until that u16 is 1 and gamePadHeld has
 * bit 0x1000 or 0x8000 set, then calls gameResetScreenFadeAndRumble and
 * func_800AF3EC.
 */

#ifdef NON_MATCHING
extern s32 gamePadHeld;

void func_800A1F08(void) {
    s32 saved = D_8020C038;
    s32 result;
    s32 count;
    s32 i;
    char *rec;

    gameRequestControllerQuery(0);
    result = ((s32 (*)(void))gameStopRumbleMotors)();
    count = (result & 3) == 3 ? 2 : 1;
    rec = (char *)&gamePakRecords;
    for (i = 0; i < count; i++) {
        D_8020C038 = i;
        while (*(s32 *)rec == 4 || *(s32 *)rec == 10) {
            if (*(s32 *)rec == 4) {
                gameSetScreenFadeState(1);
                func_800AEC04(i * 100 + 102, 0, 0);
                gameResetScreenFadeAndRumble();
            } else {
                s32 j;

                gameSetScreenFadeState(1);
                if (func_800AEC04(i * 100 + 104, 0, 0) == 1) {
                    *(s32 *)&D_80181DF8 = i;
                    for (j = 0; j < 0x20; j++) {
                        ((char *)&D_80181E00)[j] = D_80129580[j];
                    }
                    gameSubmitPakRequest(10, (char *)&D_80181DF8);
                } else {
                    func_800AEC04(10, 0, 0);
                }
                gameResetScreenFadeAndRumble();
            }
            gameRequestControllerQuery(i + 1);
        }
        rec += 0x14;
    }
    D_8020C038 = saved;
    if (*(u16 *)((char *)&gamePakRecords + 4) == 1) {
        return;
    }
    gameSetScreenFadeState(1);
    func_800AEC04(1, 0, 0);
    for (;;) {
        gameWaitFrames(1);
        if (*(u16 *)((char *)&gamePakRecords + 4) == 1 &&
            (gamePadHeld & 0x9000) != 0) {
            break;
        }
    }
    gameResetScreenFadeAndRumble();
    func_800AF3EC();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1F08.s")
#endif
