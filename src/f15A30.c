#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* func_800AB18C_func_800AAE30(Struct_D_80200AD8**);
void osCreateMesgQueue_func_800AAE30(char*,s32,s32);
void alHeapInit_func_800AAE30(char*,s32,s32);
void* alHeapAlloc_func_800AAE30(s32,s32,char*,u32,u32);
s32 osAiSetFrequency_func_800AAE30(u32);
void alInit_func_800AAE30(s32*, s32*);
u32 func_800AAFF0_func_800AB18C(s32, s32);
void* alHeapAlloc_func_800AB18C(s32,s32,char*,u32,u32);
void __alLink_func_800AB18C(char*,char**);
void __alUnlink_func_800AB284(char*);
void __alLink_func_800AB284(char*,char**);
void func_800AB350_func_800AB78C(void);
void osCreateThread_func_800AB78C(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AB78C(Struct_D_80134320*);
void func_800AB6E4_func_800AB7E0(s32);
s32 gameRomDmaRead_func_800AB7E0(s32, s32, s32);
void* alHeapAlloc_func_800AB7E0(s32,s32,char*,u32,u32);
void alSeqpNew_func_800AB7E0(char*,char*);
void alBnkfNew_func_800AB7E0(void*, s32);
void func_80109A38_func_800AB7E0(char*,s32);
void alSeqpSetBank_func_800AB7E0(char*,s32);
void func_800ABA5C_func_800AB910(void);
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







void func_800AAE30(void) {
    alHeapInit_func_800AAE30(((char*)&D_801841F0), &D_80184200, 0x7A120);
    D_801FE320 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x9C40);
    D_801FE324 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x9C40);
    D_801FE328 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x40);
    D_801FE32C = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x40);
    D_801FE330 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    D_801FE334 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    D_801FE338 = alHeapAlloc_func_800AAE30(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    osCreateMesgQueue_func_800AAE30(&D_801FE350, &D_801FE380, 1);
    osCreateMesgQueue_func_800AAE30(&D_801FE368, &D_801FE384, 1);
    D_80200888.unk18 = osAiSetFrequency_func_800AAE30(0x5622);
    D_80200888.unk0 = 0x40;
    D_80200888.unk4 = 0x30;
    D_80200888.unk8 = 0x40;
    D_80200888.unk10 = func_800AB18C_func_800AAE30;
    D_80200888.unk1C = 1;
    D_80200888.unk14 = ((char*)&D_801841F0);
    D_80200888.unk20 = 0;
    alInit_func_800AAE30(&D_80200838, &D_80200888);
    (*((u8*)&D_80200AD8)) = 0;
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Audio DMA node cache (semantics confident, wave189 w4 read).
 * u32 func_800AAFF0(s32 addr, s32 len)
 * PROTOTYPE FIX REQUIRED ON INTEGRATION: include/prototypes.h
 * currently declares `void func_800AAFF0(void);` -- that one line
 * must become `u32 func_800AAFF0(s32, s32);` for this clean C to
 * compile in the piece. Validated here against a corrected copy
 * of prototypes.h in the build directory only. The incoming a2
 * is stored to the stack in the asm and never read.
 * D_801FE388 (DMA message array) is not in include/globals.h,
 * local extern below; D_80200AD8 is a header struct, cast to
 * char* at the use site.
 *
 * Cache head D_80200AD8: +4 used-node list, +8 free-node list.
 * Node: +0 next, +4 prev, +8 start addr, +C last-use stamp
 * (D_801295C0), +0x10 buffer. Searches the used list for a node
 * with start <= addr and start+0x1000 >= addr+len; on a hit,
 * stamps it and returns osVirtualToPhysical(buffer+addr-start).
 * On a miss, takes a free node (returning the first used node's
 * buffer + 0x80000000 if none -- the asm dereferences the used
 * head even if it is null), unlinks it from the free list,
 * links it into the used list after the last too-small node
 * (or at the head), sets start to addr&~1, stamps it, DMAs
 * 0x1000 bytes from the even address into its buffer via
 * osPiStartDma (message slot D_801FE388+24*D_801295BC++,
 * queue &D_801FE350), and returns
 * osVirtualToPhysical(buffer)+(addr&1).
 */

extern char D_801FE388[];

#ifdef NON_MATCHING
u32 func_800AAFF0(s32 addr, s32 len) {
    char *cache = (char *)&D_80200AD8;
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
        *(u32 *)(node + 0xC) = D_801295C0;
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
    *(u32 *)(node + 0xC) = D_801295C0;
    msg = D_801FE388 + 24 * D_801295BC;
    D_801295BC++;
    osPiStartDma((Struct_80102310S *)msg, 0, 0, aligned,
                 (int)*(char **)(node + 0x10), 0x1000,
                 (int)&D_801FE350);
    return osVirtualToPhysical((u32)*(char **)(node + 0x10)) + odd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AAFF0.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void *func_800AB18C(Struct_D_80200AD8 **arg0) {
    s32 i;
    char *q;
    if ((D_80200AD8.unk0) == 0) {
        (*((char**)((char*)(&D_80200AD8)+0x8))) = ((char*)&D_80200AE8 + (0) * 20);
        (D_80200AD8.unk4) = 0;
        (D_80200AD8.unk0) = 1;
        (*((s32*)((char*)(((char*)&D_80200AE8+(0)*20))+0x4))) = 0;
        (*((s32*)((char*)(((char*)&D_80200AE8+(0)*20))))) = 0;
        for (i = 0; i < 30; i++) {
            q = ((char*)&D_80200AE8 + (i) * 20);
            __alLink_func_800AB18C(((char*)&D_80200AFC + (i) * 20), q);
            (*((s32*)((char*)(((char*)&D_80200AE8+(i)*20))+0x10))) = alHeapAlloc_func_800AB18C(0, 0, ((char*)&D_801841F0), 1, 0x1000);
        }
        (*((s32*)((char*)(((char*)&D_80200AE8+(i)*20))+0x10))) = alHeapAlloc_func_800AB18C(0, 0, ((char*)&D_801841F0), 1, 0x1000);
    }
    *arg0 = &D_80200AD8;
    return (void *)func_800AAFF0_func_800AB18C;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800AB284(void) {
    char *node;
    char *next;
    node = (*((char**)((char*)(&D_80200AD8)+0x4)));
    if (node != 0) {
        do {
            next = (*((char**)((char*)(node))));
            if ((unsigned int)((*((s32*)((char*)(node)+0xC))) + 2) < D_801295C0) {
                if (node == (*((char**)((char*)(&D_80200AD8)+0x4)))) {
                    (*((char**)((char*)(&D_80200AD8)+0x4))) = (*((char**)((char*)(node))));
                }
                __alUnlink_func_800AB284(node);
                if ((*((char**)((char*)(&D_80200AD8)+0x8))) != 0) {
                    __alLink_func_800AB284(node, (*((char**)((char*)(&D_80200AD8)+0x8))));
                } else {
                    (*((char**)((char*)(&D_80200AD8)+0x8))) = node;
                    (*((char**)((char*)(node)))) = 0;
                    (*((s32*)((char*)(node)+0x4))) = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    D_801295BC = 0;
    D_801295C0 += 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800AB350.s")

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

Struct_D_801295B8 *alHeapAlloc_func_800AB6E4(int, int, int *, int, int);
void gameRomDmaRead_func_800AB6E4(int, Struct_D_801295B8 *, int);
void func_800AB6E4_func_800AB6E4(int arg0) {
    int size;
    gameRomDmaRead_func_800AB6E4(arg0, D_801295B8 = alHeapAlloc_func_800AB6E4(0, 0, D_801841F0, 1, 4), 4);
    size = D_801295B8->unk2 * 8 + 4;
    gameRomDmaRead_func_800AB6E4(arg0, D_801295B8 = alHeapAlloc_func_800AB6E4(0, 0, D_801841F0, 1, size), size);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800AB78C(int a0) {
    osCreateThread_func_800AB78C(D_801FE688, 5, func_800AB350_func_800AB78C, a0, ((char*)&D_80200838), 0x32);
    osStartThread_func_800AB78C(D_801FE688);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */








void func_800AB7E0(u8 arg0) {
    Struct_D_801297E4 *p;
    int size;
    (*((void**)&D_80200A48)) = alHeapAlloc_func_800AB7E0(0, 0, ((char*)&D_801841F0), 1, 0x10000);
    (D_802008B0.unk0) = 0x20;
    (D_802008B0.unk4) = 0x40;
    (D_802008B0.unk8) = 0x10;
    (D_802008B0.unkC) = ((char*)&D_801841F0);
    (D_802008B0.unk10) = 0;
    (D_802008B0.unk14) = 0;
    (D_802008B0.unk18) = 0;
    (D_802008B0.unk9) = 0;
    alSeqpNew_func_800AB7E0(((char*)&D_802008D0), &D_802008B0);
    p = &(((Struct_D_801297E4*)&D_801297E4)[arg0]);
    func_800AB6E4_func_800AB7E0((p->unk8));
    func_80109A38_func_800AB7E0((*((s32*)&D_801295B8)), (p->unk8));
    size = (p->unk4) - (p->unk0);
    (*((char**)&D_801295B4)) = alHeapAlloc_func_800AB7E0(0, 0, ((char*)&D_801841F0), 1, size);
    gameRomDmaRead_func_800AB7E0((p->unk0), (*((char**)&D_801295B4)), size);
    alBnkfNew_func_800AB7E0((*((char**)&D_801295B4)), (p->unkC));
    alSeqpSetBank_func_800AB7E0(((char*)&D_802008D0), (*((s32*)((char*)(D_801295B4)+0x4))));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





int func_800AB910(int arg0) {
    int a1; int a2; int x; Struct_D_801295B8 *p;
    if (func_800ABA80() != 0) {
        func_800ABA5C_func_800AB910();
        while (func_800ABA80() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Struct_D_801295B8 *)D_801295B8;
    if ((*((s16*)((char*)(((Struct_D_801295B8 *)p))+0x2))) < a1) return 0;
    a2 = (*((s32*)((char*)(((char*)(p)+(a1 + 1)*8))))); x = (*((s32*)((char*)(((char*)(p)+(a1)*8))+0x4)));
    if (a2 & 1) a2 += 1;
    gameRomDmaRead_func_800AB910(x, D_80200A48, a2);
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 func_800AB9B4(void) {
    if ((*((s32*)((char*)(&D_802008D0)+0x2C))) != 0) {
        return 0;
    }
    alSeqpSetVol_func_800AB9B4(((char*)&D_802008D0), 0x6590);
    alSeqNew_func_800AB9B4(&D_80200950, D_80200A48);
    alSeqpSetSeq_func_800AB9B4(((char*)&D_802008D0), &D_80200950);
    alSeqpPlay_func_800AB9B4(((char*)&D_802008D0));
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



int func_800ABA28(void) {
    alSeqpSetVol_func_800ABA28(((s32*)&D_802008D0), 0x6590);
    return alSeqpPlay_func_800ABA28(((s32*)&D_802008D0));
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800ABA5C(void) {
    alSeqpStop_func_800ABA5C(&D_802008D0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800ABA80(void) {
    return alSeqpGetState_func_800ABA80(&D_802008D0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800ABAA4(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)((s32*)&D_801841F0);
    func_8010AC14_func_800ABAA4(&D_80200A50, s);
    D_801FE340 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x2500);
    D_801FE344 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x1000);
    D_801FE348 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x1010);
    D_801FE34C = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x1010);
    (*((s32*)&D_80200AB8)) = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200ABC = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200AC0 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200AC4 = alHeapAlloc_func_800ABAA4(0, 0, ((s32*)&D_801841F0), 1, 0x64);
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: 6 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800ABC0C(u8 arg0, u8 arg1)   (prototype: include/prototypes.h)
 *
 * Loads a bank/sequence pair: the 12-byte entry at
 * D_80129664 + arg1*12 holds {start, end, arg} and the slot at
 * D_801FE340 + arg0*4 holds the destination pointer. Copies/loads
 * via gameRomDmaRead(start, slot, end-start), then
 * alBnkfNew(slot, entry->arg). The sequence object at
 * *(slot+4)+0xC is stored to D_80200AA8[arg0]; its s16 count at
 * +0xE bounds a loop converting each pointer at seq+0x10+i*4 via
 * alSndpAllocate(&D_80200A50, ptr) into the s16 buffer
 * D_80200AB8[arg0]. Count and seq are re-read every iteration in
 * the asm (unsigned compare against the sign-extended count).
 * D_80129664 is not in include/globals.h yet -- local extern below.
 */

extern s32 D_80129664[]; /* header gap; 12-byte entries */

#ifdef NON_MATCHING
void func_800ABC0C(u8 arg0, u8 arg1) {
    s32 *entry = &D_80129664[(arg1 & 0xFF) * 3];
    s32 *slot = (s32 *)((char *)&D_801FE340 + (arg0 & 0xFF) * 4);
    char **seqSlot = (char **)((char *)&D_80200AA8 + (arg0 & 0xFF) * 4);
    s16 **bufSlot = &D_80200AB8[arg0 & 0xFF];
    char *seq;
    s32 i;
    gameRomDmaRead(entry[0], *slot, entry[1] - entry[0]);
    alBnkfNew((void *)*slot, entry[2]);
    seq = *(char **)(*(char **)(*slot + 4) + 0xC);
    *seqSlot = seq;
    for (i = 0; (u32)i < (u32)*(s16 *)(seq + 0xE); i++) {
        (*bufSlot)[i] = (s16)alSndpAllocate((char *)&D_80200A50,
                                           *(char **)(seq + 0x10 + i * 4));
        seq = *seqSlot;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABC0C.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800ABD30(unsigned char arg0) {
    unsigned int i;
    if (((char**)&D_80200AA8)[arg0] != 0) {
        for (i = 0; i < (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))); i++) {
            alSndpDeallocate_func_800ABD30(((char*)&D_80200A50), D_80200AB8[arg0][i]);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/func_800ABDE0.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800ABF20(u8 a0, int a1) {
    alSndpSetSound_func_800ABF20(((char*)&D_80200A50), D_80200AB8[a0][a1]);
    alSndpStop_func_800ABF20(((char*)&D_80200A50));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_800ABF74(u8 arg0) {
    u32 i;
    if (((char**)&D_80200AA8)[arg0] != 0 && (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))) != 0) {
        i = 0; do {
            alSndpSetSound_func_800ABF74(((char*)&D_80200A50), D_80200AB8[arg0][i]);
            if (func_800AC160(arg0, i) == 1) {
                alSndpStop_func_800ABF74(((char*)&D_80200A50));
                gameWaitFrames_func_800ABF74(1);
            }
            i++;
        } while (i < (u32) (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void gameStopAllSounds(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (((char**)&D_80200AA8)[i] != 0) {
            for (j = 0; j < (*((s16*)((char*)(((char**)&D_80200AA8)[i])+0xE))); j++) {
                alSndpSetSound_func_800AC05C(&D_80200A50, D_80200AB8[i][j]);
                if (func_800AC160(i, j) == 1) {
                    alSndpStop_func_800AC05C(&D_80200A50);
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



s32 func_800AC160(unsigned char a0,int a1){
alSndpSetSound_func_800AC160(((s32*)&D_80200A50),D_80200AB8[a0][a1]);
alSndpGetState_func_800AC160(((s32*)&D_80200A50));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



int func_800AC1B4(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)(*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))); i++) {
        alSndpSetSound_func_800AC1B4(((char*)&D_80200A50), D_80200AB8[arg0][i]);
        if (alSndpGetState(((char*)&D_80200A50)) == 1) {
            return i;
        }
    }
    return -1;
}
