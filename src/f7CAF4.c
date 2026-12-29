#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A_func_80111EF4;
typedef struct { char pad[0x60]; unsigned char *unk60; } B_func_80111EF4;
unsigned char __alSeqpVoicePan_func_80111EF4(A_func_80111EF4 *a, B_func_80111EF4 *b) {
    int v;
    v = a->unk20[0xC] + b->unk60[a->unk31 * 16 + 7] - 0x40;
    if (v <= 0) {
        v = 0;
    }
    if (v >= 0x7F) {
        v = 0x7F;
    }
    return v;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char *__alSeqpFindVoice(char *s, unsigned char a, unsigned char b) { char *n = (*((char**)((char*)(s)+0x64))); while (n != 0) { if ((*((u8*)((char*)(n)+0x32))) == a && (*((u8*)((char*)(n)+0x31))) == b && (*((u8*)((char*)(n)+0x35))) != 3 && (*((u8*)((char*)(n)+0x35))) != 4) return n; n = (*((char**)((char*)(n)))); } return 0; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char *__alSeqpAllocVoice(char *a0, u8 a1, u8 a2, u8 a3) {
    char *node = (*((char**)((char*)(a0)+0x6C)));
    if (node != 0) {
        (*((char**)((char*)(a0)+0x6C))) = (*((char**)((char*)(node))));
        (*((char**)((char*)(node)))) = 0;
        if ((*((char**)((char*)(a0)+0x64))) == 0) {
            (*((char**)((char*)(a0)+0x64))) = node;
        } else {
            (*((char**)((char*)((*((char**)((char*)(a0)+0x68))))))) = node;
        }
        (*((char**)((char*)(a0)+0x68))) = node;
        (*((u8*)((char*)(node)+0x31))) = a3;
        (*((u8*)((char*)(node)+0x32))) = a1;
        (*((u8*)((char*)(node)+0x33))) = a2;
        (*((char**)((char*)(node)+0x14))) = node;
    }
    return node;
}
