#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osPfsVerifyId_func_80106F30(char*);
s32 __osPfsReadRam_func_80106F30(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_80106F30(char*,u8);
s32 __osPfsAccessInodeTable_func_80107050(char*,u16*,u8,u8);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

  
s32 osPfsNumFiles(char *arg0, s32 *arg1, s32 *arg2) {
    s32 i; s32 count; char local[32]; s32 ret;
    count = 0;
    if (((*((s32*)((char*)(arg0)))) & 1) == 0) return 5;
    ret = __osPfsVerifyId_func_80106F30(arg0);
    if (ret != 0) return ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = __osPfsWriteProbe_func_80106F30(arg0, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < (*((s32*)((char*)(arg0)+0x50))); i++) {
        ret = __osPfsReadRam_func_80106F30((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x5C))) + i), &local);
        if (ret != 0) return ret;
        if ((*((u16*)((char*)(&(local))+0x4))) != 0 && (*((s32*)((char*)(&(local))))) != 0) count++;
    }
    *arg2 = count;
    *arg1 = (*((s32*)((char*)(arg0)+0x50)));
    return 0;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


s32 __osPfsNextInode(Struct_Copy104_4 *arg0, u8 *arg1, Struct_Copy2_2 *arg2, Struct_Copy2_2 *arg3) {
    s32 ret;
    if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))))) != *arg1) {
        *arg1 = (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3)))))))));
        ret = __osPfsAccessInodeTable_func_80107050(arg0, arg2, 0, *arg1);
        if (ret != 0) return ret;
    }
    *arg3 = arg2[(*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1)))];
    if ((*((u16*)((char*)(arg3)))) < (*((s32*)((char*)(arg0)+0x60))) || (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))))) >= (*((u8*)((char*)(arg0)+0x64))) || !((*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1))) > 0 && (*((u8*)((char*)(&((*((char (*)[2])((char*)(arg3))))))+0x1))) < 0x80)) {
        if ((*((u16*)((char*)(arg3)))) == 1) return 5;
        return 3;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f71B30/osPfsReadWriteFile.s")
