#include "common.h"


typedef struct { char pad[4]; int f4; int f8; char pad2[0x59]; u8 f65; } S_func_8010EB70;
int func_8010E6F0();
int func_8010EB70(S_func_8010EB70 *a0, u8 a1) {
    u8 buf[0x20];
    int i;
    int ret;
    for (i = 0; i < 0x20; i++) {
        buf[i] = a1;
    }
    ret = func_8010E6F0(a0->f4, a0->f8, 0x400, buf, 0);
    if (ret == 0) {
        a0->f65 = a1;
    }
    return ret;
}
