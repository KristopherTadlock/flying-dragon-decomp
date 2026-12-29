#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __alUnlink_func_80112F60(char*);
void __alLink_func_80112F60(char*,char**);
void __alSeqpResetChannel_func_80113064(char*,s32);
void __alSeqpResetChannels_func_801130D4(char*);
void* alHeapAlloc_func_801130D4(s32,s32,char*,u32,u32);
void __alEvtqNew_func_801130D4(char*,char*,s32);
void __alCSeqpHandler_func_801130D4(void);
void __alSynAddPlayer_func_801130D4(char*,char*);

#pragma GLOBAL_ASM("asm/nonmatchings/f7CD1C/__alCSeqpProcessEvent.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7CD1C/__alCSeqpHandler.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void __alCSeqpFlushEvents(char *a0, char *a1)
{
    Struct_D_80129F40 *n;
    Struct_D_80129F40 *next;
    short type;
    for (n = (*((Struct_D_80129F40**)((char*)(a0)+0x50))); n != 0; n = next) {
        type = (n->unkC);
        next = (*((Struct_D_80129F40**)((char*)(n))));
        if ((type == 0x16 || type == 0x17) && a1 == (*((void**)((char*)(n)+0x10)))) {
            (*((void (**)(void *))((char*)(a0)+0x78)))((*((void**)((char*)(n)+0x14))));
            __alUnlink_func_80112F60(n);
            if (next != 0)
                (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(n)+0x8)));
            __alLink_func_80112F60(n, &(((char*)((char*)(a0)+0x48))[0]));
            if (type == 0x16)
                (*((u8*)((char*)(a1)+0x37))) &= 0xFE;
            else
                (*((u8*)((char*)(a1)+0x37))) &= 0xFD;
            if ((*((u8*)((char*)(a1)+0x37))) == 0)
                return;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void __alSeqpResetChannels(char *arg0) {
    int i;
    for (i = 0; i < (*((u8*)((char*)(arg0)+0x34))); i++) {
        (*((s32*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(i)*16))))) = 0;
        __alSeqpResetChannel_func_80113064(arg0, i);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void alCSeqpNew(char *arg0, char *arg1) {
    char pad[16]; int temp;
    void *p;
    int i;
    temp = (*((s32*)((char*)(arg1)+0xC)));
    (*((s32*)((char*)(arg0)+0x20))) = 0;
    (*((s32*)((char*)(arg0)+0x18))) = 0;
    (*((s32*)((char*)(arg0)+0x14))) = (*((s32*)&__alSynth));
    (*((s16*)((char*)(arg0)+0x30))) = 0xFF;
    (*((s32*)((char*)(arg0)+0x24))) = 0x1E8;
    (*((s32*)((char*)(arg0)+0x28))) = 0;
    (*((s32*)((char*)(arg0)+0x2C))) = 0;
    (*((s16*)((char*)(arg0)+0x32))) = 0x7FFF;
    (*((u8*)((char*)(arg0)+0x35))) = (*((u8*)((char*)(arg1)+0x9)));
    (*((s32*)((char*)(arg0)+0x5C))) = 0x3E80;
    (*((s32*)((char*)(arg0)+0x1C))) = 0;
    (*((s32*)((char*)(arg0)+0x70))) = (*((s32*)((char*)(arg1)+0x10)));
    (*((s32*)((char*)(arg0)+0x74))) = (*((s32*)((char*)(arg1)+0x14)));
    (*((s32*)((char*)(arg0)+0x78))) = (*((s32*)((char*)(arg1)+0x18)));
    (*((s32*)((char*)(arg0)+0x7C))) = 0;
    (*((s32*)((char*)(arg0)+0x80))) = 0;
    (*((s32*)((char*)(arg0)+0x84))) = 0;
    (*((s16*)((char*)(arg0)+0x38))) = 9;
    (*((u8*)((char*)(arg0)+0x34))) = (*((u8*)((char*)(arg1)+0x8)));
    (*((s32*)((char*)(arg0)+0x60))) = (int)alHeapAlloc_func_801130D4(0, 0, temp, (*((u8*)((char*)(arg1)+0x8))), 0x10);
    __alSeqpResetChannels_func_801130D4(arg0);
    p = alHeapAlloc_func_801130D4(0, 0, temp, (*((s32*)((char*)(arg1)))), 0x38);
    (*((void**)((char*)(arg0)+0x6C))) = 0;
    i = 0;
    if ((*((s32*)((char*)(arg1)))) > 0) {
        void *q = p;
        do {
            i++;
            *(void **)q = (*((void**)((char*)(arg0)+0x6C)));
            (*((void**)((char*)(arg0)+0x6C))) = q;
            q = (char *)q + 0x38;
        } while (i < (*((s32*)((char*)(arg1)))));
    }
    (*((s32*)((char*)(arg0)+0x64))) = 0;
    (*((s32*)((char*)(arg0)+0x68))) = 0;
    __alEvtqNew_func_801130D4(((char*)((char*)(arg0)+0x48)), alHeapAlloc_func_801130D4(0, 0, temp, (*((s32*)((char*)(arg1)+0x4))), 0x1C), (*((s32*)((char*)(arg1)+0x4))));
    (*((s32*)((char*)(arg0)))) = 0;
    (*((void**)((char*)(arg0)+0x8))) = (void *)__alCSeqpHandler_func_801130D4;
    (*((void**)((char*)(arg0)+0x4))) = arg0;
    __alSynAddPlayer_func_801130D4((*((s32*)&__alSynth)), arg0);
}
