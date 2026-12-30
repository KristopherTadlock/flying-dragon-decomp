/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameCheckOtherFighterCharacter13ClearingEffectUnk6C(char *a) {
    Struct_801224C0 *p = D_801224C0;
    Struct_801224C0 *q = p == (*((Struct_801224C0**)((char*)(a)+0x70))) ? p + 1 : p;
    (*((s32*)((char*)(a)+0x6C))) = 0;
    return (q->unk4) == 13 ? 1 : 0;
}
