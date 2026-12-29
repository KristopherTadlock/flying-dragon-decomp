/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_80103E80(void);
void func_8010BFD0(void);
void osCreateMesgQueue(void *, void *, int);
void osSetEventMesg(int, void *, void *);
int osGetThreadPri(void *);
void osSetThreadPri(void *, int);
int __osDisableInt(void);
void osCreateThread(void *, int, void *, void *, void *, int);
void func_8010BE90(void);
void osStartThread(void *);
void __osRestoreInt(int);
/* osCreateViManager (func_80103D00): Create the VI manager thread and its event queue. */
void osCreateViManager(int pri) {
    int s; int saved; int cur;
    if (D_801330F0.unk0) {
        return;
    }
    func_8010BFD0();
    D_8013310C = 0;
    osCreateMesgQueue(D_8020D4E0, D_8020D4F8, 5);
    D_8020D510.unk0 = 13;
    D_8020D510.unk2 = 0;
    D_8020D510.unk4 = 0;
    D_8020D528.unk0 = 14;
    D_8020D528.unk2 = 0;
    D_8020D528.unk4 = 0;
    osSetEventMesg(7, D_8020D4E0, &D_8020D510);
    osSetEventMesg(3, D_8020D4E0, &D_8020D528);
    saved = -1;
    cur = osGetThreadPri(0);
    if (cur < pri) {
        saved = cur;
        osSetThreadPri(0, pri);
    }
    s = __osDisableInt();
    D_801330F0.unk0 = 1;
    D_801330F0.unk4 = D_8020C330;
    D_801330F0.unk8 = D_8020D4E0;
    D_801330F0.unkC = D_8020D4E0;
    D_801330F0.unk10 = 0;
    D_801330F0.unk14 = 0;
    D_801330F0.unk18 = 0;
    osCreateThread(D_8020C330, 0, func_80103E80, &D_801330F0, D_8020D4E0B, pri);
    func_8010BE90();
    osStartThread(D_8020C330);
    __osRestoreInt(s);
    if (saved != -1) {
        osSetThreadPri(0, saved);
    }
}
