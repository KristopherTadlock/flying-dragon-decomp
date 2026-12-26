#include "common.h"

int func_8010CAF0(void) {
    register int s;
    s = *(volatile int *) 0xA4040010;
    if (s & 0x1C) {
        return 1;
    }
    return 0;
}
