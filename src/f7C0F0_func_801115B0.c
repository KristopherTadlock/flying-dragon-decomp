#include "common.h"

int func_801115B0(void) {
    register int s;
    s = *(volatile int *) 0xA450000C;
    if (s & 0x80000000) {
        return 1;
    }
    return 0;
}
