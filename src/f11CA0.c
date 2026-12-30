#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameLoadOverlay_func_800A72D8();
void func_800A739C_func_800A7324(void);
s32 gameLoadOverlay_func_800A7324();
void func_800C0258_func_800A7324(void);
void func_800C027C_func_800A7324(void);
void func_800F9E58_func_800A7324(void);
void gameFadeInBlocking_func_800A73C0(s32, s32);
void func_800DC350_func_800A73C0();
void func_800FF440_func_800A73C0(void);
s32 func_800F8840_func_800A75F4(void);
void func_800A889C_func_800A8830(void);
void func_800A9F58_func_800A8830(s32);
void func_800A89E4_func_800A8830(s32);
void func_800F5480_func_800A8830(s32);
void func_80100EDC_func_800A8830(char*);
s32 gameWaitFrames_func_800A8BB8();
s32 gameRand_func_800A8BB8(void);
void func_80099728_func_800A8BB8(s32);
void func_800DC350_func_800A8BB8();
void func_800FF440_func_800A8BB8(void);
void func_800FFA98_func_800A8BB8(void);
s32 gameCancelScreenFade_func_800A8E98(void);
void func_800B2120_func_800A8E98(Struct_801224C0*);
void func_800B223C_func_800A8E98(Struct_801224C0*);
void func_800A9104_func_800A8FE4(void);
void func_800B4C64_func_800A8FE4(void);
void func_800B5EA4_func_800A8FE4(void);
void func_800B5F08_func_800A8FE4(void);
void func_800C62D4_func_800A8FE4(s32, s32);
void gameUpdateStateChecksum_func_800A91B8();
s32 func_800CD49C_func_800A91B8();
void gameUpdateStateChecksum_func_800A9384();
s32 gameWaitFrames_func_800A9630();
void func_80098A80_func_800A9630();
s32 gameRand_func_800A9630(void);
s32 gameSetScreenFadeState_func_800A9630(s32);
void gameResetScreenFadeAndRumble_func_800A9630();
void gameSetVideoMode_func_800A9630(s32, s32, f32, f32);
s32 func_800A2180_func_800A9630(s32, s32, s32, s32);
s32 gameLoadSequence_func_800A9630(s32);
s32 gameStartLoadedSequence_func_800A9630(void);
s32 gamePlaySound_func_800A9DE8();
void func_800AC91C_func_800A9DE8();

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: none recorded.
 * prototypes.h is unspecified s32 func_800A70A0(); --
 * definition s32(void) flagged. The asm return value is
 * leftover v0 (mode/C278), not a computed result;
 * returns 0 below.
 * Renames checked: gameClearSpriteQueue is the renamed
 * callee; no renamed global used. D_801224C8/D_801293D0/
 * D_8020C0CC/func_800A7708 absent from headers, local
 * externs; header struct/array globals cast at use
 * sites, none redeclared.
 * Main loop: seeds B780+0x174/+0x5D0 from table byte
 * D_801293D0[state+0xF0], zeroes counters. Each pass,
 * unless state+0x58==1 with D_8020C104==0 and
 * D_8020C2E4!=0, runs A7324, maybe 0xFF-fills sprite
 * bytes and loads chunk 0x32/0x33/0x34/0x64 via
 * gameLoadOverlay(1, id) depending on +0x58/+0x54/mode,
 * and DB4E4 if +0x54. Then A7708, clear sprite queue,
 * ACA94, chunks 0x5B/0x5C if +0x58==3. Exits when
 * D_8020C278!=0, or A7708 returned 2 in the +0x58==1/
 * C104==0 state, or 0 otherwise.
 */

#ifdef NON_MATCHING
extern s32 D_801224C8;
extern u8 D_801293D0[];
extern s32 D_8020C0CC;
extern s32 func_800A7708();

s32 func_800A70A0(void) {
    char *state = (char *)&D_8020FE80;
    s32 result;

    func_800A985C();
    D_8012249C = 0;
    *(s32 *)((char *)D_8020B780 + 0x5D0) =
        D_801293D0[*(s32 *)(state + 0xF0)];
    *(s32 *)((char *)D_8020B780 + 0x174) =
        D_801293D0[*(s32 *)(state + 0xF0)];
    D_801224C8 = 0;
    D_8020C278 = 0;
    D_8020C0CC = 0;
    D_8020C274 = 0;
    D_8020C07C = 0;
    for (;;) {
        if (!(*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
              D_8020C2E4 != 0)) {
            func_800A7324();
            if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0) {
                char *p = (char *)D_8020AEA8;

                do {
                    p += 4;
                    p[0x5BF] = 0xFF;
                    p[0x2C3] = 0xFF;
                    p[0x5C0] = 0xFF;
                    p[0x2C4] = 0xFF;
                    p[0x5C1] = 0xFF;
                    p[0x2C5] = 0xFF;
                    p[0x5BE] = 0xFF;
                    p[0x2C2] = 0xFF;
                } while (p != D_8020AEC8);
                if (*(s32 *)(state + 0x54) != 0) {
                    gameLoadOverlay(1, D_8020C038 == 0 ? 0x32 : 0x33);
                }
            } else if (*(s32 *)(state + 0x54) != 0) {
                gameLoadOverlay(1, 0x34);
            } else {
                gameLoadOverlay(1, 0x64);
            }
            if (*(s32 *)(state + 0x54) != 0) {
                func_800DB4E4();
            }
        }
        result = func_800A7708();
        gameClearSpriteQueue();
        func_800ACA94();
        if (*(s32 *)(state + 0x58) == 3) {
            gameLoadOverlay(1, 0x5B);
            gameLoadOverlay(1, 0x5C);
        }
        if (D_8020C278 != 0) {
            break;
        }
        if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0) {
            if (result == 2) {
                break;
            }
        } else if (result == 0) {
            break;
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A70A0.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A72D8(void) {
    if (D_8020C288 == 0xFF) {
        return;
    }
    if (D_8020C288 == 0) {
        gameLoadOverlay_func_800A72D8(1, 0x5C);
    } else {
        gameLoadOverlay_func_800A72D8(1, 0x5B);
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800A7324(void) {
    func_800F9E58_func_800A7324();
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        gameLoadOverlay_func_800A7324(1, 3);
    } else {
        gameLoadOverlay_func_800A7324(1, 0);
    }
    func_800A739C_func_800A7324();
    func_800C0258_func_800A7324();
    func_800C027C_func_800A7324();
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800A739C(void) {
    ((u8*)&D_8020AEA8)[0xA8] = D_801293D8[8];
    ((u8*)&D_8020AEA8)[0x3A4] = D_801293D8[9];
}

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
      
typedef struct { char pad0[4]; s16 unk4; char pad6[0x45A]; s16 unk460; } S_func_800A73C0;
typedef struct { char pad0[0x104]; s32 unk104; char pad108[0x2D4]; s32 unk3DC; } T_func_800A73C0;
typedef struct { char pad0[0x104]; s32 unk104; } U_func_800A73C0;
extern T_func_800A73C0 *D_801224C0_func_800A73C0;
extern s32 D_8012A084_func_800A73C0;
extern U_func_800A73C0 *D_8020AD5C_func_800A73C0;
extern U_func_800A73C0 *D_8020AD6C_func_800A73C0;
extern S_func_800A73C0 D_8020B780_func_800A73C0;



void func_800A73C0_func_800A73C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var;
    D_8020B780_func_800A73C0.unk4 = arg0;
    D_8020B780_func_800A73C0.unk460 = arg1;
    D_801224C0_func_800A73C0->unk104 &= 0xDFFFFFFF;
    D_801224C0_func_800A73C0->unk3DC &= 0xDFFFFFFF;
    if (arg0 == 0x162 || arg1 == 0x162) {
        D_8012A084_func_800A73C0 = 0;
    } else {
        D_8012A084_func_800A73C0 = 1;
    }
    if (arg3 != 0) {
        func_800FF440_func_800A73C0();
        func_800FF440_func_800A73C0();
        gameFadeInBlocking_func_800A73C0(0, 0xC);
    }
    var = 0;
    while (1) {
        func_800FF440_func_800A73C0();
        func_800DC350_func_800A73C0(0, 1);
        switch (arg2) {
        case 0:
            if (D_8020AD5C_func_800A73C0->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 1:
            if (D_8020AD6C_func_800A73C0->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 2:
            if (D_8020AD5C_func_800A73C0->unk104 & 0xC0000000) {
                D_8020AD5C_func_800A73C0->unk104 |= 0x20000000;
            }
            if (D_8020AD6C_func_800A73C0->unk104 & 0xC0000000) {
                D_8020AD6C_func_800A73C0->unk104 |= 0x20000000;
            }
            if (D_8020AD5C_func_800A73C0->unk104 & D_8020AD6C_func_800A73C0->unk104 & 0x20000000) {
                D_8020AD5C_func_800A73C0->unk104 &= 0xDFFFFFFF;
                var = 1;
                D_8020AD6C_func_800A73C0->unk104 &= 0xDFFFFFFF;
            }
            break;
        }
        if (var != 0) {
            break;
        }
    }
    D_8012A084_func_800A73C0 = 0;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A75B4(void){int y=gamePadHeld;int x=D_8020C104;if(x!=0&&x<0xff&&(y&0x10001000))D_8020C104=0xff;}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800A75F4(void) {
    int v0;
    if (D_8020C03C & 0x80) return;
    if (D_8020C070) return;
    if (D_8020C05C < 0xFFFF) {
        if (!(*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unk54) D_8020C05C += 1;
        else D_8020C05C += 2;
    }
    v0 = func_800F8840_func_800A75F4() ? 0 : (*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unkF4;
    if (D_801302B4[v0] < D_8020C05C + 0x3C) return;
    if (!(*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unk54) D_8020C060 += 1;
    else D_8020C060 += 2;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A76F0(void) { D_8020ADC4++; }

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f11CA0.c.
 * func_800A7708, 4392B. No prototype in prototypes.h;
 * returns s32. Local externs for missing callees
 * func_8009D6C4, func_800A19F4, func_800A8DA8,
 * func_800A9B20, func_800F3A18 (func_800A9470 is a
 * NON_MATCHING candidate later in this piece) and globals
 * D_80122488, D_801293EC[], D_80129F28, D_8013EFD0,
 * D_8013EFD4, D_8016B510, D_8016B548, D_802091C4,
 * D_8020C06C, D_8020C26A, D_8020C2C4. The scan below reads
 * u16 entries at +0x505E stepping 0xE over 0x578 bytes.
 *
 * Match/mode main loop. Setup: D_8020C308 = 1.0f, heap
 * reset, func_80098A80(func_8009D6C4, 0), screen fade,
 * overlay 6, effect-system clear, per-player unkE/unkC/
 * unk74 zeroed, D_80209234 = 0x2F, unk1A4 set when
 * D_8020FE80.unk54, func_800A1870/func_800A9B20,
 * callback func_800A75B4 registered, match-event ring
 * allocated, func_800A8830/func_800A19F4, fighter effects
 * initialized for both D_801224C0 entries, player models
 * loaded, and a sequence chosen by D_8020C26A (5),
 * unk58 == 1 with D_8020C2E4 1/3 (4), or the
 * D_801293EC[unk174] table. D_8013EFD0/D_8013EFD4 are
 * saved and restored around matches/rounds.
 * Round loop: video mode by unk54, func_80097880,
 * D_8013F96C = 1; D_8020C104 >= 0xFF exits early,
 * D_8020C07C exits to menu. Each round restores
 * D_8013EFD0/4, clears D_8016B528, runs func_800AC674 or
 * func_800AC718 by D_8020C280, resets fade/ring/effects,
 * func_800CE274 per player with byte 0xA4, bumps
 * D_8020C280 toward 10, func_800A8DA8, starts the loaded
 * sequence, func_800F344C, and for unk54 func_800D7D20 +
 * func_800F2E00 per player. A special unk54 == 1,
 * unk58 == 2 first-round path runs func_800A73C0 with
 * actions 0x160/0x161/0x162 and func_800C3940(0);
 * otherwise func_80097880/func_800B4528/func_800A8BB8,
 * plus func_800B4528 unless unk58 == 1 in mode 0. A scan
 * of the D_8020FE80 table for u16 0x6E (or a 10% chance)
 * gates a mode exit through func_800B6064. Then fighter
 * overlays load by unk3C, callback func_800A75F4,
 * func_800F3A18, and when D_8020C26B == 0 the sprite
 * queue clears, unk104/unk3DC bit 0x20000000 sets,
 * func_800B44D0(4, &D_801224C0), event log ends,
 * func_800A8E98/func_800A9998 run, and round-end handling
 * by D_8020C070 (3: func_800F330C(2), health unkC bonus
 * 0xC8/0x96 capped 0x18F to the loser, func_800AC7BC,
 * D_801224A4 sign bit, func_800F4D50, func_800AC91C,
 * func_800B6000; else func_800F338C, same bonus,
 * func_800F335C) leads to func_800CD49C(0)/
 * func_800A9384 and win/continue logic: func_800A8FE4
 * decides another round (score nibbles in D_8020C27C vs
 * unkF8), a rematch (func_800B2C98, func_800A8E98,
 * func_800B6688, func_800A91B8, winner func_800AC92C/
 * func_800A9630, func_800CA9CC, fade, result 0/1), a
 * continue prompt (func_800B61A4, func_800CDBF0, restart
 * or next match), or exit. Exit stops the sequence,
 * fades, restores video mode when unk54 == 0,
 * func_800A72D8, clears sprites/D_802082BC/D_802082A4/
 * D_8016B514 and returns the result code.
 * Fields by offset.
 */
extern void func_8009D6C4();
extern void func_800A19F4();
extern void func_800A8DA8();
extern void func_800A9470(s32, s16);
extern void func_800A9B20();
extern void func_800F3A18();
extern s32 D_80122488;
extern s32 D_801293EC[];
extern s32 D_80129F28;
extern s32 D_8013EFD0;
extern s32 D_8013EFD4;
extern s32 D_8016B510;
extern s32 D_8016B548;
extern s32 D_802091C4;
extern s32 D_8020C06C;
extern u8 D_8020C26A;
extern s32 D_8020C2C4;

#ifdef NON_MATCHING
s32 func_800A7708(void) {
    s32 result;
    s32 savedEFD0;
    s32 savedEFD4;
    void *overlayEntry;
    void (*callback)();
    s32 flag91C4;
    s32 winsHigh;
    s32 mode274;
    s32 unk54;
    s32 winsLow;
    s32 continueArg;
    s32 winner;
    s32 scanOffset;
    s32 winner288;
    char *scan;

    overlayEntry = (void *)func_8009D6C4;
    callback = func_800A75B4;
restart:
    D_8020C308 = 1.0f;
    gameHeapReset();
    func_80098A80((s32)overlayEntry, 0);
    gameSetScreenFadeState(2);
    gameLoadOverlay(0, 6);
    gameResetScreenFadeAndRumble();
    gameClearEffectSystemPointers();
    func_800C6290();
    D_8020C280 = 0;
    D_8020C27C = 0;
    D_8020AEA8[1].unkE = 0;
    D_8020AEA8->unkE = D_8020AEA8[1].unkE;
    D_8020AEA8[1].unkC = D_8020AEA8[1].unkE;
    D_8020AEA8->unkC = D_8020AEA8[1].unkE;
    D_8020B780[1].unk74 = (s32) D_8020AEA8[1].unkE;
    D_8020B780->unk74 = (s32) D_8020AEA8[1].unkE;
    D_80209234 = 0x2F;
    if (D_8020FE80.unk54 != 0) {
        D_8020B780[1].unk1A4 = 1;
        D_8020B780->unk1A4 = 1;
    }
    func_800A1870();
    func_800A9B20();
    D_8016B548 = 0;
    func_80098AF0((s32) callback);
    gameAllocMatchEventRing();
    func_800A8830();
    func_800A19F4();
    gameInitEffectsForFighter(D_801224C0);
    gameInitEffectsForFighter((char *)D_801224C0 + 0x2D8);
    gameLoadPlayerModels(0);
    D_8020C2C4 = 0;
    if (D_8020C26A != 0) {
        gameLoadSequence(5);
    } else if ((D_8020FE80.unk58 == 1) && (D_8020C104 == 0) && ((D_8020C2E4 == 1) || (D_8020C2E4 == 3))) {
        gameLoadSequence(4);
    } else {
        gameLoadSequence(D_801293EC[D_8020FE80.unk174]);
    }
    savedEFD0 = D_8013EFD0;
    savedEFD4 = D_8013EFD4;
nextMatch:
    D_8013EFD0 = savedEFD0;
    D_8013EFD4 = savedEFD4;
    gameResetScreenFadeAndRumble();
    if (D_8020FE80.unk54 == 0) {
        gameSetVideoMode(0, 1, 1.0f, 1.0f);
    } else {
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
    }
    func_80097880();
    D_8013F96C = 1;
    if (D_8020C104 >= 0xFF) {
        goto exitEarly;
    }
    if (D_8020C07C != 0) {
        goto exitToMenu;
    }
    goto nextRound;
exitEarly:
    if (D_8020FE80.unk54 == 0) {
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
    }
    func_80098A80(0, 0);
    func_80098AF0(0);
    return 0;
exitToMenu:
    func_80098AF0(0);
    func_800B6064(1);
    func_80098A80(0, 0);
    result = 2;
    goto exitMatch;
exitMatch:
    gameStopSequence();
    gameFadeOutBlocking(0xC);
    if (D_8020FE80.unk54 == 0) {
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
    }
    func_800A72D8();
    gameClearSpriteQueue();
    D_802082BC = 0;
    D_802082A4 = 0;
    D_8016B514 = 0;
    return result;
nextRound:
    D_8013EFD0 = savedEFD0;
    D_8013EFD4 = savedEFD4;
    D_8016B528 = 0;
    func_80097880();
    D_8013F96C = 1;
    if (D_8020C104 < 0xFF) {
        if (D_8020C280 != 0) {
            func_800AC674();
        } else {
            func_800AC718();
        }
        gameResetScreenFadeAndRumble();
        if ((D_8016B510 != 0) && ((D_8020FE80.unk58 != 1) || (D_8020C104 != 0))) {
            D_8016B514 = 1;
        }
        gameResetMatchEventRing();
        gameResetEffectState();
        func_800A8830();
        func_800CE274(0, ((u8 *)D_8020AEA8)[0xA4]);
        func_800CE274(1, ((u8 *)&D_8020AEA8[1])[0xA4]);
        if (D_8020C280 < 0xA) {
            D_8020C280 += 1;
        }
        D_8020C070 = 0;
        func_800A8DA8();
        gameStartLoadedSequence();
        func_800F344C();
        unk54 = D_8020FE80.unk54;
        if (unk54 != 0) {
            func_800D7D20();
            func_800F2E00(0);
            func_800F2E00(1);
        }
        if ((unk54 == 1) && (D_8020FE80.unk58 == 2) && (D_8020C280 == 1) && (D_8020C274 != 0) && (D_8020C104 == 0)) {
            D_8016B514 = 0;
            if (D_8020C274 & 1) {
                func_800A73C0(0x162, 0x160, 0, 1);
            } else {
                func_800A73C0(0x160, 0x162, 1, 1);
            }
            D_8020B780[1].unk4 = 0x160;
            D_8020B780->unk4 = D_8020B780[1].unk4;
            func_800C3940(0);
            func_800A73C0(0x161, 0x161, 2, 0);
            D_8020B780[1].unk4 = 0;
            D_8020B780->unk4 = D_8020B780[1].unk4;
            D_8016B514 = 1;
        } else {
            func_80097880();
            func_800B4528();
            func_800A8BB8();
        }
        if ((D_8020FE80.unk58 != 1) || (D_8020C104 != 0)) {
            func_800B4528();
        }
        flag91C4 = D_802091C4;
        if ((flag91C4 == 0) && (D_8020FE80.unk58 == 2) && (D_8020918C == 0) && ((D_8020917C == 1) || (D_8020917C == 2) || (D_8020917C == 3)) && (D_80209190 == 6)) {
            scanOffset = 0;
            scan = (char *)&D_8020FE80 + (D_8020C038 * 0x578);
scanLoop:
            scanOffset += 0xE;
            if (*(u16 *)(scan + 0x505E) == 0x6E) {
                goto afterScan;
            }
            scan += 0xE;
            if (scanOffset == 0x578) {
                if (gameChancePercent(0xA) == 1) {
                    goto afterScan;
                }
                D_802091C4 = 1;
                D_8020C26A = 1;
                goto exitToMenu;
            }
            goto scanLoop;
        }
        if ((flag91C4 == 0) || (D_8020C26A == 0)) {
afterScan:
            if (flag91C4 != 0) {
                D_8020C26A = 0;
            }
        }
        if (D_8020C104 < 0xFF) {
            if ((D_8020C104 == 0) && ((D_8020FE80.unk58 != 1) || (D_8020C104 != 0))) {
                func_800B5F5C();
            }
            D_801224C0->unk104 &= 0xDFFFFFFF;
            (*(s32 *)((char *)D_801224C0 + 0x3DC)) = (s32) ((*(s32 *)((char *)D_801224C0 + 0x3DC)) & 0xDFFFFFFF);
            gameLoadOverlay((D_8020B780->unk3C * 2) + 6, (s32)D_8020B4A0);
            gameLoadOverlay((D_8020B780[1].unk3C * 2) + 7, (s32)D_8020B610);
            D_80122488 = 0;
            D_8020C05C = 0;
            func_80098AF0((s32) func_800A75F4);
            func_800F3A18();
            if (D_8020C26B == 0) {
                gameClearSpriteQueue();
                D_8016B528 = 0;
                D_8016B544 = 0;
                D_80129F28 = 0;
                D_801224C0->unk104 |= 0x20000000;
                (*(s32 *)((char *)D_801224C0 + 0x3DC)) = (s32) ((*(s32 *)((char *)D_801224C0 + 0x3DC)) | 0x20000000);
                D_8013F96C = 0;
                func_800B44D0(4, (s32)&D_801224C0);
                func_80098AF0(0);
                gameEndMatchEventLog();
                func_800A8E98();
                if ((D_8020FE80.unk58 == 1) && (D_8020C104 == 0)) {
                    result = D_8020C070;
                    goto exitMatch;
                }
                func_800A9998();
                if ((D_8020C104 >= 0xFF) || (D_8020C104 != 0)) {
                    result = 2;
                    goto exitMatch;
                }
                if (D_8020C070 != 0xFF) {
                    if (D_8020C070 == 3) {
                        func_800F330C(2);
                        if (D_8020AEA8->unkC == 0x190) {
                            D_8020AEA8->unkC = 0x18F;
                            D_8020B780->unk74 = 0;
                        }
                        if (D_8020AEA8[1].unkC == 0x190) {
                            D_8020AEA8[1].unkC = 0x18F;
                            D_8020B780[1].unk74 = 0;
                        }
                        if (D_8020B780->unk30 != D_8020B780[1].unk30) {
                            if (D_8020B780[1].unk30 < D_8020B780->unk30) {
                                D_8020C288 = 0;
                                if ((*(s32 *)((char *)&D_8020FE80 + 0x110)) != 0) {
                                    D_8020AEA8[1].unkC += 0xC8;
                                } else {
                                    D_8020AEA8[1].unkC += 0x96;
                                }
                                if (D_8020AEA8[1].unkC >= 0x18F) {
                                    D_8020AEA8[1].unkC = 0x18F;
                                }
                            } else {
                                D_8020C288 = 1;
                                if ((*(s32 *)((char *)&D_8020FE80 + 0x110)) != 0) {
                                    D_8020AEA8->unkC += 0xC8;
                                } else {
                                    D_8020AEA8->unkC += 0x96;
                                }
                                if (D_8020AEA8->unkC >= 0x18F) {
                                    D_8020AEA8->unkC = 0x18F;
                                }
                            }
                            func_800AC7BC();
                        }
                        D_801224A4 |= 0x80000000;
                        func_800F4D50();
                        func_800AC91C();
                        func_800B6000();
                    } else {
                        func_800F338C();
                        if (D_8020AEA8->unkC == 0x190) {
                            D_8020AEA8->unkC = 0x18F;
                            D_8020B780->unk74 = 0;
                        }
                        if (D_8020AEA8[1].unkC == 0x190) {
                            D_8020AEA8[1].unkC = 0x18F;
                            D_8020B780[1].unk74 = 0;
                        }
                        if (D_8020B780->unk30 != D_8020B780[1].unk30) {
                            if (D_8020B780[1].unk30 < D_8020B780->unk30) {
                                D_8020C288 = 0;
                                if ((*(s32 *)((char *)&D_8020FE80 + 0x110)) != 0) {
                                    D_8020AEA8[1].unkC += 0xC8;
                                } else {
                                    D_8020AEA8[1].unkC += 0x96;
                                }
                                if (D_8020AEA8[1].unkC >= 0x18F) {
                                    D_8020AEA8[1].unkC = 0x18F;
                                }
                            } else {
                                D_8020C288 = 1;
                                if ((*(s32 *)((char *)&D_8020FE80 + 0x110)) != 0) {
                                    D_8020AEA8->unkC += 0xC8;
                                } else {
                                    D_8020AEA8->unkC += 0x96;
                                }
                                if (D_8020AEA8->unkC >= 0x18F) {
                                    D_8020AEA8->unkC = 0x18F;
                                }
                            }
                            func_800F335C(D_8020C288 ^ 1);
                        }
                        D_8016B544 = 0;
                        D_80129F28 = 0;
                    }
                    func_800CD49C(0);
                    func_800A9384();
                    if ((D_8020C278 == 0) || (D_8020FE80.unk58 == 5) || (D_8020FE80.unk58 == 7)) {
                        if (func_800A8FE4() != 1) {
                            if ((D_8020B780->unk30 != D_8020B780[1].unk30) || (D_8020C280 < 0xA)) {
                                if (((D_8020B780->unk30 == 0) && (D_8020B780[1].unk30 != 0)) || ((D_8020B780[1].unk30 == 0) && (D_8020B780->unk30 != 0))) {
                                    D_8020C2C8 = 1;
                                    if ((D_8020FE80.unk58 != 6) && (D_8020FE80.unk58 != 8)) {
                                        func_800B2C98();
                                    }
                                    func_800A8E98();
                                    D_8020C2C8 = 0;
                                }
                                if (D_8020FE80.unk58 != 6) {
                                    D_8016B514 = 0;
                                    func_800B6688();
                                }
                                func_800A91B8();
                                if ((D_8020C288 != 0xFF) && ((mode274 = D_8020C274, (mode274 == 0)) || (mode274 == 3) || ((mode274 == 1) && (D_8020C288 == 0)) || ((mode274 == 2) && (D_8020C288 == 1)))) {
                                    if (D_8020FE80.unk58 < 5) {
                                        D_801224C0[D_8020C288 ^ 1].unk0 = -1;
                                        func_800AC92C();
                                        func_800A9630(D_8020C288);
                                    }
                                    if ((mode274 == 1) || (mode274 == 2)) {
                                        if (D_8020FE80.unk58 == 6) {
                                            func_800CA9CC(D_8020C288);
                                            D_8016B514 = 0;
                                            func_800B6688();
                                        }
                                        gameFadeOutBlocking(0xC);
                                        result = 1;
                                    } else {
                                        goto noContinue;
                                    }
                                } else {
noContinue:
                                    if (D_8020FE80.unk58 == 6) {
                                        D_8016B514 = 0;
                                        func_800B6688();
                                    }
                                    func_800AC924();
                                    if ((D_8020FE80.unk58 < 5) && (func_800B61A4(0) != 0)) {
                                        func_800CDBF0();
                                        D_8020C280 = 0;
                                        D_8020C27C = 0;
                                        result = 1;
                                    } else {
                                        gameFadeOutBlocking(0xC);
                                        result = 0;
                                    }
                                }
                                goto exitMatch;
                            }
                            goto nextRound;
                        }
                        winsLow = (D_8020C27C & 0xF) + 1;
                        winsHigh = (((s32) D_8020C27C >> 4) & 0xF) + 1;
                        if (((winsLow + winsHigh) == 3) || ((winsLow == D_8020FE80.unkF8) && (winsHigh == D_8020FE80.unkF8) && (D_8020C288 != 0xFF))) {
                            D_8020C2C8 = 0;
                            goto nextMatch;
                        }
                        goto nextRound;
                    }
                    if (func_800A8FE4() != 1) {
                        if (((D_8020B780->unk30 == 0) && (D_8020B780[1].unk30 != 0)) || ((D_8020B780[1].unk30 == 0) && (D_8020B780->unk30 != 0))) {
                            if ((D_8020B780->unk30 == D_8020B780[1].unk30) && (D_8020C280 >= 0xA)) {
                                winner = D_8020C038 ^ 1;
                                goto setWinner;
                            }
                            D_8020C2C8 = 1;
                            if ((D_8020FE80.unk58 != 6) && (D_8020FE80.unk58 != 8)) {
                                func_800B2C98();
                            }
                            func_800A8E98();
                            D_8020C2C8 = 0;
                            goto afterRematchCheck;
                        }
afterRematchCheck:
                        if (D_8020FE80.unk58 != 6) {
                            D_8016B514 = 0;
                            func_800B6688();
                        }
                        func_800A91B8();
                        if ((D_8020C288 != 0xFF) && ((D_8020C274 == 0) || (D_8020C274 == 3) || ((D_8020C274 == 2) && (D_8020C288 == 0)) || ((D_8020C274 == 1) && (D_8020C288 == 1)))) {
                            if (D_8020FE80.unk58 < 5) {
                                func_800CDB98();
                                D_801224C0[D_8020C288 ^ 1].unk0 = -1;
                                func_800AC92C();
                                func_800A9630(D_8020C288);
                                if ((D_8020FE80.unk54 == 1) && (D_8020FE80.unk58 == 2) && (D_8020C274 != 0)) {
                                    func_800C3940(1);
                                }
                            }
                            if (D_8020FE80.unk58 == 6) {
                                func_800CA9CC(D_8020C288);
                                D_8016B514 = 0;
                                func_800B6688();
                            }
                            if (D_8020C294 != 0) {
                                D_8020C298 += 1;
                            }
                            gameFadeOutBlocking(0xC);
                            D_8020C26A = 0;
                            result = 0;
                            goto exitMatch;
                        }
                        func_800F330C(2);
                        if ((D_8020B780->unk30 == D_8020B780[1].unk30) && (D_8020C280 >= 0xA)) {
                            winner = D_8020C038 ^ 1;
setWinner:
                            D_8020C288 = winner;
                        }
                        if (D_8020FE80.unk58 == 6) {
                            D_8016B514 = 0;
                            func_800B6688();
                        }
                        if ((D_8020C288 != 0xFF) && (D_8020FE80.unk54 == 0)) {
                            D_801224C0[D_8020C288].unk0 = -1;
                            func_800AC7BC();
                            func_800A9470(D_8020C288 ^ 1, 0x55);
                        } else if ((D_8020FE80.unk54 == 1) && (D_8020FE80.unk58 == 2) && (D_8020C274 != 0)) {
                            func_800AC7BC();
                            func_800A9630(D_8020C288);
                            func_800C3940(2);
                        }
                        func_800AC924();
                        if ((D_8020917C < 5) && (D_8020918C != 2) && (D_8020C26A == 0) && (D_8020FE80.unk58 < 5)) {
                            continueArg = 0;
                            if (D_8020C288 != 0xFF) {
                                continueArg = D_8020C038 + 1;
                            }
                            if (func_800B61A4(continueArg) != 0) {
                                func_800CDBF0();
                                if (D_8020916C != 0) {
                                    D_8020916C -= 1;
                                }
                                winner288 = D_8020C288;
                                if (winner288 == 0xFF) {
                                    winner288 = D_8020C038;
                                    D_8020C288 = winner288;
                                }
                                if (winner288 == 0) {
                                    D_8020C06C = 0;
                                } else {
                                    D_8020C068.unk0 = 0;
                                }
                                gameResetScreenFadeAndRumble();
                                goto restart;
                            }
                            goto fadeOutExit;
                        }
fadeOutExit:
                        gameFadeOutBlocking(0xC);
                        if (D_8020C26A != 0) {
                            D_8020C26A = 0;
                            D_802091C0 = 0;
                        }
                        result = 1;
                        goto exitMatch;
                    }
                    goto nextRound;
                }
                goto nextMatch;
            }
            goto nextRound;
        }
        goto exitMatch;
    }
}

#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A7708.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */






void func_800A8830(void) {
    func_800A889C_func_800A8830();
    func_800A89E4_func_800A8830(0);
    func_800A89E4_func_800A8830(1);
    func_800A9F58_func_800A8830(0);
    func_800A9F58_func_800A8830(1);
    func_80100EDC_func_800A8830((*((char**)&D_801224C0)));
    func_80100EDC_func_800A8830((*((char**)&D_801224C0)) + 0x2d8);
    func_800F5480_func_800A8830(0);
    func_800F5480_func_800A8830(1);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A889C(void) {
    Struct_8020B780 *p;
    Struct_8020AEA8 *q;
    int i;
    D_8020C044 = 0;
    D_8020C048 = 0;
    D_8020C04C = 0;
    D_8020C040 = 0;
    D_8020C050 = 0;
    D_8020C09C = 0;
    D_8020C0A0 = 0;
    D_8020C0A4 = 0;
    D_8020C0A8 = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C0C8 = 0;
    (*((char*)&D_8020C26C)) = 0;
    for (q = D_8020AEA8, p = D_8020B780; ; ) {
        (q->unkF0) = 0;
        (q->unkEC) = 0;
        for (i = 0; i < 0x20; i++) {
            ((u8*)((char*)(q)+0x25C))[i] = 0;
            ((u8*)((char*)(q)+0x27C))[i] = 0;
            ((u8*)((char*)(q)+0x2C6))[i] = 0xFF;
        }
        for (i = 0; i < 0xA; i++) {
            ((u8*)((char*)(q)+0x2E6))[i] = 0xFF;
        }
        for (i = 0; i < 0x14; i++) {
            ((s32*)((char*)(p)+0xA0))[i] = 0;
            ((s32*)((char*)(p)+0xF4))[i] = 0;
        }
        for (i = 0; i < 0x20; i++) {
            ((s32*)((char*)(p)+0x2FC))[i] = 0;
            ((s32*)((char*)(p)+0x37C))[i] = 0;
        }
        p++;
        q++;
        if (p == (Struct_8020B780 *)((char*)&D_8020C038)) break;
    }
}

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: trunc 3 words (docs/near-misses.md,
 * waves 134-135).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A89E4(s32 idx) -- matches prototypes.h.
 * D_801224C0 is a header struct pointer and
 * D_8020B780/D_8020AEA8 header struct arrays, all cast to
 * char* at the use sites; no global is redeclared.
 *
 * Initialises fighter idx: elem = D_8020B780 + 1116*idx,
 * aux = D_801224C0 + 728*idx, src = D_8020AEA8 + 764*idx.
 * Calls func_800F9C44(elem), func_800F9AA8(src),
 * func_800F99A8(src). Sets elem[1] = idx + 0xE, elem[2] =
 * 0x84 for idx 0 else 0x44, copies the s16 at elem+0x172
 * to src+0xA and elem+0x30, zeroes elem+0x20 and (by
 * reading it back) elem+0x8, sets elem+0xC to 0x1E for
 * idx 0 else -0x1E, elem[0x35]/elem[0x26] to 0x80 for
 * idx 0 else 0, and elem[0x3C]/[0x3A]/[0x3B] from
 * src[0xA4]/[0xA6]/[0xA7]. In aux: f32 at +0x18 is 72.0
 * for idx 0 else -72.0, +0x8 points at the D_8020AEA8
 * base (not the element, as the asm stores it), +0x104
 * is masked with 0x3FFFF, +0x268 gains 0x80, and the
 * f32s at +0x1C/+0x20/+0x24/+0x28/+0x2C/+0x100 are zeroed.
 */

#ifdef NON_MATCHING
void func_800A89E4(s32 idx) {
    char *elem = (char *)D_8020B780 + 1116 * idx;
    char *aux = (char *)D_801224C0 + 728 * idx;
    char *src = (char *)D_8020AEA8 + 764 * idx;
    s16 word;

    func_800F9C44(elem);
    func_800F9AA8(src);
    func_800F99A8(src);
    elem[1] = idx + 0xE;
    elem[2] = elem == (char *)D_8020B780 ? 0x84 : 0x44;
    word = *(s16 *)(elem + 0x172);
    *(s16 *)(src + 0xA) = word;
    *(s16 *)(elem + 0x20) = 0;
    *(s16 *)(elem + 0x8) = *(s16 *)(elem + 0x20);
    *(s16 *)(elem + 0x30) = word;
    *(s16 *)(elem + 0xC) = idx == 0 ? 0x1E : -0x1E;
    elem[0x35] = idx == 0 ? 0x80 : 0;
    elem[0x26] = idx == 0 ? 0x80 : 0;
    elem[0x3C] = src[0xA4];
    elem[0x3A] = src[0xA6];
    elem[0x3B] = src[0xA7];
    *(f32 *)(aux + 0x18) = idx == 0 ? 72.0f : -72.0f;
    *(char **)(aux + 0x8) = (char *)D_8020AEA8;
    *(s32 *)(aux + 0x104) &= 0x3FFFF;
    *(s32 *)(aux + 0x268) |= 0x80;
    *(f32 *)(aux + 0x20) = 0.0f;
    *(f32 *)(aux + 0x1C) = 0.0f;
    *(f32 *)(aux + 0x100) = 0.0f;
    *(f32 *)(aux + 0x2C) = 0.0f;
    *(f32 *)(aux + 0x28) = 0.0f;
    *(f32 *)(aux + 0x24) = 0.0f;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A89E4.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */







void func_800A8BB8(void) {
    s32 v;
    func_80099728_func_800A8BB8(gameRand_func_800A8BB8() % 5);
    func_800FF440_func_800A8BB8();
    func_800FFA98_func_800A8BB8();
    gameScreenFadeMode = -1;
    (*((u16*)&(gameScreenOverlay.flags))) = 0;
    (*((u16*)&(gameScreenOverlay.x))) = 0;
    (*((u16*)&(gameScreenOverlay.y))) = 0;
    (*((u16*)&(gameScreenOverlay.width))) = 0x140;
    (*((u16*)&(gameScreenOverlay.height))) = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
    gameScreenOverlay.alpha = 0xFF;
    (*((u16*)&(gameScreenOverlay.mode))) = 0xFF;
    gameScreenFadeState = 0;
    v = 0xFF;
    while (1) {
        if (v < 0xD) {
            v = 0;
            (*((u16*)&(gameScreenOverlay.mode))) = 0;
            gameScreenFadeMode = 0;
        } else {
            v -= 0xC;
            gameScreenOverlay.alpha = v;
        }
        if (v >= 0xC4) {
            gameWaitFrames_func_800A8BB8(1);
            continue;
        }
        func_800FF440_func_800A8BB8();
        func_800FFA98_func_800A8BB8();
        if (D_8013FCE8.unkC != 0) {
            continue;
        }
        if (v != 0) {
            continue;
        }
        if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
            break;
        }
        func_800DC350_func_800A8BB8(0, 1);
        if (D_8020AD5C->unk104 & 0xC0000000) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        if (D_8020AD6C->unk104 & 0xC0000000) {
            D_8020AD6C->unk104 |= 0x20000000;
        }
        if (D_8020AD5C->unk104 & D_8020AD6C->unk104 & 0x20000000) {
            break;
        }
    }
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: 3 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A8DA8(void)   (no prototype in include/prototypes.h)
 *
 * State reset: calls func_800F9B34, zeroes a set of globals, clears
 * bytes +0x25C..+0x27B and +0x578..+0x597 of the two 0x2FC-byte
 * records at D_8020AEA8, clears ten words at +0x1F4 of each record,
 * sets byte +0x86 of each record to 0xFF and +0x87 to 0, calls
 * func_800A98FC (the mode-dependent table fill), then zeroes
 * gameFrameCount and D_8020C05C.
 */

void func_800A98FC(void); /* no prototype in include/prototypes.h */

#ifdef NON_MATCHING
void func_800A8DA8(void) {
    char *base = (char *)D_8020AEA8;
    s32 e, i;
    func_800F9B34();
    D_8020C044 = 0;
    D_8020C070 = 0;
    D_801224B0 = 0;
    D_801224AC = 0;
    ((s32 *)&D_801224B8)[1] = 0;
    *(s32 *)&D_801224B8 = 0;
    D_801224A4 = 0;
    for (i = 0; i < 32; i++) {
        base[0x25C + i] = 0;
        base[0x578 + i] = 0;
    }
    for (e = 0; e < 2; e++) {
        for (i = 0; i < 10; i++) {
            ((s32 *)(base + e * 0x2FC + 0x1F4))[i] = 0;
        }
        base[e * 0x2FC + 0x87] = 0;
        base[e * 0x2FC + 0x86] = (char)0xFF;
    }
    func_800A98FC();
    gameFrameCount = 0;
    D_8020C05C = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A8DA8.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800A8E98(void) {
    int i;
    D_8020C09C = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C184 = 0;
    D_8020C238 = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C2C0 = 0;
    D_801224AC = 0;
    D_801224B0 = 0;
    (*((s32*)((char*)(&D_801224B8)))) = 0;
    (*((s32*)((char*)(&D_801224B8)+0x4))) = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C050 = 0;
    gameCancelScreenFade_func_800A8E98();
    for (i = 0; i < 2; i++) {
        Struct_801224C0 *p;
        p = &D_801224C0[i];
        (p->unk104) |= 0x4000;
        (p->unk104) &= ~0x300;
        if ((p->unk278) != 0) {
            func_800B223C_func_800A8E98(p);
        }
        if ((p->unk27C) != 0) {
            func_800B2120_func_800A8E98(p);
        }
        (p->unk13C) = 0;
        (p->unk138) = 0;
        (p->unk104) &= ~0x4000;
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







int func_800A8FE4(void) {
    int a2;
    int a1;
    func_800A9104_func_800A8FE4();
    if (D_8020B780[0].unk30 == 0 && D_8020B780[1].unk30 == D_8020B780[1].unk170) {
        func_800B5F08_func_800A8FE4();
        a1 = 1;
    } else {
        a1 = 0;
    }
    func_800C62D4_func_800A8FE4(1, a1);
    if (D_8020B780[1].unk30 == 0 && D_8020B780[0].unk30 == D_8020B780[0].unk170) {
        a2 = 1;
        func_800B5F08_func_800A8FE4();
    } else {
        a2 = 0;
    }
    func_800C62D4_func_800A8FE4(0, a2);
    func_800B4C64_func_800A8FE4();
    func_800B5EA4_func_800A8FE4();
    if (D_8020C288 & 0x80) {
        if (D_8020C280 >= 0xA) {
            return 0;
        }
        return 1;
    }
    if (D_8020FF78 == (D_8020C27C & 0xF)) {
        return 0;
    }
    if (D_8020FF78 == ((D_8020C27C >> 4) & 0xF)) {
        return 0;
    }
    return 1;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A9104(void) {
    s32 lo;
    s32 hi;
    if (D_8020B780[0].unk30 == D_8020B780[1].unk30) {
        D_8020C288 = 0xFF;
        lo = (D_8020C27C & 0xF) + 1;
        hi = ((D_8020C27C >> 4) & 0xF) + 1;
        if (lo < D_8020FF78 && hi < D_8020FF78) {
            D_8020C27C += 0x11;
        }
    } else if (D_8020B780[1].unk30 < D_8020B780[0].unk30) {
        D_8020C288 = 0;
        D_8020C27C += 1;
    } else {
        D_8020C288 = 1;
        D_8020C27C += 0x10;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800A91B8(void) {
    u32 i;
    u32 j;
    char *p;
    char *q;
    func_800CD49C_func_800A91B8(1);
    i = (*((u32*)((char*)(D_801224C0)+0x4)));
    j = (*((u32*)((char*)(D_801224C0)+0x2DC)));
    if ((D_8020FE80.unk58) == 3) {
        p = (char *)((char *)&D_8020FE80 + i * 0x5C);
        ((u16*)((char*)(p)+0x17E))[2]++;
        q = (char *)((char *)&D_8020FE80 + j * 0x5C);
        ((u16*)((char*)(q)+0x90A))[2]++;
        switch (D_8020C288) {
        case 0:
            ((u16*)((char*)(p)+0x17E))[0]++;
            ((u16*)((char*)(q)+0x90A))[1]++;
            break;
        case 1:
            ((u16*)((char*)(p)+0x17E))[1]++;
            ((u16*)((char*)(q)+0x90A))[0]++;
            break;
        }
    }
    if ((D_8020FE80.unk58) == 2) {
        if (D_8020C038 == 0) {
            p = (char *)((char *)&D_8020FE80 + i * 0x5C);
            ((u16*)((char*)(p)+0x1CC))[2]++;
        } else {
            q = (char *)((char *)&D_8020FE80 + j * 0x5C);
            ((u16*)((char*)(q)+0x958))[2]++;
        }
        switch (D_8020C288) {
        case 0:
            if (D_8020C038 == 0) {
                p = (char *)((char *)&D_8020FE80 + i * 0x5C);
                ((u16*)((char*)(p)+0x1CC))[0]++;
            } else {
                q = (char *)((char *)&D_8020FE80 + j * 0x5C);
                ((u16*)((char*)(q)+0x958))[1]++;
            }
            break;
        case 1:
            if (D_8020C038 != 0) {
                q = (char *)((char *)&D_8020FE80 + j * 0x5C);
                ((u16*)((char*)(q)+0x958))[0]++;
            } else {
                p = (char *)((char *)&D_8020FE80 + i * 0x5C);
                ((u16*)((char*)(p)+0x1CC))[1]++;
            }
            break;
        }
    }
    gameUpdateStateChecksum_func_800A91B8(&D_8020FE80);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800A9384(void) {
    int a1;
    int a2;
    int t;
    unsigned int v;
    a1 = (D_801224C0->unk4);
    a2 = (*((s32*)((char*)(D_801224C0)+0x2DC)));
    if (*(int *)(((char*)&D_8020FE80) + 0x58) == 2) {
        t = D_8020C05C / 60;
        if (D_8020C038 == 0) {
            v = *(unsigned int *)(((char*)&D_8020FE80) + a1 * 0x5C + 0x1D4);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(((char*)&D_8020FE80) + a1 * 0x5C + 0x1D4) = v;
        } else {
            v = *(unsigned int *)(((char*)&D_8020FE80) + a2 * 0x5C + 0x960);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(((char*)&D_8020FE80) + a2 * 0x5C + 0x960) = v;
        }
    }
    gameUpdateStateChecksum_func_800A9384(((char*)&D_8020FE80));
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 133-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A9470(s32 idx, s16 arg1)
 * (no prototype in include/prototypes.h)
 *
 * Round/fighter reset-and-wait for fighter idx (records of 0x2D8
 * bytes at D_801224C0): calls gameResetScreenFadeAndRumble(idx), gameResetEffectState and
 * func_800A8830, zeroes the f32s at fighter+0x28/+0x20/+0x18 (the
 * latter two by copying +0x28, as in the asm), stores arg1 at
 * D_8020B784 + idx*0x45C, saves and sets -1 in the other fighter's
 * first word, sets D_8013F96C=1, runs func_800FF440/func_800FFA98/
 * gameSetScreenFadeState(0), then loops {func_800FF440; func_800FFA98;
 * func_800DC350(idx, idx)} until the object at D_8020AD5C reports
 * done -- its +0x17C word is -1, or equals its +0x188 s16 masked
 * with 0x7FFF, or (after func_800B5A34(idx)) gamePadPressed has either
 * 0x10001000 bit -- setting bit 0x20000000 at obj+0x104 on exit.
 * Finally clears D_8013F96C, restores the other fighter's first
 * word (base re-read) and calls gameStopAllSounds. D_8020B784 is not
 * in include/globals.h yet -- local extern below. The first
 * func_800FF440 call in the asm carries leftover registers; its
 * prototype is void(void), so they are not reproduced.
 */

extern s16 D_8020B784; /* header gap; stride 0x45C per fighter */

#ifdef NON_MATCHING
void func_800A9470(s32 idx, s16 arg1) {
    char *fighter = (char *)D_801224C0 + idx * 0x2D8;
    char *other = (char *)D_801224C0 + (idx ^ 1) * 0x2D8;
    s32 saved;
    char *obj;
    gameResetScreenFadeAndRumble(idx);
    gameResetEffectState();
    func_800A8830();
    *(f32 *)(fighter + 0x28) = 0.0f;
    *(f32 *)(fighter + 0x20) = *(f32 *)(fighter + 0x28);
    *(f32 *)(fighter + 0x18) = *(f32 *)(fighter + 0x28);
    *(s16 *)((char *)&D_8020B784 + idx * 0x45C) = arg1;
    saved = *(s32 *)other;
    *(s32 *)other = -1;
    D_8013F96C = 1;
    func_800FF440();
    func_800FFA98();
    gameSetScreenFadeState(0);
    for (;;) {
        func_800FF440();
        func_800FFA98();
        func_800DC350(idx, idx);
        obj = (char *)D_8020AD5C;
        if (*(s32 *)(obj + 0x17C) == -1 ||
            (*(s16 *)(obj + 0x188) & 0x7FFF) == *(s32 *)(obj + 0x17C)) {
            *(s32 *)(obj + 0x104) |= 0x20000000;
            break;
        }
        func_800B5A34(idx);
        if ((gamePadPressed & 0x10001000) != 0) {
            obj = (char *)D_8020AD5C;
            *(s32 *)(obj + 0x104) |= 0x20000000;
            break;
        }
    }
    D_8013F96C = 0;
    *(s32 *)((char *)D_801224C0 + (idx ^ 1) * 0x2D8) = saved;
    gameStopAllSounds();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9470.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */










void func_800A9630(s32 arg0) {
    Struct_8020B780 *b;
    s32 s0;
    s32 v0;
    s32 a2;
    if (D_8020FED4 == 0) {
        gameSetVideoMode_func_800A9630(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FED4 == 0) {
        b = &D_8020B780[arg0];
        s0 = b->unk3C * 3;
        if (s0 >= 0x1C) {
            s0 = 0x25;
        }
        if (b->unk170 == b->unk30) {
            s0 += 0x64;
        } else {
            a2 = (gameRand_func_800A9630() & 1) ? 1 : 2;
            v0 = arg0 ? gamePad2Held : gamePadHeld;
            if (v0 == 0xE) {
                a2 = 0;
            }
            if (v0 == 5) {
                a2 = 1;
            }
            if (v0 == 9) {
                a2 = 2;
            }
            s0 += a2 + 0x64;
        }
    } else {
        b = &D_8020B780[arg0];
        s0 = D_8012945B[b->unk3C];
    }
    s0 = b->unk3A * 0x64 + s0;
    a2 = (((u8 *)&D_801224C0[arg0])[0x2C2] & 0xF) * 4;
    gameResetScreenFadeAndRumble_func_800A9630();
    func_80098A80_func_800A9630(0, 0);
    gameLoadSequence_func_800A9630(0x32);
    gameWaitFrames_func_800A9630(1);
    gameStartLoadedSequence_func_800A9630();
    func_800A2180_func_800A9630(s0, 6, a2, 0);
    gameLoadSequence_func_800A9630(0x36);
    gameWaitFrames_func_800A9630(1);
    gameStartLoadedSequence_func_800A9630();
    gameSetScreenFadeState_func_800A9630(1);
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A985C(void){ int i; for(i=0;i<16;i++){ D_8020C1D0[i]=0; D_8020C190[i]=0; } D_8020C210=0; D_8020C214=0; D_8020C218=0; D_8020C21C=0; D_8020C220=0; D_8020C224=0; D_8020C228=0; D_8020C22C=0; D_8020C230=0; D_8020C25C=0; D_8020C260=0;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: 6 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A98FC(void)   (no prototype in include/prototypes.h)
 *
 * Unless the low two bits of D_8020C274 are 0 or 3: zero the 16 words
 * at D_8020C190..D_8020C1D0, fill the 16 words at
 * D_8020C1D0..D_8020C210 with the byte D_80129470[(D_8020FF70-1)*16]
 * (zero-extended), and set D_8020C214 to the byte
 * D_801294EF[D_8020FF70]. The two byte tables are not in
 * include/globals.h yet -- local externs below.
 */

extern u8 D_80129470[]; /* header gap */
extern u8 D_801294EF[]; /* header gap */

#ifdef NON_MATCHING
void func_800A98FC(void) {
    s32 mode = D_8020C274 & 3;
    s32 i;
    u8 b;
    if (mode == 0 || mode == 3) {
        return;
    }
    for (i = 0; i < 16; i++) {
        D_8020C190[i] = 0;
    }
    b = D_80129470[(D_8020FF70 - 1) * 16];
    for (i = 0; i < 16; i++) {
        D_8020C1D0[i] = b;
    }
    D_8020C214 = D_801294EF[D_8020FF70];
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A98FC.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A9998(void){int a;int b;int d;int x;
if(D_8020FED8!=1)return; if(D_8020C274==0)return; if(D_8020C07C!=0)return;
x=D_8020C288;
if(D_8020C0D4!=0){if(x!=1)return;b=0;a=1;}else{if(x!=0)return;a=0;b=1;}
d=D_8020B780[a].unk30-D_8020B780[b].unk30; if(d<0)d=0; D_8020C260+=d;
b=0; while(1){if(D_8020C260<D_801294F8[a])break; b++; if(b==7)break;}
D_8020C21C=b;}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A9A90(void) {
    int i;
    int n;
    int v;
    if (D_8020FED8 == 1) {
        if (D_8020C274 != 0) {
            if (D_8020C07C == 0) {
                i = 0;
                do {
                    n = 0;
                    v = D_8020C190[i];
                    do {
                        if (v < D_80129518[n]) {
                            break;
                        }
                        n++;
                    } while (n != 8);
                    D_8020C1D0[i] = n;
                    i++;
                } while (i < 16);
            }
        }
    }
}

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f11CA0.c.
 * No prototype in prototypes.h; D_80129538/D_80129568/
 * D_80129570 absent from globals.h, local externs;
 * gameTextLayer0 is gameTextLayer0 in globals.h. Clears
 * D_802082BC, D_802082A4 and D_8016B514, decompresses the
 * D_80129538[D_8013FA0C] chunk pair into tilemap layers
 * gameStaticTilemapLayer0 and gameStaticTilemapLayer1 (screen size, 0x400 x 0x400),
 * setting D_8016B514 and clearing D_8016B528/D_8016B544
 * between. If D_8020FE80+0x58 is 1 and D_8020C104 is zero,
 * loads the font chunk, decompresses D_80129538 pair 3 to
 * *D_802082B8, calls gameClearTilemapLayer(&gameTextLayer0), sets
 * D_802082A4 and D_8016B514 (the latter zero when D_8020C2E4
 * is nonzero) and returns. Otherwise, for each of the words
 * at D_8020FE80 + D_8013FA0C*8 + 0xB0/+0xB4 in 1..4 with the
 * matching D_8020C274 bit clear, calls gameDrawTilemapStream on
 * gameStaticTilemapLayer0 with index 6/11 (D_8013FA0C == 0, table
 * D_80129568) or 5/12 (table D_80129570), count 3.
 */

#ifdef NON_MATCHING
extern s32 D_80129538[];
extern char D_80129568[];
extern char D_80129570[];

void func_800A9B20(void) {
    s32 *entry;
    s32 idx;
    char *base;
    s32 value;

    D_802082BC = 0;
    idx = D_8013FA0C;
    D_802082A4 = 0;
    entry = &D_80129538[idx * 2];
    D_8016B514 = 0;
    gameTilemapLayerInit(
        (char *)&gameStaticTilemapLayer0,
        (void *)gameLzDecompress(entry[0], 0, entry[1] - entry[0]),
        0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_8016B514 = 1;
    D_8016B528 = 0;
    gameTilemapLayerInit(
        &gameStaticTilemapLayer1,
        (void *)gameLzDecompress(entry[8], 0, entry[9] - entry[8]),
        0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_8016B544 = 0;
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
        D_8020C104 == 0) {
        gameLoadFontChunk();
        gameLzDecompress(D_80129538[6], *D_802082B8,
                         D_80129538[7] - D_80129538[6]);
        gameClearTilemapLayer((char *)&gameTextLayer0);
        D_802082A4 = 1;
        D_8016B514 = D_8020C2E4 != 0 ? 0 : 1;
        return;
    }
    idx = D_8013FA0C;
    base = (char *)&D_8020FE80 + idx * 8;
    value = *(s32 *)(base + 0xB0);
    if (value > 0 && value < 5 && (D_8020C274 & 1) == 0) {
        if (idx == 0) {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 6, 3, D_80129568);
        } else {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 5, 3, D_80129570);
        }
        idx = D_8013FA0C;
        base = (char *)&D_8020FE80 + idx * 8;
    }
    value = *(s32 *)(base + 0xB4);
    if (value > 0 && value < 5 && (D_8020C274 & 2) == 0) {
        if (idx == 0) {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 11, 3, D_80129568);
        } else {
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 12, 3, D_80129570);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9B20.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



s32 func_800A9DE8(void) {
    if (D_8016B540 == 0) {
        return 0;
    }
    switch (D_8016B544) {
    case 0:
        if ((((D_8020B780[0].unk30 == 0) && (D_8020B780[1].unk30 != 0) && !(D_8020B780[1].unk30 == D_8020B780[1].unk170)) ||
             ((D_8020B780[1].unk30 == 0) && (D_8020B780[0].unk30 != 0) && !(D_8020B780[0].unk30 == D_8020B780[0].unk170))) &&
            (gameTilemapLayerSlot0 == 0)) {
        func_800AC91C_func_800A9DE8(D_8020B780, &D_8016B544);
        D_80208330 = 0x68;
        D_80208332 = 0x70;
        D_80208334 = 0x70;
        D_80208336 = 0x30;
        D_80208338 = 0;
        D_8020833A = 0;
        D_8020833C = 0;
        D_8020833E = -0x100;
        D_80208340 = 0x400;
        D_80208342 = 0x400;
        gameTilemapLayerSlot0 = &gameStaticTilemapLayer1;
        D_8016B544 += 1;
        } else {
            return 0;
        }
        break;
    case 1:
        gamePlaySound_func_800A9DE8(0x21, &D_8016B544);
        D_8020833C = 0x10;
        D_8016B544 += 1;
        break;
    default:
        D_8016B544 += 1;
        break;
    }
    return 1;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void func_800A9F58(s32 idx) {
    s32 i;
    Struct_800A9F58B *b;
    Struct_800A9F58E *e;
    s32 v;
    i = 0;
    if ((*((Struct_800A9F58A*)&D_8020FE80)).f54 == 0) {
        b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
        b->fE4 = 6;
    } else {
        if (idx != 0) {
            b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
            b->fE4 = D_8020C269;
        } else {
            b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
            b->fE4 = D_8020C268;
        }
        for (i = 0; i < 2; i++) {
            e = i != 0 ? &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx].arr[0] : &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx].arr[1];
            if (e->f0 == 0x36 || e->f0 == 0x37) {
                b->fE4 = b->fE4 + e->f7 / 2 + 1;
                if (b->fE4 >= 8) {
                    b->fE4 = 7;
                }
            }
            e = i != 0 ? &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx ^ 1].arr[0] : &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx ^ 1].arr[1];
            if (e->f0 == 0x38 || e->f0 == 0x39) {
                b->fE4 = b->fE4 - e->f7 / 2 - 1;
                if (b->fE4 < 0) {
                    b->fE4 = 0;
                }
            }
        }
    }
    if ((*((Struct_800A9F58A*)&D_8020FE80)).f58 == 1 || (*((Struct_800A9F58A*)&D_8020FE80)).f58 == 3) {
        goto end;
    }
    b->fE4 += (D_8020917C < 4 ? 0 : D_8020917C < 10 ? 1 : 2);
    if (b->fE4 >= 8) {
        b->fE4 = 7;
    }
end:
    v = i;
    return;
}
