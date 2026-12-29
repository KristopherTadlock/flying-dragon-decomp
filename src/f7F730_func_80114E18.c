#include "types.h"
#include "structs.h"
#include "prototypes.h"
u32 func_80104C50_func_80114E18(u32);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
       
typedef struct { u32 w0; u32 w1; } Gfx_func_80114E18;
typedef struct A_func_80114E18 { char pad[0x14]; s32 unk14; s32 unk18; s32 unk1C; } A_func_80114E18;

Gfx_func_80114E18 *func_80114E18_func_80114E18(A_func_80114E18 *arg0, u32 arg1, s32 arg2, s32 arg3, Gfx_func_80114E18 *arg4) {
    Gfx_func_80114E18 *out; s32 end2; s32 len1; s32 len; s32 end;
    out = arg4;
    end = arg0->unk14 + arg0->unk1C * 2;
    if (arg1 < (u32)arg0->unk14) arg1 += arg0->unk1C * 2;
    len = arg3 * 2;
    end2 = arg1 + len;
    if ((u32)end < (u32)end2) {
        len1 = ((end - (s32)arg1) >> 1) << 1;
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x08000000 | (arg2 & 0xFFFF); _g->w1 = len1 & 0xFFFF; }
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x04000000; _g->w1 = func_80104C50_func_80114E18(arg1); }
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x08000000 | ((len1 + arg2) & 0xFFFF); _g->w1 = ((((s32)(end2 - end) >> 1) << 1) & 0xFFFF); }
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x04000000; _g->w1 = func_80104C50_func_80114E18(arg0->unk14); }
    } else {
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x08000000 | (arg2 & 0xFFFF); _g->w1 = len & 0xFFFF; }
        { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x04000000; _g->w1 = func_80104C50_func_80114E18(arg1); }
    }
    { Gfx_func_80114E18 *_g = out++; _g->w0 = 0x08000000; _g->w1 = len & 0xFFFF; }
    return out;
}
