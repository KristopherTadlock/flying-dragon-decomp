#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80104BD0(int);
struct S_func_80104BD0 { unsigned short f0; char pad[0x22]; float f24; };
extern struct S_func_80104BD0 *D_801343B4_func_80104BD0;
void func_80104BD0(float a0) {
    register int s = func_8010B2F0();
    D_801343B4_func_80104BD0->f24 = a0;
    D_801343B4_func_80104BD0->f0 |= 4;
    func_8010B310_func_80104BD0(s);
}
