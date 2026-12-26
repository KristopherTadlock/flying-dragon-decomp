#include "common.h"









extern s32 D_8020C038_func_8034B358;
s32 func_800BF63C(s32, s32);
void func_800CB6A0(u8, u8 *);
s32 func_8034B358(s32 arg0, u8 arg1) {
    u8 x;
    s32 v;
    u8 buf[0x18];
    v = func_800BF63C(D_8020C038_func_8034B358, arg1);
    func_800CB6A0((u8)arg0, buf);
    switch (arg1) {
    case 0: x = buf[10]; break;
    case 1: x = buf[11]; break;
    case 2: x = buf[12]; break;
    case 3: x = buf[13]; break;
    case 4: x = buf[14]; break;
    case 5: x = buf[15]; break;
    case 7: x = buf[16]; break;
    case 8: x = buf[17]; break;
    case 9: x = buf[18]; break;
    case 10: x = buf[19]; break;
    }
    if (x != 0xFF) {
        if (v >= x) {
            return 1;
        } else {
            return 0;
        }
    }
    return 0;
}
