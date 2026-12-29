#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void func_8010ADF0_func_8010ADF0(Struct_8010ADF0S *a, short i) {
    Struct_8010ADF0Elem *b = a->unk40;
    Struct_8010ADF0Elem *e = &b[i];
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
