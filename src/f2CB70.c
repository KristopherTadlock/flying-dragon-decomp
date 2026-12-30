#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSetTextArchiveStream_func_800C1F70(s32, s32, s32, s32, s32);
s32 gameCopyTextArchiveStream_func_800C1F70(u16*, s32, s32);
s32 gameDrawNumberTiles_func_800C1F70();
s32 gameWaitFrames_func_800C1F70();
s16* gameTilemapSetCell_func_800C1F70(Struct_D_801342CC*,s32,s32,u16);
s32 gameInterpretTextStream_func_800C1F70(s32, s32, s32, s32, s32, s32);
void func_801223E8_func_800C1F70(s32);
s32 gameLoadTextArchiveStream_func_800C2270(s32, s32);
void gameClearTextRect_func_800C2270(s32, s32, s32, s32);
s32 gameInterpretTextStream_func_800C2300(s32, s32, s32, s32, s32, s32);
void func_801223E8_func_800C2300(s32);
s32 gameLoadTextArchiveStream_func_800C2A1C(s32, s32);
void func_801223E8_func_800C2A1C(s32);
void gameTilemapFillRect_func_800C2F50(char*,s32,s32,s32,s32,u16);
void gameDrawGlyphStream_func_800C2FA0(s32*, s32, s32, u16*);
s32 gameDrawGlyphAtCursor_func_800C3080();

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








/* Draw dispatch on a3's top nibble (wave191, tentative name):
 * 0xC000 = text-archive stream (gameSetTextArchiveStream_func_800C1F70, step
 * func 800C2360 once per frame until done, free the stream base);
 * 0xE000 = gameDrawNumberTiles_func_800C1F70; a3 < 0x8000 = tile-rectangle fill
 * via gameTilemapSetCell_func_800C1F70; otherwise copy the stream to 80209510
 * and step it to completion.  (a1, a2) is the text cursor. */
void gameDrawTextOrTiles(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 *arg6) {
    s32 i;
    s32 j;
    s32 v0;
    gameTextPaletteSaved = gameTextPaletteMask = arg6;
    if ((a3 & 0xF000) == 0xC000) {
        gameSetTextArchiveStream_func_800C1F70(a0, a1, a2, a3, arg5);
        if (gameTextStreamBase == 0) {
            return;
        }
        do {
            gameWaitFrames_func_800C1F70(1);
        } while (gameInterpretTextStream_func_800C1F70(a0, a1, a2, arg4, arg5, gameTextPaletteMask) == 0);
        func_801223E8_func_800C1F70(gameTextStreamBase);
    } else if ((a3 & 0xF000) == 0xE000) {
        a3 &= 0x1FFF;
        gameDrawNumberTiles_func_800C1F70(a0, a1, a2, a3, arg4, arg5, arg6);
    } else if (!(a3 & 0x8000)) {
        for (j = 0; j < arg5; j++) {
            for (i = 0; i < arg4; i++) {
                gameTilemapSetCell_func_800C1F70(a0, a1 + i, a2 + j, (u16)(((j * 64) + a3 + i) | (s32)arg6));
            }
        }
    } else {
        gameTextSpliceDepth = 0;
        v0 = gameCopyTextArchiveStream_func_800C1F70(gameTextCopyBuffer, arg5, a3 & 0x7FFF);
        gameTextCopyBuffer[v0] = 0xFFFC;
        gameTextCursorX = a1;
        gameTextCursorY = a2;
        gameTextGlyphDelay = 0;
        gameTextBlinkCounter = 0;
        gameTextStreamPtr = gameTextCopyBuffer;
        do {
        } while (gameInterpretTextStream_func_800C1F70(a0, a1, a2, 0, -1, gameTextPaletteMask) == 0);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80122324_func_800C21BC(int); void gameRomDmaRead_func_800C21BC(int, int, int); void func_801223E8_func_800C21BC(int); int gameLzDecompress_func_800C21BC(int, int, int);
int gameLoadTextArchiveStream_func_800C21BC(int a0, int a1) {
    int buf; Struct_D_8012D0E4 *e; int start; int size;
    e = &(((Struct_D_8012D0E4*)&gameTextArchiveTable)[a0]); start = (e->start); size = (e->end) - start; buf = 0;
    if (size != 0) {
        buf = func_80122324_func_800C21BC(size);
        gameRomDmaRead_func_800C21BC(start, buf, size);
        start = (((TextArchiveEntry *)(buf + a1 * 8))->offset) + (e->start);
        size = (((TextArchiveEntry *)(buf + a1 * 8))->size);
        func_801223E8_func_800C21BC(buf);
        
        if (size != 0) buf = gameLzDecompress_func_800C21BC(start, 0, size);
    }
    return buf;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameSetTextArchiveStream(int a,int b,int c,int d,int e){
int v;
v=gameLoadTextArchiveStream_func_800C2270(D_8012D144[e],d&0x3FFF);
gameTextStreamPtr=gameTextStreamBase=v;
gameTextCursorX=b;
gameTextCursorY=c;
gameTextGlyphDelay=0;
gameTextBlinkCounter=0;
gameTextSpliceDepth=0;
gameClearTextRect_func_800C2270(a,b,c,e);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* One step of the current text stream (wave191): no stream base
 * counts as done; frees gameTextStreamBase when func 800C2360
 * reports completion. */
int gameStepTextStream(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!gameTextStreamBase) {
        return 1;
    }
    v = gameInterpretTextStream_func_800C2300(a, b, c, d, e, f);
    if (v) {
        func_801223E8_func_800C2300(gameTextStreamBase);
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/gameInterpretTextStream.s")

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int gameCopyTextArchiveStream(unsigned short *arg0, int arg1, int arg2) {
    unsigned short *src;
    int i;
    unsigned short *dst;
    unsigned short *p;
    src = gameLoadTextArchiveStream_func_800C2A1C(arg1, arg2);
    if (src == 0) { i = 0; dst = arg0; } else { dst = arg0; i = 0; p = src; do { *dst = *p; if (*p++ == 0xFFFC) break; i++; dst++; } while (i != 0x100); func_801223E8_func_800C2A1C(src); }
    *dst = 0xFF80;
    return i;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
int gameCopyPlayerNameGlyphs(u16 *a0){int i;for(i=0;i<6;i++)
a0[i]=(*((Struct_800C2AB8S*)&D_8020FE80)).arr[D_8020C038].f[i];
a0[i]=0xFF80;
return i;}

typedef struct { u16 key; u16 unk2; u16 glyphs[6]; u16 unk10; } Entry_func_800C2BA0; /* GlyphEntryA, structs.h */
typedef struct { u16 key; u16 glyphs[6]; } Entry2_func_800C2BA0; /* GlyphEntryB */
typedef struct { u8 pad[0x424E]; Entry_func_800C2BA0 glyphEntriesA[2][100]; Entry2_func_800C2BA0 glyphEntriesB[2][100]; } State_func_800C2BA0;
extern State_func_800C2BA0 D_8020FE80_func_800C2BA0;
extern s32 D_8020C038_func_800C2BA0;
s32 gameLookupGlyphEntry(u16 *arg0, s32 arg1) {
    s32 i;
    s32 j;
    for (i = 0; i < 100; i++) {
        if (arg1 == D_8020FE80_func_800C2BA0.glyphEntriesA[D_8020C038_func_800C2BA0][i].key) {
            for (j = 0; j < 6; j++) {
                arg0[j] = D_8020FE80_func_800C2BA0.glyphEntriesA[D_8020C038_func_800C2BA0][i].glyphs[j];
            }
            arg0[j] = 0xFF80;
            return j;
        }
    }
    for (i = 0; i < 100; i++) {
        if (arg1 == D_8020FE80_func_800C2BA0.glyphEntriesB[D_8020C038_func_800C2BA0][i].key) {
            for (j = 0; j < 6; j++) {
                arg0[j] = D_8020FE80_func_800C2BA0.glyphEntriesB[D_8020C038_func_800C2BA0][i].glyphs[j];
            }
            arg0[j] = 0xFF80;
            return j;
        }
    }
    for (j = 0; j < 6; j++) {
        arg0[j] = 0xA8;
    }
    arg0[j] = 0xFF80;
    return j;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


/* Clear (fill 0xFFFF) the gameTextRectTable[d] w x h rect at (b, c) on layer a. */
void gameClearTextRect(int a,int b,int c,int d){if(d>=0){Struct_D_8012CF90*e=&(((Struct_D_8012CF90*)&gameTextRectTable)[d]);int x=e->w;int y=e->h;if(x)gameTilemapFillRect_func_800C2F50(a,b,c,x,y,0xFFFF);}}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


/* Blinking text cursor (wave191, tentative name): draws glyph
 * 0xCA for 10 frames, blank (0xFFFA) for 10, at the
 * gameTextRectTable[arg1] cursor position; returns 1 (and draws
 * blank) when the pad bits in 8013F974 are pressed, 0 while
 * blinking.  arg1 < 0 returns 1 immediately. */
s32 gameDrawBlinkingCursor(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    Struct_D_801295B8 buf;
    if (arg1 < 0) {
        return 1;
    }
    a = (((Struct_D_8012CF90*)&gameTextRectTable)[arg1].cursor_x);
    b = (((Struct_D_8012CF90*)&gameTextRectTable)[arg1].cursor_y);
    if ((*((s32*)&gamePadHeld)) & 0xC000C000) {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
        return 1;
    }
    gameTextBlinkCounter++;
    gameTextBlinkCounter %= 20;
    if (gameTextBlinkCounter < 10) {
        (*((u16*)((char*)(&(buf))))) = 0xCA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    } else {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    }
    return 0;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* Delayed glyph draw (wave191): while gameTextGlyphDelay is
 * nonzero, counts it down and returns 0; pad input clears the
 * delay.  At zero, draws via gameDrawGlyphAtCursor_func_800C3080, returns 1. */
s32 gameDrawGlyphDelayed(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((gamePadHeld & 0xC000C000) || ((gamePadPressed | gamePad2Pressed) & 0xC000)) {
        gameTextGlyphDelay = 0;
    }
    if (gameTextGlyphDelay == 0) {
        gameDrawGlyphAtCursor_func_800C3080(arg0, x, arg2);
        return 1;
    }
    gameTextGlyphDelay--;
    return 0;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameDrawGlyphAtCursor(s32 *arg0, s32 code, s32 arg2)
 * (prototype: include/prototypes.h, unspecified; arg0 is passed
 * through untouched as gameDrawGlyphStream's first argument.)
 *
 * Emits a two-u16 command {value, 0xFFFC} via
 * gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair) and advances
 * the cursor gameTextCursorX (re-read after the call). Codes 0xFFF9 and
 * 0xFFFA emit themselves and advance 1 and 2. Any other code emits
 * (u16)(code + arg2) and advances by the width class of the table
 * entry gameGlyphTable[code & 0xFFF]: top nibble 0 or 2 advances 2,
 * 1 or 3 advances 1, anything else does not advance.
 * Return value is the leftover code/table entry in $v0; the sole
 * caller ignores it. gameGlyphTable is not in include/globals.h yet
 * -- local extern below.
 */

extern u16 gameGlyphTable[]; /* header gap */

#ifdef NON_MATCHING
s32 gameDrawGlyphAtCursor(s32 *arg0, s32 code, s32 arg2) {
    u16 pair[2];
    code &= 0xFFFF; /* asm loads code with lhu */
    pair[1] = 0xFFFC;
    if (code == 0xFFF9) {
        pair[0] = code;
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        gameTextCursorX += 1;
        return code;
    } else if (code == 0xFFFA) {
        pair[0] = code;
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        gameTextCursorX += 2;
        return code;
    } else {
        s32 kind;
        u16 entry;
        pair[0] = (u16)(code + arg2);
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        entry = gameGlyphTable[code & 0xFFF];
        kind = entry >> 12;
        if (kind == 0 || kind == 2) {
            gameTextCursorX += 2;
        } else if (kind == 1 || kind == 3) {
            gameTextCursorX += 1;
        }
        return entry;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/gameDrawGlyphAtCursor.s")
#endif

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: none recorded.
 * gameFormatNumberGlyphs (renames.json); prototype in
 * prototypes.h matches. D_8012D188 (10 s32 divisors) and the
 * u16 glyph tables D_8012D1B0/D_8012D1C4 are absent from
 * globals.h, local externs.
 * Formats value as 10 decimal digits: repeatedly divides by
 * D_8012D188[i], emitting table[quotient] (the D_8012D1C4
 * table when flags & 0x80, else D_8012D1B0), or 0xFFF9 for
 * leading zero digits unless flags & 1 forces glyphs; the
 * last digit always emits a glyph. Copies the last width
 * digits to out, dropping 0xFFF9 entries when flags & 2,
 * appends 0xFF80 and returns the number copied.
 */

#ifdef NON_MATCHING
extern s32 D_8012D188[];
extern u16 D_8012D1B0[];
extern u16 D_8012D1C4[];

s32 gameFormatNumberGlyphs(u16 *out, s32 value, s32 width, s32 flags) {
    u16 *table = flags & 0x80 ? D_8012D1C4 : D_8012D1B0;
    u16 buf[10];
    s32 started = 0;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 10; i++) {
        s32 digit = value / D_8012D188[i];

        value %= D_8012D188[i];
        if (i == 9) {
            started = 1;
        }
        if (digit != 0 || started || (flags & 1) == 0) {
            buf[i] = table[digit];
            started = 1;
        } else {
            buf[i] = 0xFFF9;
        }
    }
    for (i = 10 - width; i < 10; i++) {
        if (buf[i] != 0xFFF9 || (flags & 2) == 0) {
            out[count++] = buf[i];
        }
    }
    out[count] = 0xFF80;
    return count;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/gameFormatNumberGlyphs.s")
#endif

void gameTilemapSetCell_func_800C34F8(void *, s32, s32, u16);
extern s32 D_8012D0A0_func_800C34F8[];
extern u16 D_8012D0BC_func_800C34F8[];
extern u16 D_8012D0D0_func_800C34F8[];
void gameDrawNumberTiles_func_800C34F8(Struct_D_801342CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 i;
    s32 digit;
    s32 pow10;
    s32 started;
    s32 neg;
    neg = 0;
    if (arg3 & 0x800) {
        arg3 = -(arg3 | ~0xFFF);
        neg = 1;
    }
    started = 0;
    pow10 = D_8012D0A0_func_800C34F8[arg4];
    if (!(arg5 & 0x80)) {
        arg5 &= 1;
        for (i = 0; i < arg4; i++) {
            digit = arg3 / pow10;
            if (digit >= 10) {
                digit = 9;
            }
            arg3 %= pow10;
            if (pow10 == 1) {
                started = 1;
            }
            if (digit != 0) {
                started = 1;
                if (neg != 0) {
                    neg = arg6 + 0xB56;
                    gameTilemapSetCell_func_800C34F8(arg0, arg1 - 1, arg2, neg);
                    gameTilemapSetCell_func_800C34F8(arg0, arg1 - 1, arg2 + 1, neg + 0x40);
                    neg = 0;
                }
            }
            if (arg5 != 0 || started != 0) {
                digit = D_8012D0BC_func_800C34F8[digit] + arg6;
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2, digit);
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2 + 1, digit + 0x40);
            } else {
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2, 0xFFFF);
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2 + 1, 0xFFFF);
            }
            pow10 /= 10;
            arg1 += 1;
        }
    } else {
        arg5 &= 1;
        for (i = 0; i < arg4; i++) {
            digit = arg3 / pow10;
            if (digit >= 10) {
                digit = 9;
            }
            arg3 %= pow10;
            if (pow10 == 1) {
                started = 1;
            }
            if (digit != 0) {
                started = 1;
                if (neg != 0) {
                    neg = arg6 + 0xB56;
                    gameTilemapSetCell_func_800C34F8(arg0, arg1 - 1, arg2, neg);
                    gameTilemapSetCell_func_800C34F8(arg0, arg1 - 1, arg2 + 1, neg + 0x40);
                    neg = 0;
                }
            }
            if (arg5 != 0 || started != 0) {
                digit = D_8012D0D0_func_800C34F8[digit] + arg6;
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2, digit);
                gameTilemapSetCell_func_800C34F8(arg0, arg1 + 1, arg2, digit + 1);
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2 + 1, digit + 0x40);
                gameTilemapSetCell_func_800C34F8(arg0, arg1 + 1, arg2 + 1, digit + 0x41);
            } else {
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2, 0xFFFF);
                gameTilemapSetCell_func_800C34F8(arg0, arg1 + 1, arg2, 0xFFFF);
                gameTilemapSetCell_func_800C34F8(arg0, arg1, arg2 + 1, 0xFFFF);
                gameTilemapSetCell_func_800C34F8(arg0, arg1 + 1, arg2 + 1, 0xFFFF);
            }
            pow10 /= 10;
            arg1 += 2;
        }
    }
}
