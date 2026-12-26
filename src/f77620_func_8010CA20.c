#include "common.h"

int func_8010CA20(unsigned int pc) {
    register int s;
    s = *(volatile unsigned int *)0xA4040010;
    if ((s & 1) == 0) {
        return -1;
    }
    *(volatile unsigned int *)0xA4080000 = pc;
    return 0;
}
