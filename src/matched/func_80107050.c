/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


s32 __osPfsNextInode(Struct_Copy104_4 *arg0, u8 *arg1, Struct_Copy2_2 *arg2, Struct_Copy2_2 *arg3) {
    s32 ret;
    if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))))) != *arg1) {
        *arg1 = (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3)))))))));
        ret = __osPfsAccessInodeTable(arg0, arg2, 0, *arg1);
        if (ret != 0) return ret;
    }
    *arg3 = arg2[(*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1)))];
    if ((*((u16*)((char*)(arg3)))) < (*((s32*)((char*)(arg0)+0x60))) || (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))))) >= (*((u8*)((char*)(arg0)+0x64))) || !((*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1))) > 0 && (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1))) < 0x80)) {
        if ((*((u16*)((char*)(arg3)))) == 1) return 5;
        return 3;
    }
    return 0;
}
