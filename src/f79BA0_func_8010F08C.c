#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

extern void __alBusInit_func_8010F08C();
extern int alHeapAlloc_func_8010F08C();
extern int func_80110480_func_8010F08C;
extern int __alSynVoiceProcess_func_8010F08C;

void func_8010F08C(char *a, int arg1) {
__alBusInit_func_8010F08C(a, &__alSynVoiceProcess_func_8010F08C, &func_80110480_func_8010F08C, 1);
(*((s32*)((char*)(a)+0x14))) = alHeapAlloc_func_8010F08C(0, 0, arg1, 1, 0x20);
(*((s32*)((char*)(a)+0x24))) = 1;
(*((s32*)((char*)(a)+0x30))) = 0;
(*((s32*)((char*)(a)+0x1C))) = 0;
(*((s32*)((char*)(a)+0x28))) = 0;
(*((s32*)((char*)(a)+0x2C))) = 0;
(*((f32*)((char*)(a)+0x20))) = 0.0f;
(*((f32*)((char*)(a)+0x18))) = 1.0f;
}
