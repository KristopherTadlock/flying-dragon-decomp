/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f1DEEC.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameReplayMatchEventEffectSpawn(void)
 * (include/prototypes.h has an unspecified s32 gameReplayMatchEventEffectSpawn();
 * the asm returns gameAdvanceMatchEventReadCursor's v0, but that callee's header
 * prototype is void, so the clean C calls it and returns 0 --
 * the passthrough is not representable against the header.
 * gameMatchEventRingReadCursor and D_8020A7E0 are header struct pointers, cast
 * to char* at the use site. The asm loop over the 14 entries
 * is unrolled 4x with a 2-entry prologue; clean C is rolled.)
 *
 * rec is gameMatchEventRingReadCursor+8. If bit 0x8000 of the u16 at rec+0 is
 * set, each of the 14 entries (stride 0x2C) at D_8020A7E0
 * whose u16 at +0x14 is not 0xFFFF and whose u16 at +0x16
 * equals the u16 at rec+2 gets that flags word stored through
 * the u16 pointer at entry+0. Otherwise gameSpawnEffect is
 * called with the rec fields (u16s at +0/+2/+4, words at
 * +8/+0x1C/+0x20/+0x24, f32 at +0x28, words at +0x2C/+0x30).
 * Either way gameReadMatchEventHeader(gameMatchEventRingReadCursor, &hi, &lo) fills two
 * stack bytes and gameAdvanceMatchEventReadCursor(lo) is called.
 */

#ifdef NON_MATCHING
s32 gameReplayMatchEventEffectSpawn(void) {
    char *rec = (char *)gameMatchEventRingReadCursor + 8;
    u16 flags = *(u16 *)rec;
    u8 hi;
    u8 lo;

    if ((flags & 0x8000) != 0) {
        char *entry = (char *)D_8020A7E0;
        s32 i;
        for (i = 0; i < 14; i++, entry += 0x2C) {
            if (*(u16 *)(entry + 0x14) != 0xFFFF
                && *(u16 *)(entry + 0x16) == *(u16 *)(rec + 2)) {
                **(u16 **)entry = flags;
            }
        }
    } else {
        gameSpawnEffect(flags, *(u16 *)(rec + 2), *(u16 *)(rec + 4),
                      *(void **)(rec + 8), *(s32 *)(rec + 0x1C),
                      *(s32 *)(rec + 0x20), *(void **)(rec + 0x24),
                      *(f32 *)(rec + 0x28), *(s32 *)(rec + 0x2C),
                      *(s32 *)(rec + 0x30));
    }
    gameReadMatchEventHeader((char *)gameMatchEventRingReadCursor, &hi, &lo);
    gameAdvanceMatchEventReadCursor(lo);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/gameReplayMatchEventEffectSpawn.s")
#endif
