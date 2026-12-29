#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

float __alSemitoneRatio(int n) {
    float result;
    float base;
    result = 1.0f;
    if (n >= 0) {
        base = D_80137510;
    } else {
        base = D_80137514;
        n = -n;
    }
    while (n != 0) {
        if (n & 1) {
            result *= base;
        }
        base *= base;
        n >>= 1;
    }
    return result;
}

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f7E340.c.
 * Best known diff: 49 (docs/near-misses.md wave 123).
 *
 * __alSynStartVoice [tentative identification,
 * docs/libultra-identification.md]
 * void __alSynStartVoice(void *synth, SoundView *sound, s32 arg2,
 *                    f32 arg3, s16 arg4, u8 arg5, u8 arg6, s32 arg7)
 * (no prototype in include/prototypes.h; 6 call sites in the seq
 * event processors. Argument types from the asm loads: arg4 lh,
 * arg5/arg6 lbu of the low stack byte, arg3 lwc1.)
 *
 * Builds a voice-start event (type 13) for a sound and posts it to
 * the sound's handler. No-op if sound->unk08 is null or the voice
 * allocator __alSynAllocEvent(synth, sound) returns null. Event fields:
 * unk04 = synth->unk1C + sound->unk08->unkD8 (a time), unk0A =
 * sound->unk1A, unk0C = arg3 (pitch/volume float), unk10 = arg4,
 * unk12 = arg5, unk13 = arg6, unk14 = __alSynSamplesToUsec(synth, arg7),
 * unk18 = arg2. Posted as handler(sound->unk08->unk0C, 3, evt,
 * sound) where handler is the function pointer at
 * sound->unk08->unk0C+8.
 *
 * Note: the asm contains an abs() on arg6 (negu/andi 0xFF) guarded
 * by bgez on an lbu result, which can never be negative -- dead
 * code as compiled, so arg6 is stored unchanged. Preserved here
 * by simply storing arg6; flagged rather than "fixed".
 */

/* Local views; move to include/structs.h on integrate. Only the
 * fields this function touches are named; offsets from asm. */
typedef struct {
    char pad00[0x1C];
    s32 unk1C;                /* +0x1C synth time base */
} ALSynthView;

typedef struct {
    char pad00[0x0C];
    void *unk0C;              /* +0x0C handler object */
    char pad10[0xC8];
    s32 unkD8;                /* +0xD8 */
} SoundInnerView;

typedef struct {
    char pad00[0x08];
    SoundInnerView *unk08;    /* +0x08 */
    char pad0C[0x0E];
    s16 unk1A;                /* +0x1A */
} SoundView;

typedef struct {
    s32 unk00;                /* +0x00 zeroed */
    s32 unk04;                /* +0x04 start time */
    s16 type;                 /* +0x08 = 13 */
    s16 unk0A;                /* +0x0A */
    f32 unk0C;                /* +0x0C */
    s16 unk10;                /* +0x10 */
    u8 unk12;                 /* +0x12 */
    u8 unk13;                 /* +0x13 */
    s32 unk14;                /* +0x14 */
    s32 unk18;                /* +0x18 */
} ALVoiceStartEvent;          /* size 0x1C */

#ifdef NON_MATCHING
void __alSynStartVoice(void *synth, SoundView *sound, s32 arg2, f32 arg3,
                   s16 arg4, u8 arg5, u8 arg6, s32 arg7) {
    ALVoiceStartEvent *evt;
    void *handlerObj;
    void (*handler)(void *, s32, ALVoiceStartEvent *, SoundView *);

    if (sound->unk08 == NULL) {
        return;
    }
    evt = (ALVoiceStartEvent *)__alSynAllocEvent(synth, sound);
    if (evt == NULL) {
        return;
    }
    evt->unk00 = 0;
    evt->type = 13;
    evt->unk04 = ((ALSynthView *)synth)->unk1C + sound->unk08->unkD8;
    evt->unk0A = sound->unk1A;
    evt->unk12 = arg5;
    evt->unk13 = arg6; /* dead abs() in asm, see header note */
    evt->unk10 = arg4;
    evt->unk0C = arg3;
    evt->unk14 = __alSynSamplesToUsec((Struct_D_801342F0 *)synth, arg7);
    evt->unk18 = arg2;
    handlerObj = sound->unk08->unk0C;
    handler = *(void (**)(void *, s32, ALVoiceStartEvent *, SoundView *))
              ((char *)handlerObj + 8);
    handler(handlerObj, 3, evt, sound);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7E340/__alSynStartVoice.s")
#endif
