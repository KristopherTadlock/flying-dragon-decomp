/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f74700.c.
 * __alSeqNextEvent (func_80109D64, renames.json; libultra audio,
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
