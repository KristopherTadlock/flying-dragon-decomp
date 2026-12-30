#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* gameInitAudioDmaCache_func_800AAE30(Struct_D_80200AD8**);
void osCreateMesgQueue_func_800AAE30(char*,s32,s32);
void alHeapInit_func_800AAE30(char*,s32,s32);
void* alHeapAlloc_func_800AAE30(s32,s32,char*,u32,u32);
s32 osAiSetFrequency_func_800AAE30(u32);
void alInit_func_800AAE30(s32*, s32*);
u32 gameAudioDmaCacheFetch_func_800AB18C(s32, s32);
void* alHeapAlloc_func_800AB18C(s32,s32,char*,u32,u32);
void __alLink_func_800AB18C(char*,char**);
void __alUnlink_func_800AB284(char*);
void __alLink_func_800AB284(char*,char**);
void gameAudioThread_func_800AB78C(void*);
void osCreateThread_func_800AB78C(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AB78C(Struct_D_80134320*);
void gameLoadSequenceTable_func_800AB7E0(s32);
s32 gameRomDmaRead_func_800AB7E0(s32, s32, s32);
void* alHeapAlloc_func_800AB7E0(s32,s32,char*,u32,u32);
void alSeqpNew_func_800AB7E0(char*,char*);
void alBnkfNew_func_800AB7E0(void*, s32);
void func_80109A38_func_800AB7E0(char*,s32);
void alSeqpSetBank_func_800AB7E0(char*,s32);
void gameStopSequence_func_800AB910(void);
s32 gameRomDmaRead_func_800AB910(s32, s32, s32);
void alSeqpSetVol_func_800AB9B4(char*,s16);
void alSeqNew_func_800AB9B4(void*, void*);
void alSeqpSetSeq_func_800AB9B4(char*, s32);
s32 alSeqpPlay_func_800AB9B4(char*);
void alSeqpSetVol_func_800ABA28(char*,s16);
s32 alSeqpPlay_func_800ABA28(char*);
void alSeqpStop_func_800ABA5C(char*);
s32 alSeqpGetState_func_800ABA80(char*);
void* alHeapAlloc_func_800ABAA4(s32,s32,char*,u32,u32);
s32 func_8010AC14_func_800ABAA4();
void alSndpDeallocate_func_800ABD30(Struct_8010ADF0S*, short);
void alSndpSetSound_func_800ABF20(char*,s16);
void alSndpStop_func_800ABF20(Struct_D_80208FB4*);
s32 gameWaitFrames_func_800ABF74();
void alSndpSetSound_func_800ABF74(char*,s16);
void alSndpStop_func_800ABF74(Struct_D_80208FB4*);
s32 gameWaitFrames_func_800AC05C();
void alSndpSetSound_func_800AC05C(char*,s16);
void alSndpStop_func_800AC05C(Struct_D_80208FB4*);
void alSndpSetSound_func_800AC160(char*,s16);
s32 alSndpGetState_func_800AC160(Struct_D_80208FB4*);
void alSndpSetSound_func_800AC1B4(char*,s16);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */







void gameInitAudio(void) {
    alHeapInit_func_800AAE30(((char*)&gameAudioHeap), &D_80184200, 0x7A120);
    D_801FE320 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x9C40);
    D_801FE324 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x9C40);
    D_801FE328 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x40);
    D_801FE32C = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x40);
    D_801FE330 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    D_801FE334 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    D_801FE338 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    osCreateMesgQueue_func_800AAE30(&gameAudioDmaMsgQueue, &gameAudioDmaQueueMsgBuffer, 1);
    osCreateMesgQueue_func_800AAE30(&D_801FE368, &D_801FE384, 1);
    gameSynConfig.outputRate = osAiSetFrequency_func_800AAE30(0x5622);
    gameSynConfig.maxVVoices = 0x40;
    gameSynConfig.maxPVoices = 0x30;
    gameSynConfig.maxUpdates = 0x40;
    gameSynConfig.dmaproc = gameInitAudioDmaCache_func_800AAE30;
    gameSynConfig.fxType = 1;
    gameSynConfig.heap = ((char*)&gameAudioHeap);
    gameSynConfig.params = 0;
    alInit_func_800AAE30(&gameAudioGlobals, &gameSynConfig);
    gameAudioDmaCache.initialized = 0;
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Audio DMA node cache (semantics confident, wave189 w4 read).
 * u32 gameAudioDmaCacheFetch(s32 addr, s32 len)
 * PROTOTYPE FIX REQUIRED ON INTEGRATION: include/prototypes.h
 * currently declares `void gameAudioDmaCacheFetch(void);` -- that one line
 * must become `u32 gameAudioDmaCacheFetch(s32, s32);` for this clean C to
 * compile in the piece. Validated here against a corrected copy
 * of prototypes.h in the build directory only. The incoming a2
 * is stored to the stack in the asm and never read.
 * D_801FE388 (DMA message array) is not in include/globals.h,
 * local extern below; gameAudioDmaCache is a header struct, cast to
 * char* at the use site.
 *
 * Cache head gameAudioDmaCache: +4 used-node list, +8 free-node list.
 * Node: +0 next, +4 prev, +8 start addr, +C last-use stamp
 * (gameAudioDmaStamp), +0x10 buffer. Searches the used list for a node
 * with start <= addr and start+0x1000 >= addr+len; on a hit,
 * stamps it and returns osVirtualToPhysical(buffer+addr-start).
 * On a miss, takes a free node (returning the first used node's
 * buffer + 0x80000000 if none -- the asm dereferences the used
 * head even if it is null), unlinks it from the free list,
 * links it into the used list after the last too-small node
 * (or at the head), sets start to addr&~1, stamps it, DMAs
 * 0x1000 bytes from the even address into its buffer via
 * osPiStartDma (message slot D_801FE388+24*gameAudioDmaMsgIndex++,
 * queue &gameAudioDmaMsgQueue), and returns
 * osVirtualToPhysical(buffer)+(addr&1).
 */

extern char D_801FE388[];

#ifdef NON_MATCHING
u32 gameAudioDmaCacheFetch(s32 addr, s32 len) {
    char *cache = (char *)&gameAudioDmaCache;
    char *node = *(char **)(cache + 4);
    char *prev = 0;
    s32 odd;
    s32 aligned;
    char *msg;

    while (node != 0) {
        s32 start = *(s32 *)(node + 8);
        if (addr < start) {
            break;
        }
        if (start + 0x1000 < addr + len) {
            prev = node;
            node = *(char **)node;
            continue;
        }
        *(u32 *)(node + 0xC) = gameAudioDmaStamp;
        return osVirtualToPhysical(
            (u32)(*(char **)(node + 0x10) + addr - start));
    }
    node = *(char **)(cache + 8);
    if (node == 0) {
        return (u32)*(char **)(*(char **)(cache + 4) + 0x10)
            + 0x80000000;
    }
    *(char **)(cache + 8) = *(char **)node;
    __alUnlink(node);
    if (prev != 0) {
        __alLink(node, (char **)prev);
    } else {
        char *head = *(char **)(cache + 4);
        *(char **)(cache + 4) = node;
        if (head != 0) {
            *(char **)node = head;
            *(char **)(node + 4) = 0;
            *(char **)(head + 4) = node;
        } else {
            *(char **)node = 0;
            *(char **)(node + 4) = 0;
        }
    }
    odd = addr & 1;
    aligned = addr - odd;
    *(s32 *)(node + 8) = aligned;
    *(u32 *)(node + 0xC) = gameAudioDmaStamp;
    msg = D_801FE388 + 24 * gameAudioDmaMsgIndex;
    gameAudioDmaMsgIndex++;
    osPiStartDma((Struct_80102310S *)msg, 0, 0, aligned,
                 (int)*(char **)(node + 0x10), 0x1000,
                 (int)&gameAudioDmaMsgQueue);
    return osVirtualToPhysical((u32)*(char **)(node + 0x10)) + odd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameAudioDmaCacheFetch.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void *gameInitAudioDmaCache(Struct_D_80200AD8 **arg0) {
    s32 i;
    char *q;
    if ((gameAudioDmaCache.initialized) == 0) {
        (*((char**)((char*)(&gameAudioDmaCache)+0x8))) = ((char*)&gameAudioDmaNodes + (0) * 20);
        (gameAudioDmaCache.usedNodes) = 0;
        (gameAudioDmaCache.initialized) = 1;
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(0)*20))+0x4))) = 0;
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(0)*20))))) = 0;
        for (i = 0; i < 30; i++) {
            q = ((char*)&gameAudioDmaNodes + (i) * 20);
            __alLink_func_800AB18C(((char*)&D_80200AFC + (i) * 20), q);
            (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(i)*20))+0x10))) = alHeapAlloc_func_800AB18C(0, 0, ((char*)&gameAudioHeap), 1, 0x1000);
        }
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(i)*20))+0x10))) = alHeapAlloc_func_800AB18C(0, 0, ((char*)&gameAudioHeap), 1, 0x1000);
    }
    *arg0 = &gameAudioDmaCache;
    return (void *)gameAudioDmaCacheFetch_func_800AB18C;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void gameAudioDmaCacheAge(void) {
    char *node;
    char *next;
    node = (*((char**)((char*)(&gameAudioDmaCache)+0x4)));
    if (node != 0) {
        do {
            next = (*((char**)((char*)(node))));
            if ((unsigned int)((*((s32*)((char*)(node)+0xC))) + 2) < gameAudioDmaStamp) {
                if (node == (*((char**)((char*)(&gameAudioDmaCache)+0x4)))) {
                    (*((char**)((char*)(&gameAudioDmaCache)+0x4))) = (*((char**)((char*)(node))));
                }
                __alUnlink_func_800AB284(node);
                if ((*((char**)((char*)(&gameAudioDmaCache)+0x8))) != 0) {
                    __alLink_func_800AB284(node, (*((char**)((char*)(&gameAudioDmaCache)+0x8))));
                } else {
                    (*((char**)((char*)(&gameAudioDmaCache)+0x8))) = node;
                    (*((char**)((char*)(node)))) = 0;
                    (*((s32*)((char*)(node)+0x4))) = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    gameAudioDmaMsgIndex = 0;
    gameAudioDmaStamp += 1;
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f15A30.c.
 * gameAudioThread (gameAudioThread, renames.json), 916B.
 * PROTOTYPE FIX REQUIRED: include/prototypes.h
 * declares void gameAudioThread(void); the asm
 * takes the scheduler pointer in $a0
 * (osCreateThread argument) -- patch changes that
 * one line to void gameAudioThread(void *).
 * alAudioFrame and globals gameRetracePeriod, D_802008A0,
 * D_801295C4, D_801295C8, D_801295CC, gameSeqPlayer and
 * D_80137650 are absent from the headers, local
 * externs; D_801FE320/D_801FE330 are s32 there,
 * address cast. Creates two 8-message queues,
 * registers with gameSchedAddClient(arg, client,
 * queue), and fetches the command queue from
 * gameSchedAudioCmdQueue(arg). Message loop on the
 * first queue: type 3 increments the stop count and
 * calls alSeqpStop(&gameSeqPlayer); type 1 is ignored
 * once the stop count is exactly 1, other types are
 * ignored. A type-1 frame computes samples =
 * ceil((u8)gameRetracePeriod * D_802008A0 / 60.0f) rounded
 * up to a multiple of 16, picks task slot
 * D_801295C4 (88-byte records) and buffer index
 * D_801295C8 % 3, ages the DMA cache, sets
 * D_801295CC[index] to (samples - prevAiLength/4 +
 * 0x60) & 0xFFF0 raised to at least samples - 0x10,
 * and calls alAudioFrame(D_801FE320[slot],
 * &D_80200D54, osVirtualToPhysical(D_801FE330[index]),
 * D_801295CC[index]). The task record is filled
 * (type 2, func_80115FD0/func_801160A0 code range,
 * D_80137650 with size 0x800, output buffer and
 * 8-aligned produced length, reply queue) and sent
 * to the command queue; prevAiLength/4 refreshes
 * from osAiGetLength() >> 2, D_801295C8 increments,
 * D_801295C4 flips, the reply is received, and
 * osAiSetNextBuffer(D_801FE330[index],
 * D_801295CC[index] * 4) queues the audio.
 */

#ifdef NON_MATCHING
extern u8 gameRetracePeriod;
extern s32 D_802008A0;
extern s32 D_801295C4;
extern s32 D_801295C8;
extern s16 D_801295CC[];
extern char gameSeqPlayer[];
extern char D_80137650[];
extern void func_80115FD0(void);
extern void func_801160A0(void);
extern s32 alAudioFrame(void *, void *, u32, s32);

void gameAudioThread(void *arg) {
    char tasks[2][88];
    char client[4];
    void *msgs2[8];
    char queue2[24];
    void *msgs1[8];
    char queue1[24];
    void *msg = NULL;
    s32 cmdQueue;
    s32 prevLength = 0;
    s32 stopCount = 0;

    osCreateMesgQueue(queue1, (s32)msgs1, 8);
    osCreateMesgQueue(queue2, (s32)msgs2, 8);
    gameSchedAddClient((char *)arg, (Gfx *)client, (s32)queue1);
    cmdQueue = gameSchedAudioCmdQueue((s32)arg);
    for (;;) {
        s32 type;

        osRecvMesg((Struct_D_80129F40 *)queue1, (s32 *)&msg, 1);
        type = *(s16 *)msg;
        if (type == 1) {
            f32 exact;
            s32 samples;
            s32 index;
            char *task;
            s32 *buffer;
            s32 *aiBuffer;
            s16 *length;
            s32 produced;

            if (stopCount == 1) {
                continue;
            }
            exact = (f32)gameRetracePeriod * (f32)D_802008A0 / 60.0f;
            samples = (s32)exact;
            if ((f32)samples < exact) {
                samples++;
            }
            if ((samples & 0xF) != 0) {
                samples = (samples & ~0xF) + 0x10;
            }
            index = D_801295C8 % 3;
            task = tasks[D_801295C4];
            buffer = (s32 *)((char *)&D_801FE320 + D_801295C4 * 4);
            gameAudioDmaCacheAge();
            aiBuffer = (s32 *)((char *)&D_801FE330 + index * 4);
            length = &D_801295CC[index];
            *length = (samples - prevLength + 0x60) & 0xFFF0;
            if (*length < samples - 0x10) {
                *length = samples - 0x10;
            }
            produced = alAudioFrame((void *)*buffer, &D_80200D54,
                                    osVirtualToPhysical(*aiBuffer),
                                    *length);
            *(s32 *)task = 0;
            *(char **)(task + 0x50) = queue2;
            *(s32 *)(task + 0x54) = 0;
            *(s32 *)(task + 0x40) =
                *(s32 *)((char *)&D_801FE320 + D_801295C4 * 4);
            *(s32 *)(task + 0x44) =
                ((produced - *(s32 *)(task + 0x40)) >> 3) << 3;
            *(s32 *)(task + 0x10) = 2;
            *(void **)(task + 0x18) = (void *)func_80115FD0;
            *(s32 *)(task + 0x1C) =
                (char *)func_801160A0 - (char *)func_80115FD0;
            *(void **)(task + 0x20) = (void *)func_801160A0;
            *(char **)(task + 0x28) = D_80137650;
            *(s32 *)(task + 0x2C) = 0x800;
            *(s32 *)(task + 0x30) = 0;
            *(s32 *)(task + 0x34) = 0;
            *(s32 *)(task + 0x38) = 0;
            *(s32 *)(task + 0x3C) = 0;
            *(s32 *)(task + 0x48) = 0;
            *(s32 *)(task + 0x4C) = 0;
            osSendMesg((char *)cmdQueue, task, 1);
            prevLength = (s32)((u32)osAiGetLength() >> 2);
            D_801295C8++;
            D_801295C4 ^= 1;
            osRecvMesg((Struct_D_80129F40 *)queue2, NULL, 1);
            osAiSetNextBuffer((void *)*aiBuffer, *length * 4);
        } else if (type == 3) {
            stopCount++;
            alSeqpStop(gameSeqPlayer);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameAudioThread.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

Struct_D_801295B8 *alHeapAlloc_func_800AB6E4(int, int, int *, int, int);
void gameRomDmaRead_func_800AB6E4(int, Struct_D_801295B8 *, int);
void gameLoadSequenceTable_func_800AB6E4(int arg0) {
    int size;
    gameRomDmaRead_func_800AB6E4(arg0, gameSequenceTable = alHeapAlloc_func_800AB6E4(0, 0, gameAudioHeap, 1, 4), 4);
    size = gameSequenceTable->unk2 * 8 + 4;
    gameRomDmaRead_func_800AB6E4(arg0, gameSequenceTable = alHeapAlloc_func_800AB6E4(0, 0, gameAudioHeap, 1, size), size);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameStartAudioThread(int a0) {
    osCreateThread_func_800AB78C(D_801FE688, 5, gameAudioThread_func_800AB78C, a0, ((char*)&gameAudioGlobals), 0x32);
    osStartThread_func_800AB78C(D_801FE688);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */








void gameInitMusicPlayer(u8 arg0) {
    Struct_D_801297E4 *p;
    int size;
    (*((void**)&gameSequenceBuffer)) = alHeapAlloc_func_800AB7E0(0, 0, ((char*)&gameAudioHeap), 1, 0x10000);
    (gameSeqpConfig.maxChannels) = 0x20;
    (gameSeqpConfig.maxEvents) = 0x40;
    (gameSeqpConfig.maxVoices) = 0x10;
    (gameSeqpConfig.heap) = ((char*)&gameAudioHeap);
    (gameSeqpConfig.unk10) = 0;
    (gameSeqpConfig.unk14) = 0;
    (gameSeqpConfig.unk18) = 0;
    (gameSeqpConfig.unk9) = 0;
    alSeqpNew_func_800AB7E0(((char*)&gameSeqPlayer), &gameSeqpConfig);
    p = &(((Struct_D_801297E4*)&D_801297E4)[arg0]);
    gameLoadSequenceTable_func_800AB7E0((p->unk8));
    func_80109A38_func_800AB7E0((*((s32*)&gameSequenceTable)), (p->unk8));
    size = (p->unk4) - (p->unk0);
    (*((char**)&D_801295B4)) = alHeapAlloc_func_800AB7E0(0, 0, ((char*)&gameAudioHeap), 1, size);
    gameRomDmaRead_func_800AB7E0((p->unk0), (*((char**)&D_801295B4)), size);
    alBnkfNew_func_800AB7E0((*((char**)&D_801295B4)), (p->unkC));
    alSeqpSetBank_func_800AB7E0(((char*)&gameSeqPlayer), (*((s32*)((char*)(D_801295B4)+0x4))));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





int gameLoadSequence(int arg0) {
    int a1; int a2; int x; Struct_D_801295B8 *p;
    if (gameGetSequenceState() != 0) {
        gameStopSequence_func_800AB910();
        while (gameGetSequenceState() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Struct_D_801295B8 *)gameSequenceTable;
    if ((*((s16*)((char*)(((Struct_D_801295B8 *)p))+0x2))) < a1) return 0;
    a2 = (*((s32*)((char*)(((char*)(p)+(a1 + 1)*8))))); x = (*((s32*)((char*)(((char*)(p)+(a1)*8))+0x4)));
    if (a2 & 1) a2 += 1;
    gameRomDmaRead_func_800AB910(x, gameSequenceBuffer, a2);
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 gameStartLoadedSequence(void) {
    if ((*((s32*)((char*)(&gameSeqPlayer)+0x2C))) != 0) {
        return 0;
    }
    alSeqpSetVol_func_800AB9B4(((char*)&gameSeqPlayer), 0x6590);
    alSeqNew_func_800AB9B4(&gameSequence, gameSequenceBuffer);
    alSeqpSetSeq_func_800AB9B4(((char*)&gameSeqPlayer), &gameSequence);
    alSeqpPlay_func_800AB9B4(((char*)&gameSeqPlayer));
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



int gamePlaySequence(void) {
    alSeqpSetVol_func_800ABA28(((s32*)&gameSeqPlayer), 0x6590);
    return alSeqpPlay_func_800ABA28(((s32*)&gameSeqPlayer));
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameStopSequence(void) {
    alSeqpStop_func_800ABA5C(&gameSeqPlayer);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int gameGetSequenceState(void) {
    return alSeqpGetState_func_800ABA80(&gameSeqPlayer);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameInitSoundPlayer(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)((s32*)&gameAudioHeap);
    func_8010AC14_func_800ABAA4(&gameSndPlayer, s);
    D_801FE340 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x2500);
    D_801FE344 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x1000);
    D_801FE348 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x1010);
    D_801FE34C = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x1010);
    (*((s32*)&gameSoundIds)) = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200ABC = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200AC0 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200AC4 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: 6 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadSoundBankEntry(u8 arg0, u8 arg1)   (prototype: include/prototypes.h)
 *
 * Loads a bank/sequence pair: the 12-byte entry at
 * D_80129664 + arg1*12 holds {start, end, arg} and the slot at
 * D_801FE340 + arg0*4 holds the destination pointer. Copies/loads
 * via gameRomDmaRead(start, slot, end-start), then
 * alBnkfNew(slot, entry->arg). The sequence object at
 * *(slot+4)+0xC is stored to gameSoundBanks[arg0]; its s16 count at
 * +0xE bounds a loop converting each pointer at seq+0x10+i*4 via
 * alSndpAllocate(&gameSndPlayer, ptr) into the s16 buffer
 * gameSoundIds[arg0]. Count and seq are re-read every iteration in
 * the asm (unsigned compare against the sign-extended count).
 * D_80129664 is not in include/globals.h yet -- local extern below.
 */

extern s32 D_80129664[]; /* header gap; 12-byte entries */

#ifdef NON_MATCHING
void gameLoadSoundBankEntry(u8 arg0, u8 arg1) {
    s32 *entry = &D_80129664[(arg1 & 0xFF) * 3];
    s32 *slot = (s32 *)((char *)&D_801FE340 + (arg0 & 0xFF) * 4);
    char **seqSlot = (char **)((char *)&gameSoundBanks + (arg0 & 0xFF) * 4);
    s16 **bufSlot = &gameSoundIds[arg0 & 0xFF];
    char *seq;
    s32 i;
    gameRomDmaRead(entry[0], *slot, entry[1] - entry[0]);
    alBnkfNew((void *)*slot, entry[2]);
    seq = *(char **)(*(char **)(*slot + 4) + 0xC);
    *seqSlot = seq;
    for (i = 0; (u32)i < (u32)*(s16 *)(seq + 0xE); i++) {
        (*bufSlot)[i] = (s16)alSndpAllocate((char *)&gameSndPlayer,
                                           *(char **)(seq + 0x10 + i * 4));
        seq = *seqSlot;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameLoadSoundBankEntry.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameDeallocateSoundBank(unsigned char arg0) {
    unsigned int i;
    if (((char**)&gameSoundBanks)[arg0] != 0) {
        for (i = 0; i < (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))); i++) {
            alSndpDeallocate_func_800ABD30(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameStartSound.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameStopSound(u8 a0, int a1) {
    alSndpSetSound_func_800ABF20(((char*)&gameSndPlayer), gameSoundIds[a0][a1]);
    alSndpStop_func_800ABF20(((char*)&gameSndPlayer));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void gameStopSoundBank(u8 arg0) {
    u32 i;
    if (((char**)&gameSoundBanks)[arg0] != 0 && (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))) != 0) {
        i = 0; do {
            alSndpSetSound_func_800ABF74(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
            if (gameGetSoundState(arg0, i) == 1) {
                alSndpStop_func_800ABF74(((char*)&gameSndPlayer));
                gameWaitFrames_func_800ABF74(1);
            }
            i++;
        } while (i < (u32) (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void gameStopAllSounds(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (((char**)&gameSoundBanks)[i] != 0) {
            for (j = 0; j < (*((s16*)((char*)(((char**)&gameSoundBanks)[i])+0xE))); j++) {
                alSndpSetSound_func_800AC05C(&gameSndPlayer, gameSoundIds[i][j]);
                if (gameGetSoundState(i, j) == 1) {
                    alSndpStop_func_800AC05C(&gameSndPlayer);
                    gameWaitFrames_func_800AC05C(1);
                }
            }
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



s32 gameGetSoundState(unsigned char a0,int a1){
alSndpSetSound_func_800AC160(((s32*)&gameSndPlayer),gameSoundIds[a0][a1]);
alSndpGetState_func_800AC160(((s32*)&gameSndPlayer));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



int gameFindPlayingSound(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)(*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))); i++) {
        alSndpSetSound_func_800AC1B4(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
        if (alSndpGetState(((char*)&gameSndPlayer)) == 1) {
            return i;
        }
    }
    return -1;
}
