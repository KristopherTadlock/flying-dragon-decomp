typedef struct { void *f0; } Q;
typedef struct { char pad[4]; Q *f4; int f8; int fC; int f10; int *f14; } S;
typedef struct { char pad[0x10]; short f10; } T;
extern T *D_80134320;
extern int func_8010B2F0(void);
extern void func_8010B310(int);
extern void func_8010B99C(S *);
extern void *func_8010BAE4(void *);
extern void func_80104320(void *);
int func_80102070(S *a0, int *a1, int a2) {
    register int s0;
    register void *s1;
    s0 = func_8010B2F0();
    while (a0->f8 == 0) {
        if (a2 == 0) {
            func_8010B310(s0);
            return -1;
        }
        D_80134320->f10 = 8;
        func_8010B99C(a0);
    }
    if (a1 != 0) {
        *a1 = a0->f14[a0->fC];
    }
    a0->fC = (a0->fC + 1) % a0->f10;
    a0->f8--;
    if (a0->f4->f0 != 0) {
        s1 = func_8010BAE4((char *)a0 + 4);
        func_80104320(s1);
    }
    func_8010B310(s0);
    return 0;
}
