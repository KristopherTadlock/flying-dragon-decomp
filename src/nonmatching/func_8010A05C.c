/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f74700.c.
 *
 * alSeqNew [confident identification, docs/libultra-identification.md]
 * void func_8010A05C(ALSeqView *seq, void *midi)
 * (prototype: include/prototypes.h:1015, as void(void*, void*).)
 *
 * Initialises a sequence from its data block: stores the base
 * pointer, clears the track mask and two state words, sets unk14=1,
 * then for each of 16 tracks clears loop state and, if the track's
 * offset word in the data header is nonzero, marks the track
 * present, points ptr[] at base+offset and reads the track's first
 * delta time via the variable-length reader func_80109D04.
 * invDivision is 1.0 / (u32)division, division being the word at
 * base+0x40, computed in double then narrowed to f32 (div.d/cvt.s.d
 * in the asm; the unsigned conversion adds 2^32 for negative words).
 *
 * ABI caveat: the original calls func_80109D04 with seq/track in
 * $t2/$t3 (static/IPA convention), not $a0/$a1. The clean prototype
 * below is source-level semantics only; a NON_MATCHING build that
 * actually ran would need the callee's NON_MATCHING variant to use
 * the same normal prototype. Flagged in docs/non-matching.json.
 */

/* Local view: see func_80109C40 candidate; move to structs.h. */
/* ALSeqView defined in func_80109C40.c (same piece) */

/* __alSeqGetVarLen (tentative); normal prototype for readability,
 * original ABI is $t2/$t3 -- see caveat above. */
s32 func_80109D04(ALSeqView *seq, s32 track);

#ifdef NON_MATCHING
void func_8010A05C(void *seqArg, void *midi) {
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
            seq->delta[i] = func_80109D04(seq, i);
        } else {
            seq->ptr[i] = NULL;
        }
    }
    seq->invDivision = (f32)(1.0 / (f64)(u32)((s32 *)midi)[0x10]);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A05C.s")
#endif
