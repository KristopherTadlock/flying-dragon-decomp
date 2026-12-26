#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80114660(int);
void func_8010B99C_func_80114660(void *);
extern struct S_func_80114660 { char pad[0x10]; short f; } *D_80134320;
extern int D_80134318_func_80114660;
void func_80114660(void) {
    register int s;
    s = func_8010B2F0();
    D_80134320->f = 2;
    func_8010B99C_func_80114660(&D_80134318_func_80114660);
    func_8010B310_func_80114660(s);
}
