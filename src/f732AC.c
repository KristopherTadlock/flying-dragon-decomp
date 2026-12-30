#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* alHeapAlloc_func_801096C0(s32,s32,char*,u32,u32);
void __alSeqpHandler_func_801096C0(void);
void __alEvtqNew_func_801096C0(char*,char*,s32);
void __alSeqpResetChannels_func_801096C0(char*);
void __alSynAddPlayer_func_801096C0(char*,char*);

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f732AC.c.
 * Best known diff: none recorded.
 * __alSeqpHandleTempo (renames.json), 464B. No prototype in
 * prototypes.h. ABI caveat: the original is static/IPA --
 * seqp arrives in s7, only event in a1; the clean prototype
 * below is source-level semantics only. func_80108670 (the
 * static tempo setter, matched in f731D0_tu_seq670.c as
 * (f32, Player*)) is declared (char*, f32) here to match the
 * asm registers a0/fa0. __alLink/__alUnlink/osSetIntMask
 * match prototypes.h (osSetIntMask unspecified there).
 * Handles a MIDI meta tempo event (event+8 == 0xFF,
 * event+9 == 0x51; 24-bit tempo at event+0xB..0xD): sets
 * the new tempo via func_80108670, extracts every type-0x15
 * event from the seqp+0x50 delta list (converting their
 * deltas to cumulative absolute times, the following node
 * absorbing each extracted delta), rescales each extracted
 * delta by newUspt/oldUspt (seqp+0x24 after/before), and
 * reinserts them in delta order into the same list under
 * osSetIntMask(1), splitting the successor's delta.
 */

#ifdef NON_MATCHING
extern void func_80108670(char *, f32);

void __alSeqpHandleTempo(char *seqp, char *event) {
    s32 oldUspt;
    char *extracted;
    char *node;
    s32 cumulative;

    if (((u8 *)event)[8] != 0xFF || ((u8 *)event)[9] != 0x51) {
        return;
    }
    oldUspt = *(s32 *)(seqp + 0x24);
    func_80108670(seqp, (f32)(((u8 *)event)[0xB] << 16 |
                              ((u8 *)event)[0xC] << 8 |
                              ((u8 *)event)[0xD]));
    extracted = NULL;
    cumulative = 0;
    node = *(char **)(seqp + 0x50);
    while (node != NULL) {
        char *next = *(char **)node;
        s32 delta = *(s32 *)(node + 8);

        cumulative += delta;
        if (*(s16 *)(node + 0xC) == 0x15) {
            __alUnlink(node);
            if (extracted != NULL) {
                __alLink(node, (char **)extracted);
            } else {
                *(char **)node = NULL;
                *(char **)(node + 4) = NULL;
                extracted = node;
            }
            *(s32 *)(node + 8) = cumulative;
            if (next != NULL) {
                cumulative -= delta;
                *(s32 *)(next + 8) += delta;
            }
        }
        node = next;
    }
    node = extracted;
    while (node != NULL) {
        char *next = *(char **)node;
        char **slot;
        s32 saved;

        *(s32 *)(node + 8) = *(s32 *)(seqp + 0x24) *
                             (*(s32 *)(node + 8) / oldUspt);
        saved = osSetIntMask(1);
        slot = (char **)(seqp + 0x50);
        for (;;) {
            char *cur = *slot;

            if (cur == NULL) {
                __alLink(node, slot);
                break;
            }
            if (*(s32 *)(node + 8) < *(s32 *)(cur + 8)) {
                *(s32 *)(cur + 8) -= *(s32 *)(node + 8);
                __alLink(node, slot);
                break;
            }
            *(s32 *)(node + 8) -= *(s32 *)(cur + 8);
            slot = (char **)cur;
        }
        osSetIntMask(saved);
        node = next;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/__alSeqpHandleTempo.s")
#endif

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
