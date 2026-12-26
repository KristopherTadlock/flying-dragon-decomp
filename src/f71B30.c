#include "common.h"

  
typedef struct { s32 unk0; s32 unk4; s32 unk8; char pad[0x44]; s32 unk50; char pad2[8]; s32 unk5c; char pad3[5]; u8 unk65; } S_func_80106F30;
typedef struct { s32 unk0; u16 unk4; char padL[0x18]; } Local_func_80106F30;
s32 func_8010E340(S_func_80106F30 *); s32 func_8010EB70(S_func_80106F30 *, s32); s32 func_8010E940(s32, s32, u16, Local_func_80106F30 *);
s32 func_80106F30(S_func_80106F30 *arg0, s32 *arg1, s32 *arg2) {
    s32 i; s32 count; Local_func_80106F30 local; s32 ret;
    count = 0;
    if ((arg0->unk0 & 1) == 0) return 5;
    ret = func_8010E340(arg0);
    if (ret != 0) return ret;
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < arg0->unk50; i++) {
        ret = func_8010E940(arg0->unk4, arg0->unk8, (u16)(arg0->unk5c + i), &local);
        if (ret != 0) return ret;
        if (local.unk4 != 0 && local.unk0 != 0) count++;
    }
    *arg2 = count;
    *arg1 = arg0->unk50;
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
