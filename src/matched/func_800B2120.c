/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"

typedef struct { char pad[8]; short unk8; char pad2[4]; short unkE; } U;
typedef struct { int unk0; U unk4; } T;
typedef struct { char pad[0xC]; int unkC; char pad2[0xF4]; int unk104; char pad3[0x174]; T *unk27C; int unk280; } S;
extern int D_801224A4;
extern unsigned char D_8012A15C[];

void func_800B2120(S *arg0) {
    U *p;
    int v;
    v = 0;
    if (arg0->unk27C) {
        p = &arg0->unk27C->unk4;
        p->unkE++;
        if (p->unk8 == p->unkE || (arg0->unk104 & 0x4000)) {
            arg0->unk27C = 0;
            arg0->unk280 = 0;
        } else {
            D_801224A4 |= 0x10;
            arg0->unk280 = (arg0->unk280 + 1) & 3;
            v = D_8012A15C[arg0->unk280];
        }
    }
    if (arg0->unk104 & 0x200) {
        v = 4;
    }
    if (arg0->unk104 & 0x100) {
        v = 5;
    }
    func_8011C970(arg0->unkC, v, arg0);
}
