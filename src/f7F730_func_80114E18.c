#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_80114E18(u32);

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
Gfx *func_80114E18(Struct_80114E18A *arg0, u32 arg1, s32 arg2, s32 arg3, Gfx *arg4) {
    Gfx *out; s32 end2; s32 len1; s32 len; s32 end;
    out = arg4;
    end = arg0->unk14 + arg0->unk1C * 2;
    if (arg1 < (u32)arg0->unk14) arg1 += arg0->unk1C * 2;
    len = arg3 * 2;
    end2 = arg1 + len;
    if ((u32)end < (u32)end2) {
        len1 = ((end - (s32)arg1) >> 1) << 1;
        { Gfx *_g = out++; _g->w0 = 0x08000000 | (arg2 & 0xFFFF); _g->w1 = len1 & 0xFFFF; }
        { Gfx *_g = out++; _g->w0 = 0x04000000; _g->w1 = osVirtualToPhysical_func_80114E18(arg1); }
        { Gfx *_g = out++; _g->w0 = 0x08000000 | ((len1 + arg2) & 0xFFFF); _g->w1 = ((((s32)(end2 - end) >> 1) << 1) & 0xFFFF); }
        { Gfx *_g = out++; _g->w0 = 0x04000000; _g->w1 = osVirtualToPhysical_func_80114E18(arg0->unk14); }
    } else {
        { Gfx *_g = out++; _g->w0 = 0x08000000 | (arg2 & 0xFFFF); _g->w1 = len & 0xFFFF; }
        { Gfx *_g = out++; _g->w0 = 0x04000000; _g->w1 = osVirtualToPhysical_func_80114E18(arg1); }
    }
    { Gfx *_g = out++; _g->w0 = 0x08000000; _g->w1 = len & 0xFFFF; }
    return out;
}
