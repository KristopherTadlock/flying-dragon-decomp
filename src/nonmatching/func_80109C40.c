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
