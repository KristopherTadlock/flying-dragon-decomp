/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
void func_800F3130(s32 arg0) {
    Struct_800F3130S_B780 *p;
    s32 i;
    switch (D_8020C298) {
    case 0:
        ((Struct_800F3130S_BA78*)&D_8020BA78)[arg0].unk0 = 6;
        break;
    case 1:
        ((Struct_800F3130S_BA78*)&D_8020BA78)[arg0].unk0 = 0x140;
        break;
    case 2:
        p = &((Struct_800F3130S_B780*)((Struct_800F3130S_B780*)&D_8020B780))[arg0];
        if (arg0) {}
        p->unk2F8 = 0x200;
        for (i = 0; i < 100; i++) {
            if ((*((Struct_800F3130S_OUT*)&D_8020FE80)).unk505E[D_8020C038].unk0[i].unk0 == 0xB8) {
                p->unk2F8 = 0;
            }
        }
        p->unk2F8 |= 1;
        break;
    }
}
