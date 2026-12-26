#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80105DF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80106328.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_801065F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/func_80106790.s")

  
typedef struct { char pad[0x60]; s32 unk60; } S_func_80106968;
typedef union { u16 h; struct { u8 hi; u8 lo; } b_func_80106968; } U_func_80106968;
s32 func_80106968(S_func_80106968 *arg0, U_func_80106968 *table, u8 arg2, u8 arg3, U_func_80106968 *out) {
 struct { U_func_80106968 prev; char pad2[2]; U_func_80106968 cur; } s_func_80106968; s_func_80106968.cur.h = (arg3 << 8) + arg2;
 do { s_func_80106968.prev = s_func_80106968.cur; s_func_80106968.cur = table[s_func_80106968.cur.b_func_80106968.lo]; table[s_func_80106968.prev.b_func_80106968.lo].h = 3; } while (s_func_80106968.cur.h >= arg0->unk60 && s_func_80106968.cur.b_func_80106968.hi == arg3);
 *out = s_func_80106968.cur; return 0; }
