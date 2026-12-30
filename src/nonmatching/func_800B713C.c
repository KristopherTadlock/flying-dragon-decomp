/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B713C, 2136B. Prototype void(void) in
 * prototypes.h. func_800B7EE4/func_800B8C20/
 * func_800B8F38/func_800DF0FC absent from prototypes.h
 * and D_8012AE38/D_8012AEB4/D_8013F97C/D_80208290/
 * D_8020B4D4/D_8020B5C0/D_8020FEF8 from globals.h,
 * local externs.
 *
 * Menu/mode select loop for side D_8020C038 (other =
 * side ^ 1). Entry mode = D_8020C080; mode 4 with
 * D_8020C2D0 != 0 runs gameFreePaletteCycleLayer()
 * (D_8020FED4 != 0) or gameStartFadeFromColor
 * (D_8020C2D0, D_8020C2D8), then D_8020C2D0 = 0,
 * D_8020C2E4 = 3, D_8020C070 = 1. sel = mode with
 * 0/1 swapped; func_800B7C80(); frame = 0.
 * Loop: func_800B44D0(0), gameRemapPadButtons
 * (&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E),
 * pad = D_8013F97C half for the side. Pad 0x800/0x400
 * move sel -1/+1 (frame = 0, gamePlaySound(0x1F),
 * sel 4 skipped to 3/5 when record unk168 == 0, wrap
 * 0..6). Pad 0x5000 bits do nothing this frame; else
 * pad 0x8000 confirms: gamePlaySound(0x1F); when
 * D_8020C2E4 != 0: sel >= 5 sets D_8020C2E4 = 0,
 * D_8020C070 = sel - 4; sel == 3 runs func_800B8F38()
 * and restores D_8020C080 = entry mode; sel != 4 sets
 * D_8020C2E4 = 2, D_8020C070 = 1, D_8020C080 = sel
 * with 0/1 swapped; then the common exit below.
 * When D_8020C2E4 == 0 and sel == 4: frame = 0;
 * D_8020FEF8 == 0 plays gamePlaySound(0xC9) and redraws;
 * else D_8020C0F4 = D_8020FED4 ? 0x1E : 0x3C,
 * D_8020C2E4 = 1, D_8020C070 = 1 and falls into:
 * D_8020C070 = sel - 4 when sel >= 5, D_8020C080 = sel
 * with 0/1 swapped, func_800B85C0(), then by
 * D_8020C080: 0 clears both records' bytes
 * 0x2C6..0x2E5 to 0xFF, D_8020C0F0 = 0, D_8016B514 = 0,
 * func_800B8680(), func_800B8600(), and D_8020C2DC == 0
 * ? (D_8016B514 = 1, func_800B6688(), func_800B8540())
 * : (D_8016B514 = 0, gameDrawGlyphStream(&D_80208290,
 * 0xA, 2, &D_8012AE38)); 1/2 draws glyph stream
 * (&D_80208290, 4, 0x18, D_8012AE9C) and the
 * D_8020C2DC-dependent func_800B6688/func_800B8540/
 * func_800B8680/gameDrawGlyphStream/func_800B88A4/
 * gameDrawDecimalNumber(0x1A, 0x10, 2, unk174) calls
 * below; 3 runs func_800B8F38(&D_80208290) and restores
 * D_8020C080 = entry mode. Common exit:
 * D_8020C0C0 = 0, opponent unk36 = 0x3E, opponent rec
 * unk1A4 = 0x3E, unk188 = 3, unk1BC = s32 at
 * D_8020B5C0 + other * 0x170 + 0x3E * 4.
 * No confirm: gameTilemapFillRect(&D_80208290, 0xA,
 * 0xA, 2, 0xE, 0xFFFF), frame++, cursor glyph
 * gameDrawGlyphStream(&D_80208290, 0xA, sel * 2 + 0xA,
 * &D_8012AEB4) when !(frame & 0x10), loop.
 * After exit, by D_8020C080: 0 func_800B8C20(byte at
 * pointer &D_8020B4A0[side]+0x3C + D_8020C0C0, 6),
 * func_800B7EE4(byte at pointer +0x40 + D_8020C0C0, 1);
 * 1 limit = D_8020FED4 ? 0xF : 0x12, index >= limit ?
 * func_800B7EE4(byte at D_8020B4D4 + other * 0x170 +
 * index - limit, 0) : func_800B7DFC(index + 1).
 * func_800B7DBC(); v = func_800DF0FC(side, side ?
 * D_8020AE8C : D_8020AE88), bit 0x100 replaced by
 * 0x280; rec unk48 = 0, unk46 = unk44 = v, unk42 = 0.
 * Fields by offset.
 */

extern void func_800B7EE4();
extern void func_800B8C20();
extern void func_800B8F38();
extern s16 func_800DF0FC(s32, s16);
extern u16 D_8012AE38;
extern u16 D_8012AEB4;
extern u32 D_8013F97C;
extern s32 D_80208290;
extern u8 D_8020B4D4[];
extern u8 D_8020B5C0[];
extern s32 D_8020FEF8;

#ifdef NON_MATCHING
void func_800B713C(void) {
    s32 entry_mode = D_8020C080;
    s32 other = D_8020C038 ^ 1;
    Struct_8020B780 *fighter = &D_8020B780[D_8020C038];
    Struct_8020AEA8 *rec = &D_8020AEA8[D_8020C038];
    Struct_8020B4A0 *tab = &D_8020B4A0[D_8020C038];
    s32 sel;
    s32 frame;
    s32 limit;
    u32 pad;
    s16 v;
    s32 i;

    if (entry_mode == 4 && D_8020C2D0 != 0) {
        if (D_8020FED4 != 0) {
            gameFreePaletteCycleLayer();
        } else {
            gameStartFadeFromColor(D_8020C2D0, D_8020C2D8);
        }
        D_8020C2D0 = 0;
        D_8020C2E4 = 3;
        D_8020C070 = 1;
    }
    sel = entry_mode;
    if (sel == 0) {
        sel = 1;
    } else if (sel == 1) {
        sel = 0;
    }
    func_800B7C80();
    frame = 0;
    for (;;) {
        func_800B44D0();
        gameRemapPadButtons((s16 *)&D_8020AE88,
                            (s16 *)&D_8020AE8A,
                            (s16 *)&D_8020AE8C,
                            (s16 *)&D_8020AE8E);
        pad = D_8020C038 == 0 ? D_8013F97C : D_8013F97C >> 0x10;
        if (pad & 0x800) {
            frame = 0;
            gamePlaySound(0x1F);
            sel -= 1;
            if (sel == 4 && fighter->unk168 == 0) {
                sel = 3;
            }
            if (sel < 0) {
                sel = 6;
            }
        }
        if (pad & 0x400) {
            frame = 0;
            gamePlaySound(0x1F);
            sel += 1;
            if (sel == 4 && fighter->unk168 == 0) {
                sel = 5;
            }
            if (sel >= 7) {
                sel = 0;
            }
        }
        if (!(pad & 0x5000) && (pad & 0x8000)) {
            gamePlaySound(0x1F);
            if (D_8020C2E4 != 0) {
                if (sel >= 5) {
                    D_8020C2E4 = 0;
                    D_8020C070 = sel - 4;
                } else if (sel == 3) {
                    func_800B8F38();
                    D_8020C080 = entry_mode;
                } else if (sel != 4) {
                    D_8020C2E4 = 2;
                    D_8020C070 = 1;
                    D_8020C080 = sel == 0 ? 1 : sel == 1 ? 0 : sel;
                }
                goto done;
            }
            if (sel == 4) {
                frame = 0;
                if (D_8020FEF8 == 0) {
                    gamePlaySound(0xC9);
                    goto draw;
                }
                D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
                D_8020C2E4 = 1;
                D_8020C070 = 1;
            }
            if (sel >= 5) {
                D_8020C070 = sel - 4;
            }
            D_8020C080 = sel == 0 ? 1 : sel == 1 ? 0 : sel;
            func_800B85C0();
            if (D_8020C080 == 0) {
                for (i = 0x2C6; i < 0x2E6; i++) {
                    ((u8 *)&D_8020AEA8[0])[i] = 0xFF;
                    ((u8 *)&D_8020AEA8[1])[i] = 0xFF;
                }
                D_8020C0F0 = 0;
                D_8016B514 = 0;
                func_800B8680();
                func_800B8600();
                if (D_8020C2DC == 0) {
                    D_8016B514 = 1;
                    func_800B6688();
                    func_800B8540();
                } else {
                    D_8016B514 = 0;
                    gameDrawGlyphStream(&D_80208290, 0xA, 2,
                                        &D_8012AE38);
                }
            } else if (D_8020C080 < 3) {
                gameDrawGlyphStream(&D_80208290, 4, 0x18,
                                    (u16 *)D_8012AE9C);
                if (D_8020C2DC == 0) {
                    D_8016B514 = 1;
                    func_800B6688();
                    func_800B8540();
                    func_800B8680();
                    if (D_8020C080 == 2) {
                        gameDrawDecimalNumber(0x1A, 0x10, 2,
                                              fighter->unk174);
                    }
                } else {
                    D_8016B514 = 0;
                    if (D_8020C080 == 1) {
                        func_800B8680();
                        gameDrawGlyphStream(&D_80208290, 0xA, 2,
                                            (u16 *)&D_8012AE5C);
                        if (D_8020C2DC == 1 || D_8020C2DC == 2) {
                            func_800B88A4();
                        }
                    }
                    if (D_8020C080 == 2) {
                        func_800B8680();
                        gameDrawGlyphStream(&D_80208290, 0xA, 2,
                                            (u16 *)&D_8012AE7C);
                        if (D_8020C2DC == 1 || D_8020C2DC == 2) {
                            func_800B88A4();
                        }
                        gameDrawDecimalNumber(0x1A, 0x10, 2,
                                              fighter->unk174);
                    }
                }
            } else if (D_8020C080 == 3) {
                func_800B8F38(&D_80208290);
                D_8020C080 = entry_mode;
            }
            goto done;
        }
    draw:
        gameTilemapFillRect((char *)&D_80208290, 0xA, 0xA, 2, 0xE,
                            0xFFFF);
        frame += 1;
        if (!(frame & 0x10)) {
            gameDrawGlyphStream(&D_80208290, 0xA, sel * 2 + 0xA,
                                &D_8012AEB4);
        }
    }
done:
    D_8020C0C0 = 0;
    D_8020B780[other].unk36 = 0x3E;
    D_8020AEA8[other].unk1A4 = 0x3E;
    D_8020AEA8[other].unk188 = 3;
    D_8020AEA8[other].unk1BC =
        *(s32 *)(D_8020B5C0 + other * 0x170 + 0x3E * 4);
    if (D_8020C080 == 0) {
        func_800B8C20((*(u8 **)((char *)tab + 0x3C))[D_8020C0C0],
                      6);
        func_800B7EE4((*(u8 **)((char *)tab + 0x40))[D_8020C0C0],
                      1);
    } else if (D_8020C080 == 1) {
        limit = D_8020FED4 != 0 ? 0xF : 0x12;
        if (D_8020C0C0 >= limit) {
            func_800B7EE4(
                D_8020B4D4[other * 0x170 + D_8020C0C0 - limit], 0);
        } else {
            func_800B7DFC(D_8020C0C0 + 1);
        }
    }
    func_800B7DBC();
    v = func_800DF0FC(D_8020C038,
                      D_8020C038 == 0 ? D_8020AE88 : D_8020AE8C);
    if (v & 0x100) {
        v = (v & 0xFEFF) | 0x280;
    }
    *(s16 *)((char *)rec + 0x48) = 0;
    rec->unk46 = v;
    rec->unk44 = v;
    rec->unk42 = *(s16 *)((char *)rec + 0x48);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B713C.s")
#endif
