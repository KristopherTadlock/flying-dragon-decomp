#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_80114BD8(u32);

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#define NULL ((void*)0)




Struct_80114BD8Acmd *func_80114BD8(Struct_80114BD8Fx *fx, s32 in, s32 nsamp, Struct_80114BD8Acmd *cmd) {
    Struct_80114BD8Acmd *out = cmd; 
    { Struct_80114BD8Acmd *_g = out++; _g->w0 = 0x08000000 | (in & 0xFFFF); _g->w1 = ((in & 0xFFFF) << 16) | ((nsamp * 2) & 0xFFFF); }
    { Struct_80114BD8Acmd *_g = out++; _g->w0 = 0x0B000020; _g->w1 = osVirtualToPhysical_func_80114BD8((char *)fx + 8); }
    { Struct_80114BD8Acmd *_g = out++; _g->w0 = 0x0E000000 | ((fx->f2C & 0xFF) << 16) | (fx->f2 & 0xFFFF); _g->w1 = osVirtualToPhysical_func_80114BD8(fx->f28); }
    fx->f2C = 0;
    return out;
}
