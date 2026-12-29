#include "types.h"
#include "structs.h"
#include "prototypes.h"
u32 func_80104C50_func_80114BD8(u32);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
   
   
#define NULL ((void*)0)
typedef struct Acmd_func_80114BD8 { u32 w0; u32 w1; } Acmd_func_80114BD8;

typedef struct Fx_func_80114BD8 { s16 f0; s16 f2; char pad[0x24]; void *f28; s32 f2C; } Fx_func_80114BD8;

Acmd_func_80114BD8 *func_80114BD8_func_80114BD8(Fx_func_80114BD8 *fx, s32 in, s32 nsamp, Acmd_func_80114BD8 *cmd) {
    Acmd_func_80114BD8 *out = cmd; 
    { Acmd_func_80114BD8 *_g = out++; _g->w0 = 0x08000000 | (in & 0xFFFF); _g->w1 = ((in & 0xFFFF) << 16) | ((nsamp * 2) & 0xFFFF); }
    { Acmd_func_80114BD8 *_g = out++; _g->w0 = 0x0B000020; _g->w1 = func_80104C50_func_80114BD8((char *)fx + 8); }
    { Acmd_func_80114BD8 *_g = out++; _g->w0 = 0x0E000000 | ((fx->f2C & 0xFF) << 16) | (fx->f2 & 0xFFFF); _g->w1 = func_80104C50_func_80114BD8(fx->f28); }
    fx->f2C = 0;
    return out;
}
