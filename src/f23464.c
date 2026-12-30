#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameTilemapFillRect_func_800B8864(char*,s32,s32,s32,s32,u16);
void gameDrawGlyphStream_func_800B88A4(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B8990(char*,s32,s32,s32,s32,u16);
void gameDrawDecimalNumber_func_800B8990(s32, s32, s32, s32);
void func_800B8990_func_800B8A2C(s32, s32, s32, s32);
void gameDrawGlyphStream_func_800B8A2C(s32*, s32, s32, u16*);
void func_800B8A2C_func_800B8B6C(void);
void gameDrawGlyphStream_func_800B8B6C(s32*, s32, s32, u16*);
s32 gamePlaySound_func_800B8BA8();
void func_800B44D0_func_800B8BA8();
s32 gamePlaySound_func_800B8BE4();
void func_800B44D0_func_800B8BE4();
void gameDrawGlyphStream_func_800B8C20(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B8D08(char*,s32,s32,s32,s32,u16);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8864(void) {
    gameTilemapFillRect_func_800B8864(&gameTextLayer0, 8, 8, 0x22, 2, 0xFFFF);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B88A4(void) {
    if (D_8020C080 == 1) {
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 10, 2, &D_8012AE5C);
    }
    if (D_8020C080 == 2) {
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 10, 2, &D_8012AE7C);
    }
    if (D_8020C2DC != 3) {
        if (D_8020C2DC == 1) {
            gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 2, 2, &D_8012C304);
        }
        if (D_8020C2DC == 2) {
            gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 2, 2, &D_8012C30C);
        }
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 4, 4, &D_8012C2D4);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    gameTilemapFillRect_func_800B8990(&gameTextLayer0, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    gameDrawDecimalNumber_func_800B8990(arg0, arg1 + arg2 - n, n, arg3);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

 
void func_800B8A2C(void) {
    if (D_8020C090 < D_8020C088) D_8020C090 = D_8020C088;
    func_800B8990_func_800B8A2C(2, 0x13, 2, 0x42 - D_8020C084);
    func_800B8990_func_800B8A2C(2, 0x21, 3, D_8020C090);
    func_800B8990_func_800B8A2C(4, 0x21, 3, D_8020C088);
    switch (D_8020C08C) {
    case 0: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C36C); break;
    case 1: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C378); break;
    case 2: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C384); break;
    case 3: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C390); break;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8B6C(void) {
    gameDrawGlyphStream_func_800B8B6C(&gameTextLayer0, 4, 2, &D_8012C314);
    func_800B8A2C_func_800B8B6C();
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8BA8(void) {
    func_800B44D0_func_800B8BA8(0);
    gameTextLayer1.unkA += 0x10;
    gamePlaySound_func_800B8BA8(0x1F);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8BE4(void) {
    func_800B44D0_func_800B8BE4(0);
    gameTextLayer1.unkA = gameTextLayer1.unkA - 0x10;
    gamePlaySound_func_800B8BE4(0x1F);
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800B8C20(arg0, arg1, arg2)
    u16 arg0;
    int arg1;
    int arg2;
{
    Struct_8020B4A0 *base;
    u16 *src;
    u16 *p;
    int i;
    u16 buf[29];
    if (D_8020C038 != 0) {
        base = &D_8020B610;
    } else {
        base = &D_8020B4A0;
    }
    p = buf;
    for (i = 0; i < 28; i++) {
        *p++ = 0xFFF9;
    }
    *p = 0xFFFC;
    src = base->unk15C[arg0];
    p = buf;
    i = 0;
    do {
        u16 x;
        x = *src;
        i++;
        src++;
        p++;
        if (x == 0) {
            break;
        }
        p[-1] = x;
    } while (i != 26);
    if (arg2 != 0) {
        gameDrawGlyphStream_func_800B8C20(&gameTextLayer0, 6, arg1, buf);
    } else {
        gameDrawGlyphStream_func_800B8C20(&gameTextLayer1, 6, arg1, buf);
    }
    return 0;
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    gameTilemapFillRect_func_800B8D08(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        gameTilemapFillRect_func_800B8D08(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    }
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f23464.c.
 * Best known diff: 69 (docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B8D90(s32 idx, s32 y)
 * (no prototype in include/prototypes.h. D_8020BBDC and
 * D_8020B780[0] are header structs, cast to char*; the glyph
 * stream target at 0x802082A8 is gameTextLayer1 in
 * include/globals.h.)
 *
 * Builds a 30-glyph buffer prefilled with 0xFFF9 and a 0xFFFC
 * terminator at buf[30], copies up to 30 glyphs from the
 * string D_8012C0E0[idx] (or D_8012B9E8[idx] when D_8020FED4
 * is 0), stopping at a zero glyph, and draws it with
 * gameDrawGlyphStream(&gameTextLayer1, 8, y, buf). Unless
 * bit 0x80 of the byte at +0x26 of D_8020BBDC (or D_8020B780
 * when D_8020C038 is 0) is set, glyphs are remapped in pairs:
 * 0xDB<->0xDF, 0xDC<->0xDE, 0xE0<->0xE2.
 */

#ifdef NON_MATCHING
void func_800B8D90(s32 idx, s32 y) {
    u16 buf[31];
    char *base = D_8020C038 != 0 ? (char *)&D_8020BBDC
                                 : (char *)D_8020B780;
    u16 *src = D_8020FED4 != 0 ? D_8012C0E0[idx] : D_8012B9E8[idx];
    s32 i;

    for (i = 0; i < 30; i++) {
        buf[i] = 0xFFF9;
    }
    buf[30] = 0xFFFC;
    for (i = 0; i < 30; i++) {
        u16 glyph = src[i];
        if (glyph == 0) {
            break;
        }
        if ((base[0x26] & 0x80) != 0) {
            buf[i] = glyph;
        } else if (glyph == 0xDB) {
            buf[i] = 0xDF;
        } else if (glyph == 0xDC) {
            buf[i] = 0xDE;
        } else if (glyph == 0xE0) {
            buf[i] = 0xE2;
        } else if (glyph == 0xDF) {
            buf[i] = 0xDB;
        } else if (glyph == 0xDE) {
            buf[i] = 0xDC;
        } else if (glyph == 0xE2) {
            buf[i] = 0xE0;
        } else {
            buf[i] = glyph;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer1, 8, y, buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8D90.s")
#endif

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
 * pad words from gamePadPressed (pressed) and gamePadHeld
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
 * gamePadHeld/gamePadPressed are absent from globals.h, local
 * externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 func_800B8C20(u16, s32, s32);
extern void func_800B8D08(s32, s32);
extern void func_800B8D90(s32, s32);
extern u32 gamePadHeld;
extern u32 gamePadPressed;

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
            pressed = D_8020C038 == 0 ? gamePadPressed : gamePadPressed >> 16;
            held = D_8020C038 == 0 ? gamePadHeld : gamePadHeld >> 16;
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
