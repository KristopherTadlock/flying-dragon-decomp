/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_801036B4(s32 *, f32, f32, f32, f32, f32, f32, f32);
void func_80103298(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_801038A8();
void func_80098EDC(void) {
    func_801036B4(&D_8013F6C8, 0.0f, (f32) D_80122420, 0.0f, (f32) D_80122424, -1.0f, 10.0f, 1.0f);
    func_80103298(&D_8013F710, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01030040; _g->w1 = (s32) &D_8013F6C8; }
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01010040; _g->w1 = (s32) &D_8013F710; }
    func_801038A8(&D_8013F750);
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01020040; _g->w1 = (s32) &D_13F750; }
    { Gfx *_g = D_801696C8++; _g->w0 = 0xED000000 | (((s32) ((f32) D_8012242C * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122430 * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) D_80122434 * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122438 * 4.0f) & 0xFFF); }
}
