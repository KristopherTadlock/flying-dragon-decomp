#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80114610(int);
extern int D_801342A0_func_80114610;
void func_80114610(int a0) {
    register int s = func_8010B2F0();
    D_801342A0_func_80114610 |= a0;
    func_8010B310_func_80114610(s);
}
