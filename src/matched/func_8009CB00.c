/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_8009CB00(s32 arg0) {
    { Gfx *_g = D_801696C8++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DB0; }
    switch (arg0) {
    case 0:
        { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD0; }
        break;
    case 1:
        { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD8; }
        break;
    case 2:
        { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127E60; }
        break;
    case 3:
        { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127EF0; }
        break;
    case 4:
        { Gfx *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127F80; }
        break;
    }
    { Gfx *_g = D_801696C8++; _g->w0 = 0xED000000 | (((s32) ((f32) gameScissorLeft * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) gameScissorTop * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) (gameScissorRight - 1) * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) (gameScissorBottom - 1) * 4.0f) & 0xFFF); }
}
