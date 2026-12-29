/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
u32 *func_8010F810(Struct_8010F810A *arg0, s32 arg1, u32 arg2, s32 arg3, u32 *arg4) {
    s32 i;
    u32 *ptr;
    u32 *ret;
    Struct_8010F810Elem **list = arg0->unk1C;
    Struct_8010F810A *c0 = arg0;
    arg4[0] = 0x02000440;
    arg4[1] = arg2 << 1;
    arg4[2] = 0x02000580;
    arg4[3] = arg2 << 1;
    ptr = arg4 + 4;
    for (i = 0; i < c0->unk14; i++) {
        ret = list[i]->unk4(list[i], arg1, arg2, arg3, ptr);
        ret[0] = 0x08000000;
        ret[1] = (arg2 << 1) & 0xFFFF;
        ret[3] = 0x6C00440;
        ret[2] = 0x0C007FFF;
        ret[5] = 0x08000580;
        ret[4] = 0x0C007FFF;
        ptr = ret + 6;
    }
    return ptr;
}
