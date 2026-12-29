/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AFCA0(Struct_801224C0 *, int, int);
void func_800B06C0(Struct_801224C0 *, int, int);
void func_800B085C(Struct_801224C0 *);
void func_800B103C(Struct_801224C0 *);
void func_800A3138(void) {
    Struct_801224C0 *s;
    Struct_D_8012C3C4 temp;
    int idx;
    idx = D_8016B438 >> 6;
    s = &D_801224C0[idx];
    (temp.unk4) = *D_8016B434++;
    if ((s->unk0) != -1) {
        func_800AFCA0(s, (temp.unk4), 0);
        func_800B06C0(s, (temp.unk4), 0);
        func_800B085C(s);
        func_800B103C(s);
    }
}
