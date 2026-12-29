/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int *func_80111410(Struct_D_801343C0 *arg, int a1, int a2, int a3, int *dl) {
    int i;
    int *p;
    Gfx **objs = (*((Gfx***)((char*)(arg)+0x1C)));
    Struct_D_801343C0 *sarg;
    int sa1;
    int sa2;
    int sa3;
    sarg = arg;
    sa1 = a1;
    sa2 = a2;
    sa3 = a3;
    dl[0] = 0x020006C0;
    dl[1] = a2 << 1;
    dl[2] = 0x02000800;
    dl[3] = a2 << 1;
    p = dl + 4;
    for (i = 0; i < (*((s32*)((char*)(sarg)+0x14))); i++) {
        Gfx *obj = objs[i];
        p = (*((s32* (**)(struct Gfx *, int, int, int, int *))((char*)(obj)+0x4)))(obj, sa1, sa2, sa3, p);
    }
    return p;
}
