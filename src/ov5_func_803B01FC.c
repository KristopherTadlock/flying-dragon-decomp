#include "common.h"

       
extern u8 D_803B0270_func_803B01FC[];
void func_803B008C_func_803B01FC(u8 *, s32, s32);
void func_803B01FC(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *dst;
    u8 *src;
    func_803B008C_func_803B01FC(arg0, arg1, 0);
    dst = arg0 + 4;
    src = D_803B0270_func_803B01FC;
    for (i = 0; i < 16; i++) {
        *dst++ = *src++;
    }
}
