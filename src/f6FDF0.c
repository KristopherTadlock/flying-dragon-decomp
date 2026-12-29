#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void osSetThreadPri_func_801051F0();
void osCreateMesgQueue_func_801051F0();
void osSetEventMesg_func_801051F0();
void osCreateThread_func_801051F0();
void osStartThread_func_801051F0();
void __osPiInitHandles_func_801051F0();
s32 osGetThreadPri_func_801051F0();
s32 __osDisableInt_func_801051F0();
void __osRestoreInt_func_801051F0();
void __osPiCreateAccessQueue_func_801051F0();
void osPiRawStartDma_func_801051F0();
void osEPiRawStartDma_func_801051F0();
void func_8010D400_func_801051F0();
/* osCreatePiManager_func_801051F0 (osCreatePiManager_func_801051F0): Create the PI manager thread and command queue. */
void osCreatePiManager_func_801051F0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;
    if (D_801342B0.unk0 == 0) {
        __osPiInitHandles_func_801051F0();
        osCreateMesgQueue_func_801051F0(arg1, arg2, arg3);
        osCreateMesgQueue_func_801051F0(&D_8020E8C0, &D_8020E8D8, 1);
        if (D_801343D0 == 0) {
            __osPiCreateAccessQueue_func_801051F0();
        }
        osSetEventMesg_func_801051F0(8, &D_8020E8C0, 0x22222222);
        sp28 = -1;
        temp_v0 = osGetThreadPri_func_801051F0(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            osSetThreadPri_func_801051F0(0, arg0);
        }
        sp2C = __osDisableInt_func_801051F0();
        D_801342B0.unk0 = 1;
        D_801342B0.unk4 = &D_8020D710;
        D_801342B0.unk8 = arg1;
        D_801342B0.unkC = &D_8020E8C0;
        D_801342B0.unk10 = &D_8020EAC8;
        D_801342B0.unk14 = osPiRawStartDma_func_801051F0;
        D_801342B0.unk18 = osEPiRawStartDma_func_801051F0;
        osCreateThread_func_801051F0(&D_8020D710, 0, func_8010D400_func_801051F0, &D_801342B0, &D_8020E8C0, arg0);
        osStartThread_func_801051F0(&D_8020D710);
        __osRestoreInt_func_801051F0(sp2C);
        if (sp28 != -1) {
            osSetThreadPri_func_801051F0(0, sp28);
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

#define IO_READ(a) (*(volatile u32 *)(a))
void __osPiInitHandles(void) {
    (*((u8*)((char*)(&D_8020D620)+0x5))) = IO_READ(0xA4600014);
    (*((u8*)((char*)(&D_8020D620)+0x8))) = IO_READ(0xA4600018);
    (*((u8*)((char*)(&D_8020D620)+0x6))) = IO_READ(0xA460001C);
    (*((u8*)((char*)(&D_8020D620)+0x7))) = IO_READ(0xA4600020);
    (*((u8*)((char*)(&D_8020D620)+0x9))) = 0;
    (*((u8*)((char*)(&D_8020D698)+0x5))) = IO_READ(0xA4600024);
    (*((u8*)((char*)(&D_8020D698)+0x8))) = IO_READ(0xA4600028);
    (*((u8*)((char*)(&D_8020D698)+0x6))) = IO_READ(0xA460002C);
    (*((u8*)((char*)(&D_8020D698)+0x7))) = IO_READ(0xA4600030);
    (*((u8*)((char*)(&D_8020D698)+0x9))) = 1;
}
