#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSchedEventThread_func_8009B390(char*);
void gameSchedAudioTaskThread_func_8009B390(char*);
void gameSchedGfxTaskThread_func_8009B390(char*);
void osCreateMesgQueue_func_8009B390(char*,s32,s32);
void osCreateViManager_func_8009B390(s32);
void osViSetMode_func_8009B390(char*);
void osViBlack_func_8009B390(u8);
void osViSetEvent_func_8009B390(s32, s32, s32);
void osSetEventMesg_func_8009B390(s32, s32, s32);
void osCreateThread_func_8009B390(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_8009B390(Struct_D_80134320*);
void gameSchedNotifyClients_func_8009B578(char*,s32);
s32 osRecvMesg_func_8009B578(Struct_D_80129F40*,s32*,s32);
s32 osSetIntMask_func_8009B634();
s32 osSetIntMask_func_8009B684();
s32 osSendMesg_func_8009B70C(char*,void*,s32);
void gameSchedWaitFramebufferFree_func_8009B8E0(char*,char*);
s32 osRecvMesg_func_8009B8E0(Struct_D_80129F40*,s32*,s32);
void osViBlack_func_8009B8E0(u8);
s32 osSendMesg_func_8009B8E0(char*,void*,s32);
void osSpTaskLoad_func_8009B8E0(char*);
void osSpTaskStartGo_func_8009B8E0(s32);
void osViSwapBuffer_func_8009B8E0(s32);
s32 gameSchedAddClient_func_8009BA34(char*,Gfx*,s32);
void gameSchedRemoveClient_func_8009BA34(char*,char*);
s32 osRecvMesg_func_8009BA34(Struct_D_80129F40*,s32*,s32);
void osViSetEvent_func_8009BAEC(s32, s32, s32);
void gameSchedSetRetracePeriod_func_8009BB2C(s32);
void osViSetSpecialFeatures_func_8009BB2C(s32);
void osViSetMode_func_8009BB2C(char*);
void osViSetXScale_func_8009BB2C(f32);
void osViSetYScale_func_8009BB2C(f32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */












void gameSchedCreate(char *a, unsigned char arg1, unsigned char arg2) {
    (*((s32*)((char*)(a)+0x66C))) = 0;
    (*((s32*)((char*)(a)+0x670))) = 0;
    (*((s32*)((char*)(a)+0x674))) = 0;
    (*((s32*)((char*)(a)+0x668))) = 0;
    (*((u32*)((char*)(a)+0x678))) = 1;
    (*((s16*)((char*)(a)))) = 1;
    (*((s16*)((char*)(a)+0x2))) = 3;
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0x74)), ((char*)((char*)(a)+0x74)) + 0x18, 8);
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0xAC)), ((char*)((char*)(a)+0xAC)) + 0x18, 8);
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0xE4)), ((char*)((char*)(a)+0xE4)) + 0x18, 8);
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0x3C)), ((char*)((char*)(a)+0x3C)) + 0x18, 8);
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0x4)), ((char*)((char*)(a)+0x4)) + 0x18, 8);
    osCreateMesgQueue_func_8009B390(((char*)((char*)(a)+0x11C)), ((char*)((char*)(a)+0x11C)) + 0x18, 8);
    osCreateViManager_func_8009B390(0xFE);
    osViSetMode_func_8009B390(D_80133110[arg1]);
    osViBlack_func_8009B390(1);
    osViSetEvent_func_8009B390(((char*)((char*)(a)+0x74)), 0x29A, arg2);
    osSetEventMesg_func_8009B390(4, ((char*)((char*)(a)+0xAC)), 0x29B);
    osSetEventMesg_func_8009B390(9, ((char*)((char*)(a)+0xE4)), 0x29C);
    osSetEventMesg_func_8009B390(14, ((char*)((char*)(a)+0x74)), 0x29D);
    osCreateThread_func_8009B390(((char*)((char*)(a)+0x158)), 0x13, gameSchedEventThread_func_8009B390, a, D_80142C10, 0x78);
    osStartThread_func_8009B390(((char*)((char*)(a)+0x158)));
    osCreateThread_func_8009B390(((char*)((char*)(a)+0x308)), 0x12, gameSchedAudioTaskThread_func_8009B390, a, D_80144C10, 0x6E);
    osStartThread_func_8009B390(((char*)((char*)(a)+0x308)));
    osCreateThread_func_8009B390(((char*)((char*)(a)+0x4B8)), 0x11, gameSchedGfxTaskThread_func_8009B390, a, ((char*)&gameRenderMsgQueue), 0x64);
    osStartThread_func_8009B390(((char*)((char*)(a)+0x4B8)));
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int gameSchedAudioCmdQueue(int arg0) {
    return arg0 + 4; /* &sched->audioCmdQueue */
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void *gameSchedGfxCmdQueue(void *a0) { return (char *)a0 + 0x3C; /* &sched->gfxCmdQueue */ }

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameSchedEventThread(char *a0) {
    int x;
    x = 0;
    while (1) {
        osRecvMesg_func_8009B578(a0 + 0x74, &x, 1); /* &sched->retraceQueue */
        gameSchedEventCount++;
        switch (x) {
        case 0x29A:
            gameSchedNotifyClients_func_8009B578(a0, a0); /* &sched->retraceMsgType */
            break;
        case 0x29D:
            gameSchedNotifyClients_func_8009B578(a0, a0 + 2); /* &sched->eventMsgType */
            break;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int gameSchedAddClient(char *a0, Gfx *a1, int a2) {
    int x;
    x = osSetIntMask_func_8009B634(1);
    ((GameSchedClient*)a1)->queue = (void*)a2;
    ((GameSchedClient*)a1)->next = ((GameScheduler*)a0)->clientList;
    ((GameScheduler*)a0)->clientList = (GameSchedClient*)a1;
    return osSetIntMask_func_8009B634(x);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameSchedRemoveClient(char *arg0, char *arg1) {
    char *cur;
    char *prev;
    int v;
    cur = (char*)((GameScheduler*)arg0)->clientList;
    prev = 0;
    v = osSetIntMask_func_8009B684(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                ((GameSchedClient*)prev)->next = ((GameSchedClient*)arg1)->next;
            } else {
                ((GameScheduler*)arg0)->clientList = ((GameSchedClient*)arg1)->next;
            }
            break;
        }
        prev = cur;
        cur = (char*)((GameSchedClient*)cur)->next;
    }
    osSetIntMask_func_8009B684(v);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameSchedNotifyClients(char *a0, int a1) {
    char *s0;
    s0 = (char*)((GameScheduler*)a0)->clientList;
    while (s0 != 0) {
        osSendMesg_func_8009B70C(((GameSchedClient*)s0)->queue, a1, 0);
        s0 = (char*)((GameSchedClient*)s0)->next;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void osRecvMesg_func_8009B75C(void *, char **, u8);
void osSendMesg_func_8009B75C(void *, void *, u8);
void osWritebackDCacheAll_func_8009B75C(void);
void osSpTaskYield_func_8009B75C(void);
s32 osSpTaskYielded_func_8009B75C(void *);
void osSpTaskLoad_func_8009B75C(void *);
void osSpTaskStartGo_func_8009B75C(void *);
void gameSchedAudioTaskThread_func_8009B75C(char *obj) {
    char *sp54;
    char *sp50;
    s32 state;
    char *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        osRecvMesg_func_8009B75C(((u8*)((char*)(obj)+0x4)), &sp50, 1);
        osWritebackDCacheAll_func_8009B75C();
        unk = (*((char**)((char*)(obj)+0x66C)));
        if (unk != 0) {
            osSpTaskYield_func_8009B75C();
            osRecvMesg_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
            if (osSpTaskYielded_func_8009B75C((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        (*((char**)((char*)(obj)+0x670))) = sp50;
        osSpTaskLoad_func_8009B75C((u8 *)sp50 + 0x10);
        osSpTaskStartGo_func_8009B75C((u8 *)sp50 + 0x10);
        osRecvMesg_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        (*((char**)((char*)(obj)+0x670))) = 0;
        if ((*((s32*)((char*)(obj)+0x674))) != 0) {
            osSendMesg_func_8009B75C((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            osSpTaskLoad_func_8009B75C((u8 *)unk + 0x10);
            osSpTaskStartGo_func_8009B75C((u8 *)unk + 0x10);
        } else if (state == 2) {
            osSendMesg_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        }
        osSendMesg_func_8009B75C((*((void**)((char*)(sp50)+0x50))), (*((void**)((char*)(sp50)+0x54))), 1);
        state = 0;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 
  
 
void gameSchedGfxTaskThread(char *arg0) {
    void *sp44; char *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        osRecvMesg_func_8009B8E0(((char*)((char*)(arg0)+0x3C)), &sp40, 1);
        gameSchedWaitFramebufferFree_func_8009B8E0(arg0, sp40);
        if ((*((s32*)((char*)(arg0)+0x670))) != 0) {
            (*((char**)((char*)(arg0)+0x674))) = sp40;
            osRecvMesg_func_8009B8E0(((char*)((char*)(arg0)+0x11C)), (char **)&sp44, 1);
            (*((char**)((char*)(arg0)+0x674))) = 0;
        }
        (*((s32*)((char*)(arg0)+0x66C))) = (s32)sp40;
        osSpTaskLoad_func_8009B8E0((char *)sp40 + 0x10);
        osSpTaskStartGo_func_8009B8E0((char *)sp40 + 0x10);
        osRecvMesg_func_8009B8E0(((char*)((char*)(arg0)+0xAC)), (char **)&sp44, 1);
        (*((s32*)((char*)(arg0)+0x66C))) = 0;
        osRecvMesg_func_8009B8E0(((char*)((char*)(arg0)+0xE4)), (char **)&sp44, 1);
        if ((*((s32*)((char*)(arg0)+0x678))) != 0) { osViBlack_func_8009B8E0(0); (*((s32*)((char*)(arg0)+0x678))) = 0; }
        if ((*((s32*)((char*)(sp40)+0x8))) & 0x40) osViSwapBuffer_func_8009B8E0((*((s32*)((char*)(sp40)+0xC))));
        osSendMesg_func_8009B8E0((*((s32*)((char*)(sp40)+0x50))), (*((s32*)((char*)(sp40)+0x54))), 1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void gameSchedWaitFramebufferFree(char *arg0, char *arg1) {
    int sp44;
    char sp3C[8];
    int x;
    sp44 = 0;
    x = (*((s32*)((char*)(arg1)+0xC)));
    while (osViGetCurrentFramebuffer() == x || osViGetNextFramebuffer() == x) {
        gameSchedAddClient_func_8009BA34(arg0, &sp3C, arg0 + 0x11C);
        osRecvMesg_func_8009BA34(arg0 + 0x11C, &sp44, 1);
        gameSchedRemoveClient_func_8009BA34(arg0, &sp3C);
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameSchedSetRetracePeriod(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    osViSetEvent_func_8009BAEC(&gameSchedRetraceQueue, 0x29A, arg0);
    gameRetracePeriod = arg0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

extern int osTvType_func_8009BB2C;







void gameSetVideoMode(int arg0, int arg1, float arg2, float arg3) {
    (*((s32*)&gameScissorLeft)) = ((s32*)&gameScissorTop)[0] = 0;
    if (arg0 != 0) {
        if (osViGetCurrentMode() != 11) {
            gameHiResMode = 1;
            ((s32*)&gameFramebuffers)[0] = 0x802D4000;
            ((s32*)&gameFramebuffers)[1] = 0x8036A000;
            gameScreenWidth = ((s32*)&gameScissorRight)[0] = 0x280;
            gameScreenHeight = ((s32*)&gameScissorBottom)[0] = 0x1E0;
            if (osTvType_func_8009BB2C == 1) {
                osViSetMode_func_8009BB2C(D_80133480);
            } else {
                osViSetMode_func_8009BB2C(D_80133D40);
            }
            osViSetSpecialFeatures_func_8009BB2C(0x5A);
        }
    } else {
        if (osViGetCurrentMode() != 2) {
            gameHiResMode = 0;
            ((s32*)&gameFramebuffers)[0] = 0x803B5000;
            ((s32*)&gameFramebuffers)[1] = 0x803DA800;
            gameScreenWidth = ((s32*)&gameScissorRight)[0] = 0x140;
            gameScreenHeight = ((s32*)&gameScissorBottom)[0] = 0xF0;
            if (osTvType_func_8009BB2C == 1) {
                osViSetMode_func_8009BB2C(D_801331B0);
            } else {
                osViSetMode_func_8009BB2C(D_80133A70);
            }
            osViSetSpecialFeatures_func_8009BB2C(0x5A);
        }
    }
    osViSetXScale_func_8009BB2C(arg2);
    osViSetYScale_func_8009BB2C(arg3);
    gameSchedSetRetracePeriod_func_8009BB2C(arg1);
}
