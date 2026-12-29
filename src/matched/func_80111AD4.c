/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char pad[0x20]; u8 *f20; char pad2[0xC]; u8 f30; u8 f31; char pad3[1]; u8 f33; char pad4[2]; u8 f36; } A0;
typedef struct { char pad[0x32]; s16 f32; char pad2[0x2C]; u8 *f60; } A1;
int func_80111AD4(A0 *a0, A1 *a1) {
    int x;
    int y;
    x = (a0->f36 * a0->f33 * a0->f30) >> 6;
    y = (a0->f20[13] * a1->f60[a0->f31 * 16 + 9] * a1->f32) >> 14;
    x *= y;
    x = (unsigned int)x >> 15;
    return (s16)x;
}
