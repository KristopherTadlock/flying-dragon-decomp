#include "common.h"

int func_8010B2F0(void);
void func_8010B310_func_80104160(int);
struct E_func_80104160 { int a; int b; };
extern struct E_func_80104160 D_8020D550_func_80104160[];
void func_80104160(int i, int x, int y) {
    register int s;
    struct E_func_80104160 *e;
    s = func_8010B2F0();
    e = &D_8020D550_func_80104160[i];
    e->a = x;
    e->b = y;
    func_8010B310_func_80104160(s);
}
