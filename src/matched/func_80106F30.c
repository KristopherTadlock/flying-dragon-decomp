/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
s32 osPfsNumFiles(char *arg0, s32 *arg1, s32 *arg2) {
    s32 i; s32 count; char local[32]; s32 ret;
    count = 0;
    if (((*((s32*)((char*)(arg0)))) & 1) == 0) return 5;
    ret = __osPfsVerifyId(arg0);
    if (ret != 0) return ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = __osPfsWriteProbe(arg0, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < (*((s32*)((char*)(arg0)+0x50))); i++) {
        ret = __osPfsReadRam((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x5C))) + i), &local);
        if (ret != 0) return ret;
        if ((*((u16*)((char*)(&(local))+0x4))) != 0 && (*((s32*)((char*)(&(local))))) != 0) count++;
    }
    *arg2 = count;
    *arg1 = (*((s32*)((char*)(arg0)+0x50)));
    return 0;
}
