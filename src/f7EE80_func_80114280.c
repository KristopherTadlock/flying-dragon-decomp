#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80114280(int);
extern unsigned int D_801342A0_func_80114280;
void func_80114280(unsigned int mask) {
    register int s;
    s = func_8010B2F0();
    D_801342A0_func_80114280 &= ~(mask & ~0x401);
    func_8010B310_func_80114280(s);
}
