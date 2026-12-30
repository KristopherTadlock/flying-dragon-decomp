/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1DEEC.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gamePollMatchEventPlayback(void)  (include/prototypes.h has it
 * unspecified; gameMatchEventRingReadCursor is a struct pointer and gameMatchPlaybackFrame an
 * s32 in include/globals.h, both cast to the asm's word view.)
 *
 * Poll loop: calls gameDispatchMatchEventRecord until it returns nonzero
 * (returned as-is) or the unsigned counter gameMatchPlaybackFrame falls
 * below the word at (*gameMatchEventRingReadCursor)+4, in which case it returns
 * 0. Both globals are re-read on every iteration, as in the asm.
 */

s32 gameDispatchMatchEventRecord(void);

#ifdef NON_MATCHING
s32 gamePollMatchEventPlayback(void) {
    s32 result;
    for (;;) {
        result = gameDispatchMatchEventRecord();
        if (result != 0) {
            return result;
        }
        if ((u32)gameMatchPlaybackFrame < (u32)((s32 *)gameMatchEventRingReadCursor)[1]) {
            return 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/gamePollMatchEventPlayback.s")
#endif
