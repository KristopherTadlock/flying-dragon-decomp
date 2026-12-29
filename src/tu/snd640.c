/* Converted wave180 w1 tranche 10 TU: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* piece_8010A640.c: func_8010A640 EXACT (140 bytes, ROM off 0x75240),
 * IDO 5.3 -O3 -mips2 -G0 -non_shared -Wab,-r4300_mul, trim piece.
 * Static A640 (evtq $s2, voice $s3) + two empty statics (stub pairs at
 * +124/+132) emitted at .text+0..140; dead caller_a6cc is the wave124
 * sndplayer A6CC body wrapped in if(0) -- its live-range skeleton is
 * what makes IPA assign A640 params to $s2/$s3 (naive dead caller:
 * 106 diffs). empty1/empty2 must be called before each A640 call site
 * in the dead block, else one stub is jr/sw $a0,0(sp) (2 diffs).
 * .text 160, trim to 140; relocs only at +8/+0x48/+0x54/+0x64
 * (func_801021C0/07D70/07DA0), none in tail. Integration:
 * tu_groups {"name":"snd640","opt":"-O3","funcs":["func_8010A640"],
 * "static":["func_8010A640"],"trim":true}; remove from asm-only.txt.
 * Verified diff=0 (check_piece.py). Wave141 w2. */

  
  
 

void *func_80107BB0(s32, s32, s32, s32, s32);
void func_80107D70(void *);
void func_80107DA0(void *, void *);
s32 func_801021C0(s32);
void func_801116FC(void *, Struct_D_801224CC *, s32);
s32 func_80111820(void *, Struct_D_801224CC *);
void func_801118AC(void *, void *, s32);
void func_80113260(void *, Struct_D_801288C4 *);
void func_801132B0(void *, void *);
void func_80113330(void *, void *);
void func_801133E0(void *, void *, s16, s32);
void func_80113480(void *, void *, f32);
void func_801135F8(void *, void *, s16 *);
void func_80113880(void *, void *, u8);
void func_80113910(void *, void *, u8);
void func_801139B0(void *, void *, s32, void *);
static void func_8010A640(void *, Struct_D_80208FA4 *);
void func_8010A6CC(Struct_D_801288C4 *);

static void empty1(void);
static void empty2(void);
void caller_a6cc(Struct_D_801288C4 *player) {
 Gfx arr[1]; arr[1];
 if(0){

    Struct_D_801224CC msg;
    Struct_D_8012E908 params;
    Struct_D_801224CC *nextEvent;
    void *evtq;
    s32 delta;
    nextEvent = &((char*)((char*)(player)+0x28))[0];
    evtq = ((char*)((char*)(player)+0x14));
    do {
        if ((*((s16*)((char*)(nextEvent)))) == 5) {
            (*((s16*)((char*)(&(msg))))) = 5;
            func_801116FC(evtq, &msg, (*((s32*)((char*)(player)+0x48))));
        } else {
            Struct_D_80208FA4 *voice = (*((void**)((char*)(nextEvent)+0x4)));
            Struct_D_801224CC *sound = (*((Struct_D_801224CC**)((char*)(voice)+0x1C)));
            switch ((*((s16*)((char*)(nextEvent))))) {
            case 0:
                if ((*((s32*)((char*)(voice)+0x28))) == 0 && sound != 0) {
                    s16 vol;
                    u8 pan;
                    s16 v;
                    (*((s16*)((char*)(&(params))))) = (*((s16*)((char*)(voice)+0x20)));
                    (*((s16*)((char*)(&(params))+0x2))) = 0;
                    (*((s8*)((char*)(&(params))+0x4))) = 0;
                    func_801135F8((*((void**)((char*)(player)+0x38))), voice, &(((s16*)((char*)(&(params))))[0]));
                    vol = ((*((u8*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0xC))) * (*((s16*)((char*)(voice)+0x2C)))) / 127;
                    v = (*((u8*)((char*)(voice)+0x2E))) + (*((s16*)((char*)(sound)+0xC))) - 0x40;
                    if (v <= 0) v = 0;
                    pan = 0x7F;
                    if (v < 0x7F) pan = v;
                    func_801139B0((*((void**)((char*)(player)+0x38))), voice, (*((s32*)((char*)(sound)+0x8))), (*((Struct_D_801224CC**)((char*)(sound)))));
                    (*((s32*)((char*)(voice)+0x28))) = 1;
                    func_80113880((*((void**)((char*)(player)+0x38))), voice, pan);
                    func_801133E0((*((void**)((char*)(player)+0x38))), voice, vol, (*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))))));
                    func_80113480((*((void**)((char*)(player)+0x38))), voice, (voice->unk24));
                    func_80113910((*((void**)((char*)(player)+0x38))), voice, (*((u8*)((char*)(voice)+0x2F))));
                    (*((s16*)((char*)(&(msg))))) = 6;
                    (*((void**)((char*)(&(msg))+0x4))) = voice;
                    delta = (s32)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))))) / (voice->unk24));
                    if (D_80137140 < (f64)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))))) / (voice->unk24))) {
                        delta = 0x7FFFFFFF;
                    }
                    func_801116FC(evtq, &msg, delta);
                }
                break;
            case 1:
                if ((*((s32*)((char*)(voice)+0x28))) == 1 && sound != 0) {
                    s32 when = (s32)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0x8))) / (voice->unk24));
                    if (D_80137140 < (f64)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0x8))) / (voice->unk24))) {
                        when = 0x7FFFFFFF;
                    }
                    func_801133E0((*((void**)((char*)(player)+0x38))), voice, 0, when);
                    if (when != 0) {
                        (*((s16*)((char*)(&(msg))))) = 7;
                        (*((void**)((char*)(&(msg))+0x4))) = voice;
                        func_801116FC(evtq, &msg, when);
                        (*((s32*)((char*)(voice)+0x28))) = 2;
                    } else {
                        func_801132B0((*((void**)((char*)(player)+0x38))), voice);
                        func_80113330((*((void**)((char*)(player)+0x38))), voice);
                        empty1(); empty2(); func_8010A640(evtq, voice);
                        (*((s32*)((char*)(voice)+0x28))) = 0;
                    }
                }
                break;
            case 2:
                (*((u8*)((char*)(voice)+0x2E))) = (*((u8*)((char*)(nextEvent)+0xC)));
                if ((*((s32*)((char*)(voice)+0x28))) == 1 && sound != 0) {
                    u8 pan = 0x7F;
                    s16 v = (*((u8*)((char*)(nextEvent)+0xC))) + (*((s16*)((char*)(sound)+0xC))) - 0x40;
                    if (v <= 0) v = 0;
                    if (v < 0x7F) pan = v;
                    func_80113880((*((void**)((char*)(player)+0x38))), voice, pan);
                }
                break;
            case 4:
                (voice->unk24) = *(f32 *)&(*((s32*)((char*)(nextEvent)+0x8)));
                if ((f64)(voice->unk24) < D_80137170) {
                    (voice->unk24) = D_80137178;
                }
                if ((*((s32*)((char*)(voice)+0x28))) == 1) {
                    func_80113480((*((void**)((char*)(player)+0x38))), voice, (voice->unk24));
                }
                break;
            case 8:
                (*((u8*)((char*)(voice)+0x2F))) = (*((u8*)((char*)(nextEvent)+0xC)));
                if ((*((s32*)((char*)(voice)+0x28))) == 1) {
                    func_80113910((*((void**)((char*)(player)+0x38))), voice, (*((u8*)((char*)(nextEvent)+0xC))));
                }
                break;
            case 3:
                (*((s16*)((char*)(voice)+0x2C))) = (*((s32*)((char*)(nextEvent)+0x8)));
                if ((*((s32*)((char*)(voice)+0x28))) == 1 && sound != 0) {
                    func_801133E0((*((void**)((char*)(player)+0x38))), voice,
                                  ((*((u8*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0xD))) * (*((s16*)((char*)(voice)+0x2C)))) / 127, 0x3E8);
                }
                break;
            case 6:
                if ((*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0x4))) != -1) {
                    s32 when = (s32)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0x4))) / (voice->unk24));
                    if (D_80137140 < (f64)((f32)(*((s32*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0x4))) / (voice->unk24))) {
                        when = 0x7FFFFFFF;
                    }
                    func_801133E0((*((void**)((char*)(player)+0x38))), voice,
                                  ((*((u8*)((char*)((*((Struct_D_801224CC**)((char*)(sound)))))+0xD))) * (*((s16*)((char*)(voice)+0x2C)))) / 127, when);
                    (*((s16*)((char*)(&(msg))))) = 1;
                    (*((void**)((char*)(&(msg))+0x4))) = voice;
                    func_801116FC(evtq, &msg, when);
                }
                break;
            case 7:
                func_801132B0((*((void**)((char*)(player)+0x38))), voice);
                func_80113330((*((void**)((char*)(player)+0x38))), voice);
                empty1(); empty2(); func_8010A640(evtq, voice);
                (*((s32*)((char*)(voice)+0x28))) = 0;
                break;
            }
        }
        delta = func_80111820(evtq, nextEvent);
        (*((s32*)((char*)(player)+0x4C))) = delta;
    } while (delta == 0);
    (player->unk50) += delta;

}
}
static void empty1(void){}
static void empty2(void){}
static void func_8010A640(void *evtq, Struct_D_80208FA4 *voice) {
    
    Struct_D_801342CC *node;
    Struct_D_801342CC *next;
    s32 saved;
    saved = func_801021C0(1);
    node = ((Struct_D_801342CC **)evtq)[2];
    while (node != 0) {
        next = (*((Struct_D_801342CC**)((char*)(node))));
        if (voice == (*((void**)((char*)(node)+0x10)))) {
            if (next != 0) {
                (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(node)+0x8)));
            }
            func_80107D70(node);
            func_80107DA0(node, evtq);
        }
        node = next;
    }
    func_801021C0(saved);
}
