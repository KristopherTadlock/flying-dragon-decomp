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
