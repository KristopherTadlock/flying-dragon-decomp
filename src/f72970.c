#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_8010EF90_func_80107DC4(s32*);
s32 __alInitSynth_func_80107DFC();
void __alUnlink_func_80107E90(char*);
void __alLink_func_80107E90(char*,char**);
void __alUnlink_func_80107EC8(char*);
void __alLink_func_80107EC8(char*,char**);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alUnlink(char *arg0) {
    if ((*((char**)((char*)(arg0)))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)))))+0x4))) = (*((char**)((char*)(arg0)+0x4)));
    }
    if ((*((char**)((char*)(arg0)+0x4))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)+0x4))))))) = (*((char**)((char*)(arg0))));
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alLink(char *arg0, char **arg1) {
    (*((char**)((char*)(arg0)))) = *arg1;
    (*((char**)((char*)(arg0)+0x4))) = (char *) arg1;
    if (*arg1 != 0) {
        (*((char**)((char*)((*arg1))+0x4))) = arg0;
    }
    *arg1 = arg0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void alClose(s32 arg0) {
    if (__alSynth != 0) {
        func_8010EF90_func_80107DC4(arg0);
        __alSynth = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void alInit(s32 *arg0, s32 *arg1) {
    if (__alSynth == 0) {
        __alSynth = arg0;
        __alInitSynth_func_80107DFC(arg0, arg1);
    }
}
void func_80107E30(void) {}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int __alSynSamplesToUsec(Struct_D_801342F0 *arg0, int arg1) {
    float f;
    f = ((float) arg1 * (float) (arg0->unk44)) / D_80136EE0 + 0.5;
    return (int) f & ~0xF;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

 
void __alSynLinkFreeVoice(int a0,int a1){
__alUnlink_func_80107E90(a1);
__alLink_func_80107E90(a1,a0+0x14);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

void __alSynMoveFreeVoices(char *a0) {
    void *node;
    node = (*((void**)((char*)(a0)+0x14)));
    while (node != 0) {
        __alUnlink_func_80107EC8(node);
        __alLink_func_80107EC8(node, ((char*)((char*)(a0)+0x4)));
        node = (*((void**)((char*)(a0)+0x14)));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alSynFreeEvent(char *a0) {
    Struct_D_801342F0 *head = __alSynth;
    (*((char**)((char*)(a0)))) = (*((char**)((char*)(head)+0x2C)));
    (*((char**)((char*)(head)+0x2C))) = a0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char *__alSynAllocEvent(void) {
    Struct_D_801342F0 *head = __alSynth;
    char *ret = 0;
    char *n = (*((char**)((char*)(head)+0x2C)));
    if (n != 0) {
        ret = n;
        (*((char**)((char*)(head)+0x2C))) = (*((char**)((char*)(n))));
        (*((char**)((char*)(n)))) = 0;
    }
    return ret;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_80107F70(void) {}

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f72970.c.
 * Best known diff: none recorded.
 * alAudioFrame (renames.json, libultra audio). No prototype
 * in prototypes.h. __alSynth header struct pointer cast to
 * char*; the f64 constant D_80136EE8 is absent from
 * globals.h, local extern.
 * Builds one audio frame of n samples into buf, emitting
 * commands at cmds and storing the command count (8-byte
 * units) to *outCount. With no synth event list, stores 0
 * and returns cmds. Otherwise repeatedly takes the event
 * (next +0, handler +8, time +0x10) with the smallest
 * time - synth+0x20; while that delta is < n, sets
 * synth+0x1C to the event time aligned down to 16, calls
 * the handler, and advances the event time by
 * trunc(f32((f32)ret * (f32)synth+0x44 / D_80136EE8 + 0.5))
 * before rescanning. Then, in chunks of min(synth+0x48, n),
 * emits 0x07000000/0 and calls the driver at synth+0x38:
 * fn+8(driver, 6, buf), then fn+4(driver, &zero, chunk,
 * synth+0x20, cmds + 8) returning the new command pointer;
 * buf advances 4 bytes per sample and synth+0x20 by the
 * chunk. Finally stores the count, calls
 * __alSynMoveFreeVoices(synth) and returns the command
 * pointer.
 */

#ifdef NON_MATCHING
extern f64 D_80136EE8;

char *alAudioFrame(char *cmds, s32 *outCount, char *buf, s32 n) {
    char *synth = (char *)__alSynth;
    char *orig = cmds;
    char *best;
    char *event;
    s16 zero = 0;

    if (*(char **)synth == 0) {
        *outCount = 0;
        return cmds;
    }
    best = 0;
    {
        s32 bestDelta = 0x7FFFFFFF;

        for (event = *(char **)synth; event != 0;
             event = *(char **)event) {
            s32 delta = *(s32 *)(event + 0x10) - *(s32 *)(synth + 0x20);

            if (delta < bestDelta) {
                best = event;
                bestDelta = delta;
            }
        }
    }
    *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10);
    while (*(s32 *)(best + 0x10) - *(s32 *)(synth + 0x20) < n) {
        s32 ret;

        *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10) & ~0xF;
        ret = ((s32 (*)(char *)) * (void **)(best + 8))(best);
        *(s32 *)(best + 0x10) +=
            (s32)(f32)((f64)((f32)ret * (f32) * (s32 *)(synth + 0x44)) /
                           D_80136EE8 +
                       0.5);
        best = 0;
        {
            s32 bestDelta = 0x7FFFFFFF;

            for (event = *(char **)synth; event != 0;
                 event = *(char **)event) {
                s32 delta =
                    *(s32 *)(event + 0x10) - *(s32 *)(synth + 0x20);

                if (delta < bestDelta) {
                    best = event;
                    bestDelta = delta;
                }
            }
        }
        *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10);
    }
    *(s32 *)(synth + 0x1C) &= ~0xF;
    while (n > 0) {
        s32 chunk = *(s32 *)(synth + 0x48) < n ? *(s32 *)(synth + 0x48) : n;
        char *driver = *(char **)(synth + 0x38);

        *(s32 *)cmds = 0x07000000;
        *(s32 *)(cmds + 4) = 0;
        ((void (*)(char *, s32, char *)) * (void **)(driver + 8))(driver, 6,
                                                                  buf);
        cmds = ((char * (*)(char *, s16 *, s32, s32, char *)) *
                (void **)(driver + 4))(driver, &zero, chunk,
                                       *(s32 *)(synth + 0x20), cmds + 8);
        n -= chunk;
        buf += chunk * 4;
        *(s32 *)(synth + 0x20) += chunk;
    }
    *outCount = (cmds - orig) >> 3;
    __alSynMoveFreeVoices(synth);
    return cmds;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f72970/alAudioFrame.s")
#endif

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f72970.c.
 * __alInitSynth (__alInitSynth, renames.json; libultra
 * audio, tentative). Unspecified s32 prototype in
 * prototypes.h; asm return value is leftover state, clean
 * C returns 0. Initialises a synth from a config: zeroes
 * words +0/+0x1C/+0x20, copies config words +4/+0x18/+0x10
 * to +0x3C/+0x44/+0x24 and sets word +0x48 = 0xA0, with
 * heap = word config+0x14. Allocates one 0x1C object
 * (func_8010EFA0 on it, stored at +0x38), one 0x4C object
 * at +0x34 with word +0x40 = 1, then func_8010F038 on it
 * with a config-word+4-sized allocation; one 0x20 object
 * at +0x30, then func_8010EFE4 on it likewise. When config
 * byte +0x1C is nonzero, alSynAllocFX(synth, 0, config,
 * heap), else func_8010F7E0(word +0x30, 2, word +0x34);
 * either way words +4/+8/+0xC/+0x10/+0x14/+0x18 are
 * zeroed. Allocates config-word+4 voices of 0xDC: each is
 * __alLink'ed onto synth+4, word +8 zeroed, sub-objects
 * at +0x10/+0x58/+0x8C initialised by func_8010F114
 * (with word +0x24 and heap), func_8010F930(., 1, 0),
 * func_8010F08C, func_80110480(., 1, voice+0x10),
 * func_8010F1BC, func_80110894(., 1, voice+0x58) and
 * func_801113E0(word +0x34, 2, voice+0x8C), and word +0xC
 * points at voice+0x8C. func_801114F0(first allocation, 1,
 * word +0x30), then config-word+8 nodes of 0x1C are pushed
 * onto the list at word +0x2C and word +0x28 = heap.
 * alHeapAlloc is called as (0, 0, heap, count, size)
 * throughout, matching prototypes.h.
 */

#ifdef NON_MATCHING
s32 __alInitSynth(char *synth, char *config) {
    char *heap = *(char **)(config + 0x14);
    char *first;
    char *voice;
    char *node;
    s32 i;

    *(s32 *)synth = 0;
    *(s32 *)(synth + 0x20) = 0;
    *(s32 *)(synth + 0x1C) = 0;
    *(s32 *)(synth + 0x3C) = *(s32 *)(config + 4);
    *(s32 *)(synth + 0x48) = 0xA0;
    *(s32 *)(synth + 0x44) = *(s32 *)(config + 0x18);
    *(s32 *)(synth + 0x24) = *(s32 *)(config + 0x10);
    first = alHeapAlloc(0, 0, heap, 1, 0x1C);
    func_8010EFA0(first);
    *(char **)(synth + 0x38) = first;
    *(char **)(synth + 0x34) = alHeapAlloc(0, 0, heap, 1, 0x4C);
    *(s32 *)(synth + 0x40) = 1;
    func_8010F038(*(char **)(synth + 0x34),
                  (s32)alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 4),
                  *(s32 *)(config + 4));
    *(char **)(synth + 0x30) = alHeapAlloc(0, 0, heap, 1, 0x20);
    func_8010EFE4(*(char **)(synth + 0x30),
                  (s32)alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 4),
                  *(s32 *)(config + 4));
    if ((u8)config[0x1C] != 0) {
        alSynAllocFX(synth, 0, config, heap);
    } else {
        func_8010F7E0(*(char **)(synth + 0x30), 2,
                      *(s32 *)(synth + 0x34));
    }
    *(s32 *)(synth + 4) = 0;
    *(s32 *)(synth + 8) = 0;
    *(s32 *)(synth + 0x14) = 0;
    *(s32 *)(synth + 0x18) = 0;
    *(s32 *)(synth + 0xC) = 0;
    *(s32 *)(synth + 0x10) = 0;
    voice = alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 0xDC);
    for (i = 0; i < *(s32 *)(config + 4); i++) {
        __alLink(voice, (char **)(synth + 4));
        *(s32 *)(voice + 8) = 0;
        func_8010F114((void *)(voice + 0x10),
                      (void *)*(s32 *)(synth + 0x24), (s32)heap);
        func_8010F930(voice + 0x10, 1, NULL);
        func_8010F08C(voice + 0x58, (s32)heap);
        func_80110480(voice + 0x58, 1, voice + 0x10);
        func_8010F1BC(voice + 0x8C, (s32)heap);
        func_80110894(voice + 0x8C, 1, voice + 0x58);
        func_801113E0(*(char **)(synth + 0x34), 2,
                      (s32)(voice + 0x8C));
        *(char **)(voice + 0xC) = voice + 0x8C;
        voice += 0xDC;
    }
    func_801114F0(first, 1, *(s32 *)(synth + 0x30));
    node = alHeapAlloc(0, 0, heap, *(s32 *)(config + 8), 0x1C);
    *(s32 *)(synth + 0x2C) = 0;
    for (i = 0; i < *(s32 *)(config + 8); i++) {
        *(s32 *)node = *(s32 *)(synth + 0x2C);
        *(char **)(synth + 0x2C) = node;
        node += 0x1C;
    }
    *(char **)(synth + 0x28) = heap;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f72970/__alInitSynth.s")
#endif

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int osAiGetLength(void) {
    return *(volatile u32 *)0xA4500004;
}
