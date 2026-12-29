/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void osSetThreadPri();
void osCreateMesgQueue();
void osSetEventMesg();
void osCreateThread();
void osStartThread();
void __osPiInitHandles();
s32 osGetThreadPri();
s32 __osDisableInt();
void __osRestoreInt();
void __osPiCreateAccessQueue();
void osPiRawStartDma();
void osEPiRawStartDma();
void func_8010D400();
/* osCreatePiManager (func_801051F0): Create the PI manager thread and command queue. */
void osCreatePiManager(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;
    if (D_801342B0.unk0 == 0) {
        __osPiInitHandles();
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(&D_8020E8C0, &D_8020E8D8, 1);
        if (D_801343D0 == 0) {
            __osPiCreateAccessQueue();
        }
        osSetEventMesg(8, &D_8020E8C0, 0x22222222);
        sp28 = -1;
        temp_v0 = osGetThreadPri(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        sp2C = __osDisableInt();
        D_801342B0.unk0 = 1;
        D_801342B0.unk4 = &D_8020D710;
        D_801342B0.unk8 = arg1;
        D_801342B0.unkC = &D_8020E8C0;
        D_801342B0.unk10 = &D_8020EAC8;
        D_801342B0.unk14 = osPiRawStartDma;
        D_801342B0.unk18 = osEPiRawStartDma;
        osCreateThread(&D_8020D710, 0, func_8010D400, &D_801342B0, &D_8020E8C0, arg0);
        osStartThread(&D_8020D710);
        __osRestoreInt(sp2C);
        if (sp28 != -1) {
            osSetThreadPri(0, sp28);
        }
    }
}
