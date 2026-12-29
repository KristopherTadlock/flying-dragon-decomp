/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A;
typedef struct { char pad[0x60]; unsigned char *unk60; } B;
unsigned char __alSeqpVoicePan(A *a, B *b) {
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
