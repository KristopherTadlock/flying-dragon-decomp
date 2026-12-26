typedef struct { short f0; char f2; char pad; int f4; } Msg;
typedef struct { int f0; void *f4; void *f8; void *fC; int f10; int f14; int f18; } S;
extern S D_801330F0;
extern int D_8013310C;
extern char D_8020D4E0[];
extern char D_8020D4E0B[];
extern char D_8020D4F8[];
extern Msg D_8020D510;
extern Msg D_8020D528;
extern char D_8020C330[];
extern void func_80103E80(void);
void func_8010BFD0(void);
void func_80103990(void *, void *, int);
void func_80104160(int, void *, void *);
int func_8010B250(void *);
void func_80103450(void *, int);
int func_8010B2F0(void);
void func_801041D0(void *, int, void *, void *, void *, int);
void func_8010BE90(void);
void func_80104320(void *);
void func_8010B310(int);
void func_80103D00(int pri) {
    int s; int saved; int cur;
    if (D_801330F0.f0) {
        return;
    }
    func_8010BFD0();
    D_8013310C = 0;
    func_80103990(D_8020D4E0, D_8020D4F8, 5);
    D_8020D510.f0 = 13;
    D_8020D510.f2 = 0;
    D_8020D510.f4 = 0;
    D_8020D528.f0 = 14;
    D_8020D528.f2 = 0;
    D_8020D528.f4 = 0;
    func_80104160(7, D_8020D4E0, &D_8020D510);
    func_80104160(3, D_8020D4E0, &D_8020D528);
    saved = -1;
    cur = func_8010B250(0);
    if (cur < pri) {
        saved = cur;
        func_80103450(0, pri);
    }
    s = func_8010B2F0();
    D_801330F0.f0 = 1;
    D_801330F0.f4 = D_8020C330;
    D_801330F0.f8 = D_8020D4E0;
    D_801330F0.fC = D_8020D4E0;
    D_801330F0.f10 = 0;
    D_801330F0.f14 = 0;
    D_801330F0.f18 = 0;
    func_801041D0(D_8020C330, 0, func_80103E80, &D_801330F0, D_8020D4E0B, pri);
    func_8010BE90();
    func_80104320(D_8020C330);
    func_8010B310(s);
    if (saved != -1) {
        func_80103450(0, saved);
    }
}
