/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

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
    if (D_801330F0.unk0) {
        return;
    }
    func_8010BFD0();
    D_8013310C = 0;
    func_80103990(D_8020D4E0, D_8020D4F8, 5);
    D_8020D510.unk0 = 13;
    D_8020D510.unk2 = 0;
    D_8020D510.unk4 = 0;
    D_8020D528.unk0 = 14;
    D_8020D528.unk2 = 0;
    D_8020D528.unk4 = 0;
    func_80104160(7, D_8020D4E0, &D_8020D510);
    func_80104160(3, D_8020D4E0, &D_8020D528);
    saved = -1;
    cur = func_8010B250(0);
    if (cur < pri) {
        saved = cur;
        func_80103450(0, pri);
    }
    s = func_8010B2F0();
    D_801330F0.unk0 = 1;
    D_801330F0.unk4 = D_8020C330;
    D_801330F0.unk8 = D_8020D4E0;
    D_801330F0.unkC = D_8020D4E0;
    D_801330F0.unk10 = 0;
    D_801330F0.unk14 = 0;
    D_801330F0.unk18 = 0;
    func_801041D0(D_8020C330, 0, func_80103E80, &D_801330F0, D_8020D4E0B, pri);
    func_8010BE90();
    func_80104320(D_8020C330);
    func_8010B310(s);
    if (saved != -1) {
        func_80103450(0, saved);
    }
}
