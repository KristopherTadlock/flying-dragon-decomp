#include "common.h"

int func_80114250(void) {
    register int s;
    s = *(volatile unsigned int *)0xA4800018;
    if (s & 3) {
        return 1;
    }
    return 0;
}
