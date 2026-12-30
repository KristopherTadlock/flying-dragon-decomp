/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f23464.c.
 * func_800B8F38, 1720B. No prototype in prototypes.h;
 * definition void(void). Scrolling list viewer: clears
 * gameTextLayer1 (0x802082A8) with
 * gameTilemapFillRect(layer, 0, 0, 0x28, 0x1E, 0xFFFF),
 * zeroes its s16 +0xA scroll, picks fighter bases by
 * D_8020C038 (P = D_8020B780 or &D_8020BBDC, S = the
 * other, F = D_8020B610 or D_8020B4A0), zeroes
 * s32 S+0x450 (list position), counts the 0xFF-terminated
 * byte list at *(u8 **)(F + 0x3C) (remaining = count - 6),
 * and draws rows y = 6, 8, ... < 0x1E alternating
 * func_800B8C20(list3C[idx], y, 0) (stopping if it returns
 * nonzero) and func_800B8D90(list40[idx++], y), where
 * list40 = *(u8 **)(F + 0x40). Then saves D_8016B514 and
 * D_802082A4, zeroes them, sets D_802082BC = 2, and loops:
 * func_800B44D0(0), then per frame gameRemapPadButtons on
 * D_8020AE88/AE8A/AE8C/AE8E, a hold counter (increments
 * to 0x14 while the held-pad word is unchanged, else 0),
 * pad words from D_8013F97C (pressed) and D_8013F974
 * (held), each >> 16 when D_8020C038 != 0,
 * gameClearSpriteQueue, and two gameQueueSpriteDraw
 * arrows on the layer. On pressed/held-repeat 0x400 with
 * remaining >= 0 it scrolls down twice (func_800B8D08
 * (row, 0), func_800B8D90(list40[pos + 5], row) when
 * remaining >= 0, func_800B8BA8; then func_800B8D08
 * (row, 0), func_800B8C20(list3C[pos + 6], row, 0) when
 * remaining > 0, func_800B8BA8), remaining--, shown++,
 * pos++; row is ((s16 layer+0xA % 240 + 240) % 240) / 16
 * (0 mapped to 0xF) * 2 - 2, recomputed after each
 * scroll. On 0x800 with shown != 0 it scrolls up twice
 * (func_800B8D08(row, 1), func_800B8C20(list3C[pos - 2],
 * row, 0) when pos >= 2, func_800B8BE4; then
 * func_800B8D08(row, 1), func_800B8D90(list40[pos - 3],
 * row) when pos >= 3, func_800B8BE4), shown--,
 * remaining++, pos--. When D_8020C080 == 2, pressed
 * 0x200/0x100 decrement/increment s32 P+0x174 within
 * 0..0x1F, redrawing with gameDrawDecimalNumber(0x1A,
 * 0x10, 2, value). Pressed 0x1000 exits: D_802082BC = 0,
 * restores D_8016B514/D_802082A4, and redraws the number
 * when D_8020C080 == 2. Callees func_800B8C20,
 * func_800B8D08 and func_800B8D90 are defined earlier in
 * this piece without prototypes.h entries, local externs;
 * D_8013F974/D_8013F97C are absent from globals.h, local
 * externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 func_800B8C20(u16, s32, s32);
extern void func_800B8D08(s32, s32);
extern void func_800B8D90(s32, s32);
extern u32 D_8013F974;
extern u32 D_8013F97C;

#define B8F38_ROW                                                      \
    ((((s16)gameTextLayer1.unkA % 240) < 0                             \
          ? (s16)gameTextLayer1.unkA % 240 + 0xF0                      \
          : (s16)gameTextLayer1.unkA % 240) /                          \
         16 ==                                                         \
             0                                                         \
         ? 0x1C                                                        \
         : ((((s16)gameTextLayer1.unkA % 240) < 0                      \
                 ? (s16)gameTextLayer1.unkA % 240 + 0xF0               \
                 : (s16)gameTextLayer1.unkA % 240) /                   \
                16) *                                                  \
                   2 -                                                 \
               2)

void func_800B8F38(void) {
    char *p;
    char *s;
    char *f;
    u8 *list3C;
    u8 *list40;
    s32 count;
    s32 remaining;
    s32 shown;
    s32 idx;
    s32 y;
    s32 i;
    s32 saved514;
    s32 saved82A4;
    u32 prevHeld;
    u32 pressed;
    u32 held;
    s32 hold;

    gameTilemapFillRect((char *)&gameTextLayer1, 0, 0, 0x28, 0x1E, 0xFFFF);
    gameTextLayer1.unkA = 0;
    if (D_8020C038 != 0) {
        p = (char *)D_8020B780;
        s = (char *)&D_8020BBDC;
        f = (char *)D_8020B610;
    } else {
        p = (char *)&D_8020BBDC;
        s = (char *)D_8020B780;
        f = (char *)D_8020B4A0;
    }
    *(s32 *)(s + 0x450) = 0;
    list3C = *(u8 **)(f + 0x3C);
    list40 = *(u8 **)(f + 0x40);
    count = 0;
    while (list3C[count] != 0xFF) {
        count++;
    }
    remaining = count - 6;
    shown = 0;
    idx = 0;
    i = 0;
    for (y = 6; y < 0x1E; y += 2, i++) {
        if (i & 1) {
            func_800B8D90(list40[idx], y);
            idx++;
        } else if (func_800B8C20(list3C[idx], y, 0) != 0) {
            break;
        }
    }
    D_802082BC = 2;
    saved514 = D_8016B514;
    saved82A4 = D_802082A4;
    D_802082A4 = 0;
    D_8016B514 = 0;
    prevHeld = 0;
    held = 0;
    hold = 0;
    for (;;) {
        func_800B44D0(0);
        for (;;) {
            gameRemapPadButtons((s16 *)&D_8020AE88, (s16 *)&D_8020AE8A,
                                (s16 *)&D_8020AE8C, (s16 *)&D_8020AE8E);
            if (prevHeld == held) {
                if (hold < 0x14) {
                    hold++;
                }
            } else {
                hold = 0;
            }
            prevHeld = held;
            pressed = D_8020C038 == 0 ? D_8013F97C : D_8013F97C >> 16;
            held = D_8020C038 == 0 ? D_8013F974 : D_8013F974 >> 16;
            gameClearSpriteQueue();
            gameQueueSpriteDraw((char *)&gameTextLayer1, 0x90, 0x10, 0x20,
                                0x20, 0, 0x48, 2, 0, 1, 1);
            gameQueueSpriteDraw((char *)&gameTextLayer1, 0x90, 0xC0, 0x20,
                                0x20, 0x20, 0x48, 2, 0, 1, 1);
            if (((pressed & 0x400) || ((held & 0x400) && hold >= 0x14)) &&
                remaining >= 0) {
                func_800B8D08(B8F38_ROW, 0);
                if (remaining >= 0) {
                    func_800B8D90(list40[*(s32 *)(s + 0x450) + 5],
                                  B8F38_ROW);
                }
                func_800B8BA8();
                func_800B8D08(B8F38_ROW, 0);
                if (remaining > 0) {
                    func_800B8C20(list3C[*(s32 *)(s + 0x450) + 6],
                                  B8F38_ROW, 0);
                }
                func_800B8BA8();
                remaining--;
                shown++;
                *(s32 *)(s + 0x450) += 1;
                continue;
            }
            if (((pressed & 0x800) || ((held & 0x800) && hold >= 0x14)) &&
                shown != 0) {
                func_800B8D08(B8F38_ROW, 1);
                if (*(s32 *)(s + 0x450) >= 2) {
                    func_800B8C20(list3C[*(s32 *)(s + 0x450) - 2],
                                  B8F38_ROW, 0);
                }
                func_800B8BE4();
                func_800B8D08(B8F38_ROW, 1);
                if (*(s32 *)(s + 0x450) >= 3) {
                    func_800B8D90(list40[*(s32 *)(s + 0x450) - 3],
                                  B8F38_ROW);
                }
                func_800B8BE4();
                shown--;
                remaining++;
                *(s32 *)(s + 0x450) -= 1;
                continue;
            }
            if (D_8020C080 == 2) {
                if ((pressed & 0x200) && *(s32 *)(p + 0x174) > 0) {
                    *(s32 *)(p + 0x174) -= 1;
                    gameDrawDecimalNumber(0x1A, 0x10, 2,
                                          *(s32 *)(p + 0x174));
                }
                if ((pressed & 0x100) && *(s32 *)(p + 0x174) < 0x1F) {
                    *(s32 *)(p + 0x174) += 1;
                    gameDrawDecimalNumber(0x1A, 0x10, 2,
                                          *(s32 *)(p + 0x174));
                }
            }
            if (!(pressed & 0x1000)) {
                break;
            }
            D_802082BC = 0;
            D_8016B514 = saved514;
            D_802082A4 = saved82A4;
            if (D_8020C080 == 2) {
                gameDrawDecimalNumber(0x1A, 0x10, 2, *(s32 *)(p + 0x174));
            }
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8F38.s")
#endif
