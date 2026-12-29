/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
void func_800A9F58(s32 idx) {
    s32 i;
    Struct_800A9F58B *b;
    Struct_800A9F58E *e;
    s32 v;
    i = 0;
    if ((*((Struct_800A9F58A*)&D_8020FE80)).f54 == 0) {
        b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
        b->fE4 = 6;
    } else {
        if (idx != 0) {
            b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
            b->fE4 = D_8020C269;
        } else {
            b = &((Struct_800A9F58B*)((Struct_800A9F58B*)&D_8020AEA8))[idx];
            b->fE4 = D_8020C268;
        }
        for (i = 0; i < 2; i++) {
            e = i != 0 ? &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx].arr[0] : &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx].arr[1];
            if (e->f0 == 0x36 || e->f0 == 0x37) {
                b->fE4 = b->fE4 + e->f7 / 2 + 1;
                if (b->fE4 >= 8) {
                    b->fE4 = 7;
                }
            }
            e = i != 0 ? &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx ^ 1].arr[0] : &((Struct_800A9F58C*)((Struct_800A9F58C*)&D_8020B780))[idx ^ 1].arr[1];
            if (e->f0 == 0x38 || e->f0 == 0x39) {
                b->fE4 = b->fE4 - e->f7 / 2 - 1;
                if (b->fE4 < 0) {
                    b->fE4 = 0;
                }
            }
        }
    }
    if ((*((Struct_800A9F58A*)&D_8020FE80)).f58 == 1 || (*((Struct_800A9F58A*)&D_8020FE80)).f58 == 3) {
        goto end;
    }
    b->fE4 += (D_8020917C < 4 ? 0 : D_8020917C < 10 ? 1 : 2);
    if (b->fE4 >= 8) {
        b->fE4 = 7;
    }
end:
    v = i;
    return;
}
