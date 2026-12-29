#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_8010E340(char *); s32 func_8010EB70(char *, s32); s32 func_8010E940(s32, s32, u16, char *);
s32 func_80106F30(char *arg0, s32 *arg1, s32 *arg2) {
    s32 i; s32 count; char local[32]; s32 ret;
    count = 0;
    if (((*((s32*)((char*)(arg0)))) & 1) == 0) return 5;
    ret = func_8010E340(arg0);
    if (ret != 0) return ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < (*((s32*)((char*)(arg0)+0x50))); i++) {
        ret = func_8010E940((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x5C))) + i), &local);
        if (ret != 0) return ret;
        if ((*((u16*)((char*)(&(local))+0x4))) != 0 && (*((s32*)((char*)(&(local))))) != 0) count++;
    }
    *arg2 = count;
    *arg1 = (*((s32*)((char*)(arg0)+0x50)));
    return 0;
}

  
typedef struct { char pad[0x60]; s32 unk60; u8 unk64; } S_func_80107050;
typedef union { u16 h; struct { u8 hi; u8 lo; } b_func_80107050; } U_func_80107050;
s32 func_8010E414(S_func_80107050 *, U_func_80107050 *, s32, s32);
s32 func_80107050(S_func_80107050 *arg0, u8 *arg1, U_func_80107050 *arg2, U_func_80107050 *arg3) {
    s32 ret;
    if (arg3->b_func_80107050.hi != *arg1) {
        *arg1 = arg3->b_func_80107050.hi;
        ret = func_8010E414(arg0, arg2, 0, *arg1);
        if (ret != 0) return ret;
    }
    *arg3 = arg2[arg3->b_func_80107050.lo];
    if (arg3->h < arg0->unk60 || arg3->b_func_80107050.hi >= arg0->unk64 || !(arg3->b_func_80107050.lo > 0 && arg3->b_func_80107050.lo < 0x80)) {
        if (arg3->h == 1) return 5;
        return 3;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f71B30/func_80107124.s")
