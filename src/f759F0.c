#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct { char pad[0x1c]; int unk1c; char pad2[8]; int unk28; char pad3[4]; } Elem_func_8010ADF0;
typedef struct { char pad[0x3c]; int unk3c; Elem_func_8010ADF0 *unk40; } S_func_8010ADF0;
void func_8010ADF0_func_8010ADF0(S_func_8010ADF0 *a, short i) {
    Elem_func_8010ADF0 *b = a->unk40;
    Elem_func_8010ADF0 *e = &b[i];
    if (e->unk28 == 0) {
        b[i].unk1c = 0;
        if (a->unk3c == i) a->unk3c = -1;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010AE40(char *arg0, short arg1) {
    (*((s32*)((char*)(arg0)+0x3C))) = arg1;
}
