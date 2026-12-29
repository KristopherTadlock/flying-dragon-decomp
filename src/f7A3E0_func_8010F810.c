#include "types.h"
#include "structs.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
typedef struct Elem_func_8010F810 {
    char pad0[4];
    u32 *(*unk4)(struct Elem_func_8010F810 *, s32, s32, s32, u32 *);
} Elem_func_8010F810;
typedef struct A_func_8010F810 {
    char pad0[0x14];
    s32 unk14;
    char pad18[4];
    Elem_func_8010F810 **unk1C;
} A_func_8010F810;
u32 *func_8010F810_func_8010F810(A_func_8010F810 *arg0, s32 arg1, u32 arg2, s32 arg3, u32 *arg4) {
    s32 i;
    u32 *ptr;
    u32 *ret;
    Elem_func_8010F810 **list = arg0->unk1C;
    A_func_8010F810 *c0 = arg0;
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
