/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern f64 D_80137130;
typedef struct { u8 pad[0x40]; u32 unk40; } Inner;
typedef struct { Inner *unk0; } S;
u32 func_8010A2E4(S *arg0, f32 arg1, u32 arg2) {
    return (u32) ((f64) arg1 * D_80137130 * (f64) arg0->unk0->unk40 / (f64) arg2);
}
