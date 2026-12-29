/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void __alBusInit();
extern int alHeapAlloc();
extern int func_80110480;
extern int __alSynVoiceProcess;

void func_8010F08C(char *a, int arg1) {
__alBusInit(a, &__alSynVoiceProcess, &func_80110480, 1);
(*((s32*)((char*)(a)+0x14))) = alHeapAlloc(0, 0, arg1, 1, 0x20);
(*((s32*)((char*)(a)+0x24))) = 1;
(*((s32*)((char*)(a)+0x30))) = 0;
(*((s32*)((char*)(a)+0x1C))) = 0;
(*((s32*)((char*)(a)+0x28))) = 0;
(*((s32*)((char*)(a)+0x2C))) = 0;
(*((f32*)((char*)(a)+0x20))) = 0.0f;
(*((f32*)((char*)(a)+0x18))) = 1.0f;
}
