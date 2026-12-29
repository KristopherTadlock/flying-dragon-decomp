#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osRecvMesg_func_801076F0(Struct_D_80129F40*,s32*,s32);
void __osContBuildQueryCmd_func_801076F0(u8);
s32 __osSiRawStartDma_func_801076F0(s32, void*);
void osSiGetAccess_func_801076F0();
s32 osSiRelAccess_func_801076F0(void);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






/* osContStartQuery (osContStartQuery): Start an asynchronous controller query. */
int osContStartQuery(void *a) {
    int ret = 0;
    osSiGetAccess_func_801076F0();
    if (D_8020E920) {
        __osContBuildQueryCmd_func_801076F0(0);
        ret = __osSiRawStartDma_func_801076F0(1, ((char*)&D_8020E8E0));
        osRecvMesg_func_801076F0(a, 0, 1);
    }
    ret = __osSiRawStartDma_func_801076F0(0, ((char*)&D_8020E8E0));
    D_8020E920 = 0;
    osSiRelAccess_func_801076F0();
    return ret;
}
