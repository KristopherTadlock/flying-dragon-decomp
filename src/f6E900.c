#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void __osViThread_func_80103D00(void);
void __osTimerInit_func_80103D00(void);
void osCreateMesgQueue_func_80103D00(void *, void *, int);
void osSetEventMesg_func_80103D00(int, void *, void *);
int osGetThreadPri(void *);
void osSetThreadPri_func_80103D00(void *, int);
int __osDisableInt(void);
void osCreateThread_func_80103D00(void *, int, void *, void *, void *, int);
void __osViInit_func_80103D00(void);
void osStartThread_func_80103D00(void *);
void __osRestoreInt_func_80103D00(int);
/* osCreateViManager (osCreateViManager): Create the VI manager thread and its event queue. */
void osCreateViManager(int pri) {
    int s; int saved; int cur;
    if (D_801330F0.unk0) {
        return;
    }
    __osTimerInit_func_80103D00();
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
    osCreateThread_func_80103D00(D_8020C330, 0, __osViThread_func_80103D00, &D_801330F0, D_8020D4E0B, pri);
    __osViInit_func_80103D00();
    osStartThread_func_80103D00(D_8020C330);
    __osRestoreInt_func_80103D00(s);
    if (saved != -1) {
        osSetThreadPri_func_80103D00(0, saved);
    }
}

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f6E900.c.
 * Best known diff: none recorded.
 * __osViThread (renames.json), 396B. Piece lacks prototypes.h, so
 * callees are local externs; prototypes.h declares
 * void __osViThread(void) and s32 __osViGetCurrentContext(void),
 * but the asm takes the manager pointer in a0 and dereferences
 * the context pointer -- both conflicts flagged, definition
 * follows the asm. D_8020D540 absent from globals.h, local
 * extern; D_8020EAA0/EAA8/EAAC header s64/s32/s32 cast at use.
 * VI manager thread: seeds the retrace countdown from the
 * current context (u16+2, or 1 if zero), then loops receiving
 * messages on *(arg+0xC): type 14 runs __osTimerInterrupt,
 * type 13 swaps contexts, decrements the countdown, and at
 * zero sends the context's message (ctx+0x10/+0x14, flag 0)
 * and reloads the countdown; every retrace also bumps
 * D_8020EAAC and accumulates osGetCount deltas into the
 * 64-bit D_8020EAA0 (last count in D_8020EAA8).
 */

#ifdef NON_MATCHING
extern u16 D_8020D540;
extern char *__osViGetCurrentContext(void);
extern void __osViSwapContext(void);
extern void __osTimerInterrupt(void);
extern s32 osRecvMesg(char *, char **, s32);
extern s32 osSendMesg(char *, void *, s32);
extern u32 osGetCount(void);

void __osViThread(char *arg) {
    char *msg;
    u16 count;

    count = *(u16 *)(__osViGetCurrentContext() + 2);
    D_8020D540 = count != 0 ? count : 1;
    for (;;) {
        osRecvMesg(*(char **)(arg + 0xC), &msg, 1);
        if (*(u16 *)msg == 14) {
            __osTimerInterrupt();
            continue;
        }
        if (*(u16 *)msg != 13) {
            continue;
        }
        __osViSwapContext();
        D_8020D540--;
        if (D_8020D540 == 0) {
            char *ctx = __osViGetCurrentContext();
            if (*(char **)(ctx + 0x10) != NULL) {
                osSendMesg(*(char **)(ctx + 0x10),
                           *(void **)(ctx + 0x14), 0);
            }
            D_8020D540 = *(u16 *)(ctx + 2);
        }
        D_8020EAAC++;
        {
            u32 now = osGetCount();
            D_8020EAA0 += (u32)(now - (u32)D_8020EAA8);
            D_8020EAA8 = (s32)now;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6E900/__osViThread.s")
#endif
