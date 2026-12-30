/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void gameSetupOrthoProjection(void) {
    guOrtho(&D_8013F6C8, 0.0f, (f32) gameScreenWidth, 0.0f, (f32) gameScreenHeight, -1.0f, 10.0f, 1.0f);
    guLookAt(&D_8013F710, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01030040; _g->w1 = (s32) &D_8013F6C8; }
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01010040; _g->w1 = (s32) &D_8013F710; }
    guMtxIdent(&D_8013F750);
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01020040; _g->w1 = (s32) &D_13F750; }
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0xED000000 | (((s32) ((f32) gameScissorLeft * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) gameScissorTop * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) gameScissorRight * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) gameScissorBottom * 4.0f) & 0xFFF); }
}
