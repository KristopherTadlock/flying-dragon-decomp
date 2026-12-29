#include "types.h"
#include "structs.h"
#include "prototypes.h"
s32 func_8010E340_func_80106BE0(char*);
s32 func_8010E940_func_80106BE0(s32, s32, s32, void*);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */








typedef struct Buf_func_80106BE0 {
    s32 unk0;
    u16 unk4;
    char pad6[6];
    char unkC[4];
    char unk10[16];
} Buf_func_80106BE0;
typedef struct A_func_80106BE0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[0x50 - 0xC];
    s32 unk50;
    char pad54[8];
    s32 unk5C;
} A_func_80106BE0;


s32 func_80106BE0_func_80106BE0(A_func_80106BE0 *arg0, u16 arg1, s32 arg2, char *arg3, char *arg4, s32 *arg5) {
    s32 i;
    s32 ret;
    Buf_func_80106BE0 buf;
    s32 flag;
    s32 j;
    if (!(arg0->unk0 & 1)) {
        return 5;
    }
    ret = func_8010E340_func_80106BE0(arg0);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < arg0->unk50; i++) {
        ret = func_8010E940_func_80106BE0(arg0->unk4, arg0->unk8, (u16)(arg0->unk5C + i), &buf);
        if (ret != 0) {
            return ret;
        }
        if (buf.unk4 == arg1 && buf.unk0 == arg2) {
        flag = 0;
        if (arg3 != 0) {
            for (j = 0; j < 16; j++) {
                if (buf.unk10[j] != arg3[j]) { flag = 1; break; }
            }
        }
        if (arg4 != 0 && flag == 0) {
            for (j = 0; j < 4; j++) {
                if (buf.unkC[j] != arg4[j]) { flag = 1; break; }
            }
        }
        if (flag == 0) {
            *arg5 = i;
            return ret;
        }
        }
    }
    *arg5 = -1;
    return 5;
}
