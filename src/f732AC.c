#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* alHeapAlloc_func_801096C0(s32,s32,char*,u32,u32);
void __alSeqpHandler_func_801096C0(void);
void __alEvtqNew_func_801096C0(char*,char*,s32);
void __alSeqpResetChannels_func_801096C0(char*);
void __alSynAddPlayer_func_801096C0(char*,char*);

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/__alSeqpHandleTempo.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/__alSeqpProcessEvent.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/__alSeqpHandler.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void alSeqpNew(char *arg0, char *arg1) {
    char buf[16]; s32 sp2C;
    char *node;
    s32 pad1; s32 pad2; s32 i;
    sp2C = (*((s32*)((char*)(arg1)+0xC)));
    (*((s32*)((char*)(arg0)+0x20))) = 0;
    (*((s32*)((char*)(arg0)+0x18))) = 0;
    (*((void**)((char*)(arg0)+0x14))) = (*((void**)&__alSynth));
    (*((s16*)((char*)(arg0)+0x30))) = 0xFF;
    (*((s32*)((char*)(arg0)+0x24))) = 0x1E8;
    (*((s32*)((char*)(arg0)+0x28))) = 0;
    (*((s32*)((char*)(arg0)+0x2C))) = 0;
    (*((s16*)((char*)(arg0)+0x32))) = 0x7FFF;
    (*((s32*)((char*)(arg0)+0x5C))) = 0x3E80;
    (*((s32*)((char*)(arg0)+0x1C))) = 0;
    (*((s32*)((char*)(arg0)+0x70))) = (*((s32*)((char*)(arg1)+0x10)));
    (*((s32*)((char*)(arg0)+0x74))) = (*((s32*)((char*)(arg1)+0x14)));
    (*((s32*)((char*)(arg0)+0x78))) = (*((s32*)((char*)(arg1)+0x18)));
    (*((s16*)((char*)(arg0)+0x38))) = 9;
    (*((u8*)((char*)(arg0)+0x34))) = (*((u8*)((char*)(arg1)+0x8)));
    (*((void**)((char*)(arg0)+0x60))) = alHeapAlloc_func_801096C0(0, 0, sp2C, (*((u8*)((char*)(arg1)+0x8))), 0x10);
    __alSeqpResetChannels_func_801096C0(arg0);
    node = alHeapAlloc_func_801096C0(0, 0, sp2C, (*((s32*)((char*)(arg1)))), 0x38);
    (*((char**)((char*)(arg0)+0x6C))) = 0;
    i = 0;
    if ((*((s32*)((char*)(arg1)))) > 0) {
        char *q = node;
        do {
            i++;
            (*((char**)((char*)(q)))) = (*((char**)((char*)(arg0)+0x6C)));
            (*((char**)((char*)(arg0)+0x6C))) = q;
            q += 56;
        } while (i < (*((s32*)((char*)(arg1)))));
    }
    (*((s32*)((char*)(arg0)+0x64))) = 0;
    (*((s32*)((char*)(arg0)+0x68))) = 0;
    __alEvtqNew_func_801096C0(((char*)((char*)(arg0)+0x48)), alHeapAlloc_func_801096C0(0, 0, sp2C, (*((s32*)((char*)(arg1)+0x4))), 0x1C), (*((s32*)((char*)(arg1)+0x4))));
    (*((s32*)((char*)(arg0)))) = 0;
    (*((void**)((char*)(arg0)+0x8))) = __alSeqpHandler_func_801096C0;
    (*((void**)((char*)(arg0)+0x4))) = arg0;
    __alSynAddPlayer_func_801096C0((*((void**)&__alSynth)), arg0);
}
