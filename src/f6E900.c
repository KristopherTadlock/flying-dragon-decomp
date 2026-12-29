#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_80103E80_func_80103D00(void);
void func_8010BFD0_func_80103D00(void);
void osCreateMesgQueue_func_80103D00(void *, void *, int);
void osSetEventMesg_func_80103D00(int, void *, void *);
int osGetThreadPri(void *);
void osSetThreadPri_func_80103D00(void *, int);
int __osDisableInt(void);
void osCreateThread_func_80103D00(void *, int, void *, void *, void *, int);
void func_8010BE90_func_80103D00(void);
void osStartThread_func_80103D00(void *);
void __osRestoreInt_func_80103D00(int);
/* osCreateViManager (osCreateViManager): Create the VI manager thread and its event queue. */
void osCreateViManager(int pri) {
    int s; int saved; int cur;
    if (D_801330F0.unk0) {
        return;
    }
    func_8010BFD0_func_80103D00();
    D_8013310C = 0;
    osCreateMesgQueue_func_80103D00(D_8020D4E0, D_8020D4F8, 5);
    D_8020D510.unk0 = 13;
    D_8020D510.unk2 = 0;
    D_8020D510.unk4 = 0;
    D_8020D528.unk0 = 14;
    D_8020D528.unk2 = 0;
    D_8020D528.unk4 = 0;
    osSetEventMesg_func_80103D00(7, D_8020D4E0, &D_8020D510);
    osSetEventMesg_func_80103D00(3, D_8020D4E0, &D_8020D528);
    saved = -1;
    cur = osGetThreadPri(0);
    if (cur < pri) {
        saved = cur;
        osSetThreadPri_func_80103D00(0, pri);
    }
    s = __osDisableInt();
    D_801330F0.unk0 = 1;
    D_801330F0.unk4 = D_8020C330;
    D_801330F0.unk8 = D_8020D4E0;
    D_801330F0.unkC = D_8020D4E0;
    D_801330F0.unk10 = 0;
    D_801330F0.unk14 = 0;
    D_801330F0.unk18 = 0;
    osCreateThread_func_80103D00(D_8020C330, 0, func_80103E80_func_80103D00, &D_801330F0, D_8020D4E0B, pri);
    func_8010BE90_func_80103D00();
    osStartThread_func_80103D00(D_8020C330);
    __osRestoreInt_func_80103D00(s);
    if (saved != -1) {
        osSetThreadPri_func_80103D00(0, saved);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6E900/func_80103E80.s")
