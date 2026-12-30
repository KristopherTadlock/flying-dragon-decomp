/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* Delayed glyph draw (wave191): while gameTextGlyphDelay is
 * nonzero, counts it down and returns 0; pad input clears the
 * delay.  At zero, draws via gameDrawGlyphAtCursor, returns 1. */
s32 gameDrawGlyphDelayed(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((gamePadHeld & 0xC000C000) || ((gamePadPressed | gamePad2Pressed) & 0xC000)) {
        gameTextGlyphDelay = 0;
    }
    if (gameTextGlyphDelay == 0) {
        gameDrawGlyphAtCursor(arg0, x, arg2);
        return 1;
    }
    gameTextGlyphDelay--;
    return 0;
}
