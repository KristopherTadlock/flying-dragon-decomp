#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_801021C0_func_801115E0();
void func_80107D70_func_801115E0(char*);
void func_80107DA0_func_801115E0(char*,char**);
s32 func_801021C0_func_8011168C();
void func_80107D70_func_8011168C(char*);
void func_80107DA0_func_8011168C(char*,char**);
s32 func_801021C0_func_80111820();
void func_80107D70_func_80111820(char*);
void func_80107DA0_func_80111820(char*,char**);
void func_80115780_func_80111820(u8*, u8*, s32);
void func_80107DA0_func_801118AC(char*,char**);
void func_80111920_func_801119F4(char*,Struct_D_8012ACC4*,s32);
void func_80111974_func_801119F4(char*,s32);
void func_80107D70_func_80111B5C(char*);
void func_80107DA0_func_80111B5C(char*,char**);
void func_801116FC_func_80111B5C(void*,s16*,s32);
void func_801133E0_func_80111B5C(void*,char*,s32,s32);
void func_80115E20_func_80111B5C(s32,char*,s16);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_801115E0(Struct_D_8012C3C4*a0,short a1){
Struct_D_801224CC*s0;
Struct_D_801224CC*s1;
Struct_D_8012C3C4 v;
(v.unk0)=func_801021C0_func_801115E0(1);
s0=(*((Struct_D_801224CC**)((char*)(a0)+0x8)));
while(s0!=0){
s1=(*((Struct_D_801224CC**)((char*)(s0))));
if(a1==(*((s16*)((char*)(s0)+0xC)))){
if(s1!=0)(*((s32*)((char*)(s1)+0x8)))+=(*((s32*)((char*)(s0)+0x8)));
func_80107D70_func_801115E0(s0);
func_80107DA0_func_801115E0(s0,a0);
}
s0=s1;
}
func_801021C0_func_801115E0((v.unk0));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_8011168C(char *a0) {
    char *node;
    char *next;
    int saved;
    saved = func_801021C0_func_8011168C(1);
    node = (*((char**)((char*)(a0)+0x8)));
    while (node != 0) {
        next = (*((char**)((char*)(node))));
        func_80107D70_func_8011168C(node);
        func_80107DA0_func_8011168C(node, a0);
        node = next;
    }
    func_801021C0_func_8011168C(saved);
}

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f7C1E0.c.
 * Best known diff: ~24 words at -O3 (docs/near-misses.md wave 151).
 *
 * __alAddEvent [tentative identification,
 * docs/libultra-identification.md]
 * void func_801116FC(void *queue, s16 *evt, s32 delta)
 * (prototype: include/prototypes.h:1126; evt is really a 16-byte
 * event record, s16* is the modal converted-decl type.)
 *
 * Inserts a timed event into a delta-time queue (74 call sites
 * across the audio code). Under interrupt mask (func_801021C0(1),
 * restored on every exit): takes a node from the queue's free list
 * (silently drops the event if none), unlinks it
 * (func_80107D70), copies the 16-byte event into node+0xC
 * (func_80115780 is bcopy-order: src, dst, n), then walks the
 * sorted list subtracting each node's delta until the insertion
 * point: the new node gets the remaining delta, the following
 * node's delta is reduced by it, and the node is linked in
 * (func_80107DA0(node, prevSlot), where prevSlot is &queue->head
 * for the first node and &prev->next afterwards -- hence the two
 * different offsets). delta == 0x7FFFFFFF means "immediate": at
 * the tail the node delta becomes 0 instead of 0x7FFFFFFF.
 */

/* Local views; move to include/structs.h on integrate. */
typedef struct ALEventNode {
    struct ALEventNode *next; /* +0x00 */
    s32 unk04;                /* +0x04 */
    s32 delta;                /* +0x08 delta time to this event */
    u8 event[16];             /* +0x0C copied event record */
} ALEventNode;                /* size 0x1C */

typedef struct {
    ALEventNode *freeList;    /* +0x00 */
    s32 unk04;                /* +0x04 */
    ALEventNode *head;        /* +0x08 first queued event */
} ALEventQueue;

#ifdef NON_MATCHING
void func_801116FC(void *queueArg, s16 *evt, s32 delta) {
    ALEventQueue *queue = (ALEventQueue *)queueArg;
    ALEventNode *node;
    ALEventNode **prevSlot;
    s32 oldMask = func_801021C0(1);
    s32 immediate = (delta == 0x7FFFFFFF);

    node = queue->freeList;
    if (node == NULL) {
        func_801021C0(oldMask);
        return;
    }
    func_80107D70((char *)node);
    func_80115780((u8 *)evt, node->event, 0x10);

    prevSlot = &queue->head;
    for (;;) {
        ALEventNode *cur = *prevSlot;
        if (cur == NULL) {
            node->delta = immediate ? 0 : delta;
            func_80107DA0((char *)node, (char **)prevSlot);
            break;
        }
        if (delta < cur->delta) {
            node->delta = delta;
            cur->delta -= delta;
            func_80107DA0((char *)node, (char **)prevSlot);
            break;
        }
        delta -= cur->delta;
        prevSlot = &cur->next;
    }
    func_801021C0(oldMask);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_801116FC.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_80111820(char *a0, short *a1) {
    char *s0; int ret; int v;
    v = func_801021C0_func_80111820(1);
    s0 = (char *)(*((void**)((char*)(a0)+0x8)));
    if (s0 != 0) {
        func_80107D70_func_80111820(s0);
        func_80115780_func_80111820(((char*)((char*)(s0)+0xC)), a1, 0x10);
        func_80107DA0_func_80111820(s0, a0);
        ret = (*((s32*)((char*)(s0)+0x8)));
    } else {
        *a1 = -1;
        ret = 0;
    }
    func_801021C0_func_80111820(v);
    return ret;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_801118AC(char *arg0, char *arg1, int arg2) {
    int i;
    (*((s32*)((char*)(arg0)+0x10))) = 0;
    (*((s32*)((char*)(arg0)+0x8))) = 0;
    (*((s32*)((char*)(arg0)+0xC))) = 0;
    (*((s32*)((char*)(arg0)))) = 0;
    (*((s32*)((char*)(arg0)+0x4))) = 0;
    for (i = 0; i < arg2; i++) {
        func_80107DA0_func_801118AC(((char*)arg1 + (i) * 28), arg0);
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80111920(char *arg0, Struct_D_8012ACC4 *arg1, int arg2) {
    (*((Struct_D_8012ACC4**)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))))) = arg1;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x7))) = (*((u8*)((char*)(arg1)+0x1)));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x9))) = (*((u8*)((char*)(arg1))));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x8))) = (*((u8*)((char*)(arg1)+0x2)));
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x4))) = (*((s16*)((char*)(arg1)+0xC)));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80111974(char *a, int i) {
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x6))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xA))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x7))) = 0x40;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x9))) = 0x7f;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x8))) = 5;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xB))) = 0;
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x4))) = 0xc8;
    (*((f32*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xC))) = 1.0f;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_801119F4(char *s, char *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < (*((u8*)((char*)(s)+0x34))); i++) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, v, i);
    }
    if ((*((void**)((char*)(t)+0x8))) != 0) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, (*((void**)((char*)(t)+0x8))), 9);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_80111AA8(void) {}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80111AB0(char*a0,int a1){int t=(*((s32*)((char*)(a0)+0x24)))-a1; if(t>=0) return t; return 1000;}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
int func_80111AD4(Struct_80111AD4A0 *a0, Struct_80111AD4A1 *a1) {
    int x;
    int y;
    x = (a0->f36 * a0->f33 * a0->f30) >> 6;
    y = (a0->f20[13] * a1->f60[a0->f31 * 16 + 9] * a1->f32) >> 14;
    x *= y;
    x = (unsigned int)x >> 15;
    return (s16)x;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_80111B5C(char *arg0, char *arg1, int a2) {
    char *sub = (*((char**)((char*)(arg1)+0x10)));
    char local[12];
    char pad[8];
    if ((*((u8*)((char*)(sub)+0x34))) == 0) {
        char *node = (*((char**)((char*)(arg0)+0x50)));
        while (node != 0) {
            char *next = (*((char**)((char*)(node))));
            if ((*((s16*)((char*)(node)+0xC))) == 6 && (*((void**)((char*)(node)+0x10))) == arg1) {
                if (next != 0) {
                    (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(node)+0x8)));
                }
                func_80107D70_func_80111B5C(node);
                func_80107DA0_func_80111B5C(node, ((char*)((char*)(arg0)+0x48)));
            }
            node = next;
        }
    }
    (*((u8*)((char*)(sub)+0x33))) = 0;
    (*((u8*)((char*)(sub)+0x34))) = 3;
    (*((u8*)((char*)(sub)+0x30))) = 0;
    (*((s32*)((char*)(sub)+0x24))) = (*((s32*)((char*)(arg0)+0x1C))) + a2;
    func_80115E20_func_80111B5C((*((void**)((char*)(arg0)+0x14))), arg1, 0);
    func_801133E0_func_80111B5C((*((void**)((char*)(arg0)+0x14))), arg1, 0, a2);
    (*((s16*)((char*)(&(local))))) = 5;
    (*((char**)((char*)(&(local))+0x4))) = arg1;
    func_801116FC_func_80111B5C(((char*)((char*)(arg0)+0x48)), &local, a2);
}
