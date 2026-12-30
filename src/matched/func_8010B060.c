/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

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
