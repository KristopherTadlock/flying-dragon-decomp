#include "common.h"

typedef struct { void *f0; } Q_func_80102070;
typedef struct { char pad[4]; Q_func_80102070 *f4; int f8; int fC; int f10; int *f14; } S_func_80102070;
typedef struct { char pad[0x10]; short f10; } T_func_80102070;
extern T_func_80102070 *D_80134320_func_80102070;
extern int func_8010B2F0_func_80102070(void);
extern void func_8010B310_func_80102070(int);
extern void func_8010B99C_func_80102070(S_func_80102070 *);
extern void *func_8010BAE4_func_80102070(void *);
extern void func_80104320_func_80102070(void *);
int func_80102070(S_func_80102070 *a0, int *a1, int a2) {
    register int s0;
    register void *s1;
    s0 = func_8010B2F0_func_80102070();
    while (a0->f8 == 0) {
        if (a2 == 0) {
            func_8010B310_func_80102070(s0);
            return -1;
        }
        D_80134320_func_80102070->f10 = 8;
        func_8010B99C_func_80102070(a0);
    }
    if (a1 != 0) {
        *a1 = a0->f14[a0->fC];
    }
    a0->fC = (a0->fC + 1) % a0->f10;
    a0->f8--;
    if (a0->f4->f0 != 0) {
        s1 = func_8010BAE4_func_80102070((char *)a0 + 4);
        func_80104320_func_80102070(s1);
    }
    func_8010B310_func_80102070(s0);
    return 0;
}
