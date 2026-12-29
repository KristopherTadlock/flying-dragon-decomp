#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osRecvMesg_func_801053E0(Struct_D_80129F40*,s32*,s32);
void osCreateMesgQueue_func_801053E0(char*,s32,s32);
void __osContParseQuery_func_801053E0(u8*,Struct_D_801295B8*);
void __osContBuildQueryCmd_func_801053E0(u8);
s64 osGetTime_func_801053E0(void);
int osSetTimer_func_801053E0(Struct_D_801343C0*, unsigned long long, unsigned long long, void*, void*);
s32 __osSiRawStartDma_func_801053E0(s32, void*);
void __osSiCreateAccessQueue_func_801053E0(void);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */









/* osContInit (osContInit): Initialise controllers and report type/status per channel. */
int osContInit(void *a0, int a1, int a2) {
    int x;
    int result;
    unsigned long long t;
    char buf2[32];
    char buf1[24];
    result = 0;
    if (D_801342E0 != 0) return 0;
    D_801342E0 = 1;
    t = osGetTime_func_801053E0();
    if (t < 0x0165a0bcULL) {
        osCreateMesgQueue_func_801053E0(buf1, &x, 1);
        osSetTimer_func_801053E0(buf2, 0x0165a0bcULL - t, 0, buf1, &x);
        osRecvMesg_func_801053E0(buf1, &x, 1);
    }
    D_8020E921 = 4;
    __osContBuildQueryCmd_func_801053E0(0);
    result = __osSiRawStartDma_func_801053E0(1, ((char*)&D_8020E8E0));
    osRecvMesg_func_801053E0(a0, &x, 1);
    result = __osSiRawStartDma_func_801053E0(0, ((char*)&D_8020E8E0));
    osRecvMesg_func_801053E0(a0, &x, 1);
    __osContParseQuery_func_801053E0(a1, a2);
    D_8020E920 = 0;
    __osSiCreateAccessQueue_func_801053E0();
    osCreateMesgQueue_func_801053E0(D_8020E948, D_8020E960, 1);
    return result;
}
