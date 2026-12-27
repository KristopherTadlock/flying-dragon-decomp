#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80105DF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80106328.s")

  
typedef struct { char pad[0x60]; s32 unk60; u8 unk64; } Pfs_func_801065F4;
typedef union { u16 h; struct { u8 hi; u8 lo; } b_func_801065F4; } U_func_801065F4;
typedef struct { U_func_801065F4 table[128]; u8 unk100; u8 banks[1]; } Bank_func_801065F4;
s32 func_8010E414(Pfs_func_801065F4 *, U_func_801065F4 *, s32, u8);
s32 func_801065F4(Pfs_func_801065F4 *pfs, U_func_801065F4 page, Bank_func_801065F4 *arg2) {
    s32 ret; s32 start; u8 i; s32 j; s32 offset; s32 count;
    count = 0;
    offset = (page.b_func_801065F4.lo / 4) + ((page.b_func_801065F4.hi % 8) << 5);
    for (i = 0; i < pfs->unk64; i++) {
        start = (i > 0) ? 1 : pfs->unk60;
        if (i == page.b_func_801065F4.hi || (arg2->banks[offset] & (1 << (i % 8)))) {
            if (i != arg2->unk100) {
                ret = func_8010E414(pfs, arg2->table, 0, i);
                if (ret != 0 && ret != 3) {
                    return ret;
                }
                arg2->unk100 = i;
            }
            for (j = start; count < 2 && j < 128; j++) { if (arg2->table[j].h == page.h) count++; }
            if (count >= 2) {
                return 2;
            }
        }
    }
    return count;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80106790.s")

  
typedef struct { char pad[0x60]; s32 unk60; } S_func_80106968;
typedef union { u16 h; struct { u8 hi; u8 lo; } b_func_80106968; } U_func_80106968;
s32 func_80106968(S_func_80106968 *arg0, U_func_80106968 *table, u8 arg2, u8 arg3, U_func_80106968 *out) {
 struct { U_func_80106968 prev; char pad2[2]; U_func_80106968 cur; } s_func_80106968; s_func_80106968.cur.h = (arg3 << 8) + arg2;
 do { s_func_80106968.prev = s_func_80106968.cur; s_func_80106968.cur = table[s_func_80106968.cur.b_func_80106968.lo]; table[s_func_80106968.prev.b_func_80106968.lo].h = 3; } while (s_func_80106968.cur.h >= arg0->unk60 && s_func_80106968.cur.b_func_80106968.hi == arg3);
 *out = s_func_80106968.cur; return 0; }
