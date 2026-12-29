/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f74700.c.
 *
 * __alSeqGetVarLen [tentative identification,
 * docs/libultra-identification.md]
 * s32 __alSeqGetVarLen(ALSeqView *seq, s32 track)
 * (no prototype in include/prototypes.h; ALSeqView is defined by
 * the func_80109C40 candidate in the same piece, tranche 1.)
 *
 * Reads a MIDI variable-length quantity from a sequence track via
 * func_80109C40 (__alSeqGetByte): 7 bits per byte, high bit is the
 * continuation flag, most significant group first.
 *
 * ABI caveat: the original takes seq/track in $t2/$t3 (static/IPA
 * convention), not $a0/$a1 -- the same convention its callers
 * __alSeqNextEvent and the func_8010A05C candidate note. The clean
 * prototype below is source-level semantics only. The original
 * also has a dead duplicate jr/nop after its return (8 of its
 * 96 bytes), not reproduced.
 */

u8 func_80109C40(ALSeqView *seq, s32 track); /* __alSeqGetByte, tentative */

#ifdef NON_MATCHING
s32 __alSeqGetVarLen(ALSeqView *seq, s32 track) {
    u8 b = func_80109C40(seq, track);
    s32 value;
    if ((b & 0x80) == 0) {
        return b;
    }
    value = b & 0x7F;
    do {
        b = func_80109C40(seq, track);
        value = (value << 7) | (b & 0x7F);
    } while ((b & 0x80) != 0);
    return value;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/__alSeqGetVarLen.s")
#endif
