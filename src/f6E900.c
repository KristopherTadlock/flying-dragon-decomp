#include "common.h"

typedef struct { short f0; char f2; char pad; int f4; } Msg_func_80103D00;
typedef struct { int f0; void *f4; void *f8; void *fC; int f10; int f14; int f18; } S_func_80103D00;
extern S_func_80103D00 D_801330F0_func_80103D00;
extern int D_8013310C_func_80103D00;
extern char D_8020D4E0_func_80103D00[];
extern char D_8020D4E0B[];
extern char D_8020D4F8_func_80103D00[];
extern Msg_func_80103D00 D_8020D510_func_80103D00;
extern Msg_func_80103D00 D_8020D528_func_80103D00;
extern char D_8020C330_func_80103D00[];
extern void func_80103E80_func_80103D00(void);
void func_8010BFD0_func_80103D00(void);
void func_80103990_func_80103D00(void *, void *, int);
void func_80104160_func_80103D00(int, void *, void *);
int func_8010B250(void *);
void func_80103450_func_80103D00(void *, int);
int func_8010B2F0(void);
void func_801041D0_func_80103D00(void *, int, void *, void *, void *, int);
void func_8010BE90_func_80103D00(void);
void func_80104320_func_80103D00(void *);
void func_8010B310_func_80103D00(int);
void func_80103D00(int pri) {
    int s; int saved; int cur;
    if (D_801330F0_func_80103D00.f0) {
        return;
    }
    func_8010BFD0_func_80103D00();
    D_8013310C_func_80103D00 = 0;
    func_80103990_func_80103D00(D_8020D4E0_func_80103D00, D_8020D4F8_func_80103D00, 5);
    D_8020D510_func_80103D00.f0 = 13;
    D_8020D510_func_80103D00.f2 = 0;
    D_8020D510_func_80103D00.f4 = 0;
    D_8020D528_func_80103D00.f0 = 14;
    D_8020D528_func_80103D00.f2 = 0;
    D_8020D528_func_80103D00.f4 = 0;
    func_80104160_func_80103D00(7, D_8020D4E0_func_80103D00, &D_8020D510_func_80103D00);
    func_80104160_func_80103D00(3, D_8020D4E0_func_80103D00, &D_8020D528_func_80103D00);
    saved = -1;
    cur = func_8010B250(0);
    if (cur < pri) {
        saved = cur;
        func_80103450_func_80103D00(0, pri);
    }
    s = func_8010B2F0();
    D_801330F0_func_80103D00.f0 = 1;
    D_801330F0_func_80103D00.f4 = D_8020C330_func_80103D00;
    D_801330F0_func_80103D00.f8 = D_8020D4E0_func_80103D00;
    D_801330F0_func_80103D00.fC = D_8020D4E0_func_80103D00;
    D_801330F0_func_80103D00.f10 = 0;
    D_801330F0_func_80103D00.f14 = 0;
    D_801330F0_func_80103D00.f18 = 0;
    func_801041D0_func_80103D00(D_8020C330_func_80103D00, 0, func_80103E80_func_80103D00, &D_801330F0_func_80103D00, D_8020D4E0B, pri);
    func_8010BE90_func_80103D00();
    func_80104320_func_80103D00(D_8020C330_func_80103D00);
    func_8010B310_func_80103D00(s);
    if (saved != -1) {
        func_80103450_func_80103D00(0, saved);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6E900/func_80103E80.s")
