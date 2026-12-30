/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */












void gameSchedCreate(char *a, unsigned char arg1, unsigned char arg2) {
    (*((s32*)((char*)(a)+0x66C))) = 0;
    (*((s32*)((char*)(a)+0x670))) = 0;
    (*((s32*)((char*)(a)+0x674))) = 0;
    (*((s32*)((char*)(a)+0x668))) = 0;
    (*((u32*)((char*)(a)+0x678))) = 1;
    (*((s16*)((char*)(a)))) = 1;
    (*((s16*)((char*)(a)+0x2))) = 3;
    osCreateMesgQueue(((char*)((char*)(a)+0x74)), ((char*)((char*)(a)+0x74)) + 0x18, 8);
    osCreateMesgQueue(((char*)((char*)(a)+0xAC)), ((char*)((char*)(a)+0xAC)) + 0x18, 8);
    osCreateMesgQueue(((char*)((char*)(a)+0xE4)), ((char*)((char*)(a)+0xE4)) + 0x18, 8);
    osCreateMesgQueue(((char*)((char*)(a)+0x3C)), ((char*)((char*)(a)+0x3C)) + 0x18, 8);
    osCreateMesgQueue(((char*)((char*)(a)+0x4)), ((char*)((char*)(a)+0x4)) + 0x18, 8);
    osCreateMesgQueue(((char*)((char*)(a)+0x11C)), ((char*)((char*)(a)+0x11C)) + 0x18, 8);
    osCreateViManager(0xFE);
    osViSetMode(D_80133110[arg1]);
    osViBlack(1);
    osViSetEvent(((char*)((char*)(a)+0x74)), 0x29A, arg2);
    osSetEventMesg(4, ((char*)((char*)(a)+0xAC)), 0x29B);
    osSetEventMesg(9, ((char*)((char*)(a)+0xE4)), 0x29C);
    osSetEventMesg(14, ((char*)((char*)(a)+0x74)), 0x29D);
    osCreateThread(((char*)((char*)(a)+0x158)), 0x13, gameSchedEventThread, a, D_80142C10, 0x78);
    osStartThread(((char*)((char*)(a)+0x158)));
    osCreateThread(((char*)((char*)(a)+0x308)), 0x12, gameSchedAudioTaskThread, a, D_80144C10, 0x6E);
    osStartThread(((char*)((char*)(a)+0x308)));
    osCreateThread(((char*)((char*)(a)+0x4B8)), 0x11, gameSchedGfxTaskThread, a, ((char*)&gameRenderMsgQueue), 0x64);
    osStartThread(((char*)((char*)(a)+0x4B8)));
}
