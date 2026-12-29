/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800AAC44(void) {
    int i;
    Struct_D_80182000 *s;
    for (i = 0, s = ((Struct_D_80182000*)&D_80182000); i < 2; i++, s = (Struct_D_80182000*)((char*)s + 20)) {
        if (s->unk8 != 0) {
            continue;
        }
        if (D_80182028[i] == 0) {
            continue;
        }
        if (s->unk6 != 2) {
            continue;
        }
        if (s->unk12 != 0) {
            s->unk12--;
        } else {
            s->unkE = 0;
        }
        if (s->unkC > 0) {
            s->unkC--;
            s->unk8 = 2;
        }
        if (s->unkE == 0) {
            if (s->unkA != 1) {
                continue;
            }
            s->unkC = 2;
            s->unk8 = 2;
        } else {
s->unk10 += s->unkE;
            if ((s->unk10 & 0xFF00) != 0) { if (s->unkA != 1) { s->unk8 = 1; } } else if (s->unkA == 1) { s->unkC = 2; s->unk8 = 2; }
            s->unk10 &= 0xFF;
        }
    }
}
