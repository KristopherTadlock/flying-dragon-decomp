#include "common.h"



struct S_func_8034D48C { u8 pad[0xA]; u8 f0; u8 f1; u8 f2; u8 f3; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; u8 f9; u8 f10; };
s32 func_8034D48C(struct S_func_8034D48C *arg0, s32 arg1) {
    s32 ret = 0;
    switch (arg1) {
    case 0: ret = arg0->f0; break;
    case 1: ret = arg0->f1; break;
    case 2: ret = arg0->f2; break;
    case 3: ret = arg0->f3; break;
    case 4: ret = arg0->f4; break;
    case 5: ret = arg0->f5; break;
    case 7: ret = arg0->f6; break;
    case 8: ret = arg0->f7; break;
    case 9: ret = arg0->f8; break;
    case 10: ret = arg0->f9; break;
    }
    return ret;
}
