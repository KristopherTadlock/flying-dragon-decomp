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
    ((SpriteDesc *)s)->unkA = a4;
    ((SpriteDesc *)s)->unkC = a5;
    ((SpriteDesc *)s)->unkE = a6;
    ((SpriteDesc *)s)->unkF = a7;
    ((SpriteDesc *)s)->unk10 = a8;
    ((SpriteDesc *)s)->unk12 = a9;
}
