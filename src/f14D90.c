#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void mainThreadEntry_main(s32);
void osCreateThread_main(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_main(Struct_D_80134320*);
void osInitialize_main(void);
void gameThreadEntry_func_800AA1EC(s32);
void osCreateThread_func_800AA1EC(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AA1EC(Struct_D_80134320*);
void osCreatePiManager_func_800AA1EC(s32, void*, void*, s32);
void osCreateMesgQueue_func_800AA280(char*,s32,s32);
void osSetEventMesg_func_800AA280(s32, s32, s32);
s32 osContInit_func_800AA280(void*, s32, s32);
s32 osContSetCh_func_800AA2E0(u8);
void gameControllerThread_func_800AABF0(void);
void osCreateThread_func_800AABF0(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AABF0(Struct_D_80134320*);

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void main(void) {
    osInitialize_main();
    osCreateThread_main(&D_8016D550, 1, mainThreadEntry_main, 0, &D_8016F8B0, 1);
    osStartThread_main(&D_8016D550);
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void mainThreadEntry(s32 arg0) {
    osCreatePiManager_func_800AA1EC(0x96, D_80181D78, D_80181CB0, 0x32);
    osCreateThread_func_800AA1EC(D_8016D700, 3, gameThreadEntry_func_800AA1EC, arg0, D_801718B0, 5);
    osStartThread_func_800AA1EC(D_8016D700);
    while (1) {
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
u8 gameInitControllers(void) {
    u8 c;
    osCreateMesgQueue_func_800AA280(&gameContMsgQueue, &gameContMsgBuffer, 1);
    osSetEventMesg_func_800AA280(5, &gameContMsgQueue, 0);
    osContInit_func_800AA280(&gameContMsgQueue, &c, &gameContQueryData);
    return c;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int gameRequestControllerQuery(int arg0) {
    int r;
    osContSetCh_func_800AA2E0(2); gameContQueryRequest = arg0 + 1;
    while (gameContQueryRequest != 0) {}
    r = ((gamePakRecords.unk18 << 1) | gamePakRecords.unk4) & 0xFF;
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/gameControllerThread.s")

/* Converted wave176 w1 proposal (needs globals-841E8): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
void gameStartControllerThread(void*a){
osCreateThread_func_800AABF0(gameControllerThreadStruct,
2,
gameControllerThread_func_800AABF0,
a,
gameControllerThreadStack,
0x73);
osStartThread_func_800AABF0(gameControllerThreadStruct);}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameUpdateRumbleMotors(void) {
    int i;
    Struct_D_80182000 *s;
    for (i = 0, s = ((Struct_D_80182000*)&gamePakRecords); i < 2; i++, s = (Struct_D_80182000*)((char*)s + 20)) {
        if (s->motorCommand != 0) {
            continue;
        }
        if (gamePadConnected[i] == 0) {
            continue;
        }
        if (s->pakType != 2) {
            continue;
        }
        if (s->rumbleDuration != 0) {
            s->rumbleDuration--;
        } else {
            s->rumbleRate = 0;
        }
        if (s->motorOffTimer > 0) {
            s->motorOffTimer--;
            s->motorCommand = 2;
        }
        if (s->rumbleRate == 0) {
            if (s->motorOn != 1) {
                continue;
            }
            s->motorOffTimer = 2;
            s->motorCommand = 2;
        } else {
s->rumblePhase += s->rumbleRate;
            if ((s->rumblePhase & 0xFF00) != 0) { if (s->motorOn != 1) { s->motorCommand = 1; } } else if (s->motorOn == 1) { s->motorOffTimer = 2; s->motorCommand = 2; }
            s->rumblePhase &= 0xFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameSetRumbleMotor(int a0, unsigned short a1, unsigned short a2) {
    if (a0 < 2 && a1 < 0x101 && D_8020FF80[a0] != 0) {
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0xE))) = a1;
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0x10))) = 0;
        (*((u16*)((char*)(((char*)&gamePakRecords+(a0)*20))+0x12))) = a2;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameStopRumbleMotors(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if ((*(Struct_D_80182000*)((char*)&gamePakRecords + (i)*20)).pakType == 2) { (*((s16*)&((*(Struct_D_80182000*)((char*)&gamePakRecords + (i)*20)).motorCommand))) = 3; }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int gameSubmitPakRequest(int arg0, char *arg1) {
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((volatile int*)&gamePakRequestPending)) = 1;
    (*((char**)&gamePakRequestPtr)) = (char *)arg1;
    while ((*((volatile int*)&gamePakRequestPending)) != 0) {
    }
    return (*((s32*)((char*)(gamePakRequestPtr)+0x30)));
}
