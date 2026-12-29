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
s32 func_800AC384_func_800B8BA8();
void func_800B44D0_func_800B8BA8();
s32 func_800AC384_func_800B8BE4();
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
    func_800AC384_func_800B8BA8(0x1F);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8BE4(void) {
    func_800B44D0_func_800B8BE4(0);
    gameTextLayer1.unkA = gameTextLayer1.unkA - 0x10;
    func_800AC384_func_800B8BE4(0x1F);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8F38.s")
