/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void osRecvMesg(void *, char **, u8);
void osSendMesg(void *, void *, u8);
void osWritebackDCacheAll(void);
void osSpTaskYield(void);
s32 osSpTaskYielded(void *);
void osSpTaskLoad(void *);
void osSpTaskStartGo(void *);
void gameSchedAudioTaskThread(char *obj) {
    char *sp54;
    char *sp50;
    s32 state;
    char *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        osRecvMesg(((u8*)((char*)(obj)+0x4)), &sp50, 1);
        osWritebackDCacheAll();
        unk = (*((char**)((char*)(obj)+0x66C)));
        if (unk != 0) {
            osSpTaskYield();
            osRecvMesg(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
            if (osSpTaskYielded((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        (*((char**)((char*)(obj)+0x670))) = sp50;
        osSpTaskLoad((u8 *)sp50 + 0x10);
        osSpTaskStartGo((u8 *)sp50 + 0x10);
        osRecvMesg(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        (*((char**)((char*)(obj)+0x670))) = 0;
        if ((*((s32*)((char*)(obj)+0x674))) != 0) {
            osSendMesg((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            osSpTaskLoad((u8 *)unk + 0x10);
            osSpTaskStartGo((u8 *)unk + 0x10);
        } else if (state == 2) {
            osSendMesg(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        }
        osSendMesg((*((void**)((char*)(sp50)+0x50))), (*((void**)((char*)(sp50)+0x54))), 1);
        state = 0;
    }
}
