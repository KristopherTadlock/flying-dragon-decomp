#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osRecvMesg_func_801147D0(Struct_D_80129F40*,s32*,s32);
s32 __osSiRawStartDma_func_801147D0(s32, void*);
void osSiGetAccess_func_801147D0();
s32 osSiRelAccess_func_801147D0(void);
void func_80114970_func_801147D0(u8);
void func_80114A40_func_801147D0(u8*,Struct_D_801295B8*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







int func_801147D0(void *a0, u8 *out) {
    int result;
    int local38;
    u8 var37;
    char buf[16];
    int i;
    u8 mask;
    int retries;
    result = 0;
    mask = 0;
    retries = 3;
    osSiGetAccess_func_801147D0();
    do {
        func_80114970_func_801147D0(0);
        result = __osSiRawStartDma_func_801147D0(1, ((char*)&D_8020FDB0));
        osRecvMesg_func_801147D0(a0, &local38, 1);
        result = __osSiRawStartDma_func_801147D0(0, ((char*)&D_8020FDB0));
        osRecvMesg_func_801147D0(a0, &local38, 1);
        func_80114A40_func_801147D0(&var37, buf);
        for (i = 0; i < D_8020E921; i++) {
            if (!((*((u8*)((char*)(((char*)(buf)+(i)*4))+0x2))) & 4)) {
                retries--;
                break;
            }
        }
        if (i == D_8020E921) {
            retries = 0;
        }
    } while (retries > 0);
    for (i = 0; i < D_8020E921; i++) {
        if ((*((u8*)((char*)(((char*)(buf)+(i)*4))+0x3))) == 0 && ((*((u8*)((char*)(((char*)(buf)+(i)*4))+0x2))) & 1)) {
            mask |= 1 << i;
        }
    }
    osSiRelAccess_func_801147D0();
    *out = mask;
    return result;
}
