/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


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
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
        return 1;
    }
    gameTextBlinkCounter++;
    gameTextBlinkCounter %= 20;
    if (gameTextBlinkCounter < 10) {
        (*((u16*)((char*)(&(buf))))) = 0xCA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    } else {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    }
    return 0;
}
