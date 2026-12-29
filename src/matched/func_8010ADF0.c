/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct { char pad[0x1c]; int unk1c; char pad2[8]; int unk28; char pad3[4]; } Elem;
typedef struct { char pad[0x3c]; int unk3c; Elem *unk40; } S;
void func_8010ADF0(S *a, short i) {
    Elem *b = a->unk40;
    Elem *e = &b[i];
    if (e->unk28 == 0) {
        b[i].unk1c = 0;
        if (a->unk3c == i) a->unk3c = -1;
    }
}
