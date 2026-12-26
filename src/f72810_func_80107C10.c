#include "common.h"

extern int D_80134298_func_80107C10;
int func_80107C10(unsigned int freq) {
    register unsigned int dacRate;
    register unsigned char bitRate;
    register float f;
    f = (float)D_80134298_func_80107C10 / (float)freq + 0.5f;
    dacRate = (unsigned int)f;
    if (dacRate < 0x84) return -1;
    bitRate = dacRate / 66;
    if (bitRate > 16) bitRate = 16;
    *(volatile int *)0xA4500010 = dacRate - 1;
    *(volatile int *)0xA4500014 = bitRate - 1;
    *(volatile int *)0xA4500008 = 1;
    return D_80134298_func_80107C10 / (int)dacRate;
}
