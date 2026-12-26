#include "common.h"


typedef struct { char pad[8]; u8 *f8; } S_func_80104A50;
extern S_func_80104A50 *D_801343B0_func_80104A50;
int func_8010B2F0();
void func_8010B310_func_80104A50();
int func_80104A50(void) {
    register int mask = func_8010B2F0();
    register int ret = *D_801343B0_func_80104A50->f8;
    func_8010B310_func_80104A50(mask);
    return ret;
}
