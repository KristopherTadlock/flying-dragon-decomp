/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f2B320.c.
 * Best known diff: 2 words, plateau (docs/near-misses.md waves 119-150).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C082C(s32 arg0)   (prototype: include/prototypes.h:390)
 *
 * Frame/timer catch-up: if D_8020FED4 is clear the requested count is
 * doubled. D_8012248C and D_802092A4 are two counters (neither is in
 * include/globals.h yet -- local externs below). When D_802092A4 is
 * (unsigned) behind D_8012248C, the deficit arg0 - D_8012248C +
 * D_802092A4 - 1 is handed to gameWaitFrames (the pad/wait routine) if
 * nonzero, and both counters are re-read afterwards. Finally
 * D_8012248C is cleared and D_802092A4 is set to the (possibly
 * re-read) difference D_8012248C - D_802092A4. The unsigned compare
 * and the re-read-only-after-call are both load-bearing; do not
 * "simplify" them away.
 */

extern s32 D_8012248C; /* header gap */
extern s32 D_802092A4; /* header gap */

#ifdef NON_MATCHING
void func_800C082C(s32 arg0) {
    s32 cur, prev;
    if (D_8020FED4 == 0) {
        arg0 <<= 1;
    }
    cur = D_8012248C;
    prev = D_802092A4;
    if ((u32)prev < (u32)cur) {
        arg0 = arg0 - cur + prev - 1;
        if (arg0 != 0) {
            gameWaitFrames(arg0);
            cur = D_8012248C;
            prev = D_802092A4;
        }
    }
    D_8012248C = 0;
    D_802092A4 = cur - prev;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C082C.s")
#endif
