#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __alSeqNextEvent_func_8010A170(void*, s16*);
void alSeqNew_func_8010A170(void*, void*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alSeqSaveState(char *s, char *d) {
    int i;
    (*((s32*)((char*)(d)))) = (*((s32*)((char*)(s)+0x4)));
    (*((s32*)((char*)(d)+0x4))) = (*((s32*)((char*)(s)+0xC)));
    (*((s32*)((char*)(d)+0x8))) = (*((s32*)((char*)(s)+0x10)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(d)+0xC))[i] = ((s32*)((char*)(s)+0x18))[i];
        ((s32*)((char*)(d)+0x4C))[i] = ((s32*)((char*)(s)+0x58))[i];
        ((u8*)((char*)(d)+0x8C))[i] = ((u8*)((char*)(s)+0x98))[i];
        ((u8*)((char*)(d)+0x9C))[i] = ((u8*)((char*)(s)+0xA8))[i];
        ((s32*)((char*)(d)+0xAC))[i] = ((s32*)((char*)(s)+0xB8))[i];
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alSeqRestoreState(char *dst, char *src) {
    int i;
    (*((s32*)((char*)(dst)+0x4))) = (*((s32*)((char*)(src)))); (*((s32*)((char*)(dst)+0xC))) = (*((s32*)((char*)(src)+0x4))); (*((s32*)((char*)(dst)+0x10))) = (*((s32*)((char*)(src)+0x8)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(dst)+0x18))[i] = ((s32*)((char*)(src)+0xC))[i]; ((s32*)((char*)(dst)+0x58))[i] = ((s32*)((char*)(src)+0x4C))[i];
        ((u8*)((char*)(dst)+0x98))[i] = ((u8*)((char*)(src)+0x8C))[i]; ((u8*)((char*)(dst)+0xA8))[i] = ((u8*)((char*)(src)+0x9C))[i]; ((s32*)((char*)(dst)+0xB8))[i] = ((s32*)((char*)(src)+0xAC))[i];
    }
}

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f74700.c.
 *
 * __alSeqGetByte [tentative identification,
 * docs/libultra-identification.md]
 * u8 __alSeqGetByte(ALSeqView *seq, s32 track)
 * (no prototype in include/prototypes.h; 11 call sites in the seq
 * event readers __alSeqGetVarLen/__alSeqNextEvent.)
 *
 * Returns the next byte of a sequence track. While the track's loop
 * count is nonzero, bytes come from the loop pointer and the count
 * decrements per byte. Otherwise bytes come from the main track
 * pointer; a 0xFE byte starts a loop marker unless the following
 * byte is also 0xFE (then 0xFE itself is the returned byte): marker
 * form is FE hi lo count, setting the loop pointer back
 * ((hi<<8)|lo) bytes from the 0xFE byte itself, the loop count to
 * count, and returning the first loop byte (count decremented, so
 * a count of 0 wraps to 0xFF -- preserved exactly as in the asm).
 */

/* Local view (shared with alSeqNew candidate; move to
 * include/structs.h on integrate). Offsets from asm + the copy
 * routines __alSeqSaveState/__alSeqRestoreState in src/f74700.c. Field names
 * tentative. */
typedef struct {
    void *base;          /* +0x00 sequence data */
    s32 trackMask;       /* +0x04 bit i set if track i present */
    f32 invDivision;     /* +0x08 1.0 / division word at base+0x40 */
    s32 unk0C;           /* +0x0C */
    s32 unk10;           /* +0x10 */
    s32 unk14;           /* +0x14 set to 1 by alSeqNew */
    u8 *ptr[16];         /* +0x18 per-track read pointer */
    u8 *loopPtr[16];     /* +0x58 per-track loop read pointer */
    u8 loopCount[16];    /* +0x98 per-track remaining loop bytes */
    u8 unkA8[16];        /* +0xA8 zeroed by alSeqNew */
    s32 delta[16];       /* +0xB8 per-track initial delta time */
} ALSeqView;             /* size 0xF8 */

#ifdef NON_MATCHING
u8 __alSeqGetByte(ALSeqView *seq, s32 track) {
    u8 b;
    if (seq->loopCount[track] != 0) {
        b = *seq->loopPtr[track]++;
        seq->loopCount[track]--;
        return b;
    }
    b = *seq->ptr[track]++;
    if (b == 0xFE) {
        u8 hi = *seq->ptr[track]++;
        if (hi != 0xFE) {
            u8 lo = *seq->ptr[track]++;
            u8 count = *seq->ptr[track]++;
            seq->loopPtr[track] = seq->ptr[track] - 4 - ((hi << 8) | lo);
            seq->loopCount[track] = count;
            b = *seq->loopPtr[track]++;
            seq->loopCount[track]--;
        }
    }
    return b;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/__alSeqGetByte.s")
#endif

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f74700.c.
 *
 * __alSeqGetVarLen [tentative identification,
 * docs/libultra-identification.md]
 * s32 __alSeqGetVarLen(ALSeqView *seq, s32 track)
 * (no prototype in include/prototypes.h; ALSeqView is defined by
 * the __alSeqGetByte candidate in the same piece, tranche 1.)
 *
 * Reads a MIDI variable-length quantity from a sequence track via
 * __alSeqGetByte (__alSeqGetByte): 7 bits per byte, high bit is the
 * continuation flag, most significant group first.
 *
 * ABI caveat: the original takes seq/track in $t2/$t3 (static/IPA
 * convention), not $a0/$a1 -- the same convention its callers
 * __alSeqNextEvent and the alSeqNew candidate note. The clean
 * prototype below is source-level semantics only. The original
 * also has a dead duplicate jr/nop after its return (8 of its
 * 96 bytes), not reproduced.
 */

u8 __alSeqGetByte(ALSeqView *seq, s32 track); /* __alSeqGetByte, tentative */

#ifdef NON_MATCHING
s32 __alSeqGetVarLen(ALSeqView *seq, s32 track) {
    u8 b = __alSeqGetByte(seq, track);
    s32 value;
    if ((b & 0x80) == 0) {
        return b;
    }
    value = b & 0x7F;
    do {
        b = __alSeqGetByte(seq, track);
        value = (value << 7) | (b & 0x7F);
    } while ((b & 0x80) != 0);
    return value;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/__alSeqGetVarLen.s")
#endif

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f74700.c.
 * __alSeqNextEvent (__alSeqNextEvent, renames.json; libultra audio,
 * tentative). Prototype void __alSeqNextEvent(void*, s16*) in
 * prototypes.h; ALSeqView and the __alSeqGetByte prototype are
 * defined by earlier candidates in this piece;
 * __alSeqGetVarLen has no prototype there, local extern.
 * ABI caveat: the original calls __alSeqGetVarLen with
 * seq/track in t2/t3 (static/IPA), as its candidate notes;
 * the clean call below is source-level semantics only.
 * Picks the present track (trackMask bits) with the smallest
 * unsigned delta, first subtracting unk10 from every present
 * track's delta when unk14 is nonzero; track is uninitialized
 * if no track qualifies, as in the asm. Reads one byte: 0xFF
 * starts a meta event (0x51 tempo: type 3, bytes 8/9 = FF/51,
 * bytes 0xB..0xD from the stream, unkA8[track] cleared;
 * 0x2F: toggle the trackMask bit, type 0x12, or 4 when the
 * mask becomes zero; 0x2E: skip two bytes, unkA8 cleared,
 * type 0x13; 0x2D: rewind ptr[track] by the big-endian word
 * after the next byte -- a zero count byte instead copies
 * the previous byte over it and skips 5, a non-0xFF count
 * decrements in place -- unkA8 cleared, type 0x14; other
 * meta bytes leave the type alone). A status byte sets
 * type 1, byte 8 = status, byte 9 = next byte and
 * unkA8[track] = status; a data byte reuses unkA8[track] as
 * byte 8 with itself at byte 9. Program/change (0xC0/0xD0)
 * zeroes byte 0xA, otherwise byte 0xA is the next byte and
 * note-on (0x90) also reads a var-len into word +0xC.
 * Finally word evt+4 and unk10 take the best delta, unk0C
 * accumulates it, delta[track] advances by a var-len unless
 * the type is 0x12, and unk14 is set to 1.
 */

#ifdef NON_MATCHING
extern s32 __alSeqGetVarLen(ALSeqView *seq, s32 track);

void __alSeqNextEvent(void *seqArg, s16 *evtArg) {
    ALSeqView *seq = (ALSeqView *)seqArg;
    char *evt = (char *)evtArg;
    s32 best = -1;
    s32 track;
    s32 i;
    u8 byte;

    for (i = 0; i < 16; i++) {
        if ((seq->trackMask >> i) & 1) {
            if (seq->unk14 != 0) {
                seq->delta[i] -= seq->unk10;
            }
            if ((u32)seq->delta[i] < (u32)best) {
                best = seq->delta[i];
                track = i;
            }
        }
    }
    byte = __alSeqGetByte(seq, track);
    if (byte == 0xFF) {
        u8 meta = __alSeqGetByte(seq, track);

        if (meta == 0x51) {
            *(s16 *)evt = 3;
            evt[8] = byte;
            evt[9] = meta;
            evt[0xB] = __alSeqGetByte(seq, track);
            evt[0xC] = __alSeqGetByte(seq, track);
            evt[0xD] = __alSeqGetByte(seq, track);
            seq->unkA8[track] = 0;
        } else if (meta == 0x2F) {
            seq->trackMask ^= 1 << track;
            *(s16 *)evt = seq->trackMask == 0 ? 4 : 0x12;
        } else if (meta == 0x2E) {
            __alSeqGetByte(seq, track);
            __alSeqGetByte(seq, track);
            seq->unkA8[track] = 0;
            *(s16 *)evt = 0x13;
        } else if (meta == 0x2D) {
            u8 *ptr = seq->ptr[track];
            u8 count = ptr[1];

            ptr++;
            if (count == 0) {
                ptr[0] = ptr[-1];
                seq->ptr[track] = ptr + 5;
            } else {
                s32 back;

                if (count != 0xFF) {
                    ptr[0] = count - 1;
                }
                back = (ptr[1] << 24) | (ptr[2] << 16) |
                       (ptr[3] << 8) | ptr[4];
                seq->ptr[track] = ptr + 5 - back;
            }
            seq->unkA8[track] = 0;
            *(s16 *)evt = 0x14;
        }
    } else {
        if (byte & 0x80) {
            *(s16 *)evt = 1;
            evt[8] = byte;
            evt[9] = __alSeqGetByte(seq, track);
            seq->unkA8[track] = byte;
        } else {
            evt[9] = byte;
            evt[8] = seq->unkA8[track];
        }
        if ((evt[8] & 0xF0) == 0xC0 || (evt[8] & 0xF0) == 0xD0) {
            evt[0xA] = 0;
        } else {
            evt[0xA] = __alSeqGetByte(seq, track);
            if ((evt[8] & 0xF0) == 0x90) {
                *(s32 *)(evt + 0xC) = __alSeqGetVarLen(seq, track);
            }
        }
    }
    *(s32 *)(evt + 4) = best;
    seq->unk0C += best;
    seq->unk10 = best;
    if (*(s16 *)evt != 0x12) {
        seq->delta[track] += __alSeqGetVarLen(seq, track);
    }
    seq->unk14 = 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/__alSeqNextEvent.s")
#endif

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f74700.c.
 *
 * alSeqNew [confident identification, docs/libultra-identification.md]
 * void alSeqNew(ALSeqView *seq, void *midi)
 * (prototype: include/prototypes.h:1015, as void(void*, void*).)
 *
 * Initialises a sequence from its data block: stores the base
 * pointer, clears the track mask and two state words, sets unk14=1,
 * then for each of 16 tracks clears loop state and, if the track's
 * offset word in the data header is nonzero, marks the track
 * present, points ptr[] at base+offset and reads the track's first
 * delta time via the variable-length reader __alSeqGetVarLen.
 * invDivision is 1.0 / (u32)division, division being the word at
 * base+0x40, computed in double then narrowed to f32 (div.d/cvt.s.d
 * in the asm; the unsigned conversion adds 2^32 for negative words).
 *
 * ABI caveat: the original calls __alSeqGetVarLen with seq/track in
 * $t2/$t3 (static/IPA convention), not $a0/$a1. The clean prototype
 * below is source-level semantics only; a NON_MATCHING build that
 * actually ran would need the callee's NON_MATCHING variant to use
 * the same normal prototype. Flagged in docs/non-matching.json.
 */

/* Local view: see __alSeqGetByte candidate; move to structs.h. */
/* ALSeqView defined in __alSeqGetByte.c (same piece) */

/* __alSeqGetVarLen (tentative); normal prototype for readability,
 * original ABI is $t2/$t3 -- see caveat above. */
s32 __alSeqGetVarLen(ALSeqView *seq, s32 track);

#ifdef NON_MATCHING
void alSeqNew(void *seqArg, void *midi) {
    /* void* to match include/prototypes.h; typed view inside. */
    ALSeqView *seq = (ALSeqView *)seqArg;
    s32 i;
    seq->base = midi;
    seq->trackMask = 0;
    seq->unk10 = 0;
    seq->unk0C = 0;
    seq->unk14 = 1;
    for (i = 0; i < 16; i++) {
        s32 offset;
        seq->unkA8[i] = 0;
        seq->loopPtr[i] = NULL;
        seq->loopCount[i] = 0;
        offset = ((s32 *)midi)[i];
        if (offset != 0) {
            seq->trackMask |= 1 << i;
            seq->ptr[i] = (u8 *)midi + offset;
            seq->delta[i] = __alSeqGetVarLen(seq, i);
        } else {
            seq->ptr[i] = NULL;
        }
    }
    seq->invDivision = (f32)(1.0 / (f64)(u32)((s32 *)midi)[0x10]);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/alSeqNew.s")
#endif

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void __alSeqSeek(void **a, Struct_8010A170Dst *b, unsigned int n) {
    Struct_8010A170Src local;
    int i;
    alSeqNew_func_8010A170(&local, *a);
    do {
        b->a = local.a;
        b->b = local.b;
        b->c = local.c;
        for (i = 0; i < 16; i++) {
            b->x[i] = local.x[i];
            b->y[i] = local.y[i];
            b->b1[i] = local.b1[i];
            b->b2[i] = local.b2[i];
            b->z[i] = local.z[i];
        }
        __alSeqNextEvent_func_8010A170(&local, &local.xf);
        if (local.xf == 4) {
            break;
        }
    } while (local.b < n);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010A2DC(char *arg0) {
    return (*((s32*)((char*)(arg0)+0xC)));
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
u32 func_8010A2E4(Struct_8010A2E4S *arg0, f32 arg1, u32 arg2) {
    return (u32) ((f64) arg1 * D_80137130 * (f64) arg0->unk0->unk40 / (f64) arg2);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

float func_8010A3E0(char **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*((u32*)((char*)((*arg0))+0x40))) * D_80137138);
}
