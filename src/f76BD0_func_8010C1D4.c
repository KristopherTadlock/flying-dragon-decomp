#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_8010C1D4(int);
unsigned int func_8010C6E0(void);
void func_80114240(unsigned int);
extern unsigned int D_8020EAB0_func_8010C1D4;
void func_8010C1D4(long long interval) {
    long long t;
    int s;
    s = func_8010B2F0();
    D_8020EAB0_func_8010C1D4 = func_8010C6E0();
    t = D_8020EAB0_func_8010C1D4 + interval;
    func_80114240((unsigned int)t);
    func_8010B310_func_8010C1D4(s);
}
