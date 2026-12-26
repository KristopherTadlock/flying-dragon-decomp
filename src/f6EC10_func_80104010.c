#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80104010(int);
struct Inner_func_80104010 { char pad[4]; int f4; };
struct S_func_80104010 { unsigned short f0; char pad[6]; struct Inner_func_80104010 *f8; int fC; };
extern struct S_func_80104010 *D_801343B4_func_80104010;
void func_80104010(struct Inner_func_80104010 *a0) {
    register int s = func_8010B2F0();
    D_801343B4_func_80104010->f8 = a0;
    D_801343B4_func_80104010->f0 = 1;
    D_801343B4_func_80104010->fC = D_801343B4_func_80104010->f8->f4;
    func_8010B310_func_80104010(s);
}
