#include "common.h"

struct Unk_func_801049D0 { int unk0; int unk4; };
extern struct Unk_func_801049D0 *D_801343B0_func_801049D0;
extern int func_8010B2F0_func_801049D0(void);
extern void func_8010B310_func_801049D0(int);
int func_801049D0(void) {
    register int s0;
    int unk4;
    s0 = func_8010B2F0_func_801049D0();
    unk4 = D_801343B0_func_801049D0->unk4;
    func_8010B310_func_801049D0(s0);
    return unk4;
}
