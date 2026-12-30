#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int alSndpGetState(Struct_D_80208FB4 *arg0) {
    Struct_D_80208FA4 *base;
    base = (*((Struct_D_80208FA4**)((char*)(arg0)+0x40)));
    return (*((s32*)((char*)(((char*)(base)+((*((s32*)((char*)(arg0)+0x3C))))*48))+0x28)));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameSpriteDescInit(char *s, int a1, int a2, short a3, short a4, short a5, unsigned char a6, unsigned char a7, short a8, short a9) {
    ((SpriteDesc *)s)->texture = (u8 *)a1;
    ((SpriteDesc *)s)->palette = (u16 *)a2;
    ((SpriteDesc *)s)->tex_width = a3;
    ((SpriteDesc *)s)->width = a4;
    ((SpriteDesc *)s)->height = a5;
    ((SpriteDesc *)s)->format = a6;
    ((SpriteDesc *)s)->texel_size = a7;
    ((SpriteDesc *)s)->left = a8;
    ((SpriteDesc *)s)->top = a9;
}
