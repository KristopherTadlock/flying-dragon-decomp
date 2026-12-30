/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */








void gameInitMusicPlayer(u8 arg0) {
    Struct_D_801297E4 *p;
    int size;
    (*((void**)&gameSequenceBuffer)) = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x10000);
    (gameSeqpConfig.maxChannels) = 0x20;
    (gameSeqpConfig.maxEvents) = 0x40;
    (gameSeqpConfig.maxVoices) = 0x10;
    (gameSeqpConfig.heap) = ((char*)&gameAudioHeap);
    (gameSeqpConfig.unk10) = 0;
    (gameSeqpConfig.unk14) = 0;
    (gameSeqpConfig.unk18) = 0;
    (gameSeqpConfig.unk9) = 0;
    alSeqpNew(((char*)&gameSeqPlayer), &gameSeqpConfig);
    p = &(((Struct_D_801297E4*)&D_801297E4)[arg0]);
    gameLoadSequenceTable((p->unk8));
    func_80109A38((*((s32*)&gameSequenceTable)), (p->unk8));
    size = (p->unk4) - (p->unk0);
    (*((char**)&D_801295B4)) = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, size);
    gameRomDmaRead((p->unk0), (*((char**)&D_801295B4)), size);
    alBnkfNew((*((char**)&D_801295B4)), (p->unkC));
    alSeqpSetBank(((char*)&gameSeqPlayer), (*((s32*)((char*)(D_801295B4)+0x4))));
}
