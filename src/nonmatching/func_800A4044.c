/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/fE0E4.c.
 * Best known diff: 4 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A4044(s32 step)   (prototype: include/prototypes.h)
 *
 * Fade/reset sequence. Sets the rectangle at D_80122450 to
 * {0xFF, 0, 0, 0, 0x140, 0xF0} (s16s) with colour bytes +0xC..+0xF
 * zero, then ramps the colour bytes 0, step, 2*step, ... while
 * below 0x100-step, calling func_80096450(0) (frame wait) per step.
 * Then sets the colour bytes to 0xFF, waits a frame, zeroes
 * D_8013FB10/D_8013FB40/D_8013FA00/D_8013FCD4, writes -1 to the
 * first word of each of the D_801224C4 fighter records (stride
 * 0x2D8 at D_801224C0; count re-read per iteration), and waits a
 * final frame. D_8013FB10/D_8013FB40 are not in include/globals.h
 * yet -- local externs below.
 */

extern s32 D_8013FB10; /* header gap */
extern s32 D_8013FB40; /* header gap */

#ifdef NON_MATCHING
void func_800A4044(s32 step) {
    s32 limit = 0x100 - step;
    s32 v = 0;
    s32 i;
    D_80122450.unk0 = 0xFF;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = 0;
    D_80122450.unkD = 0;
    D_80122450.unkE = 0;
    D_80122450.unkF = 0;
    if (limit > 0) {
        for (v = 0; v < limit; v += step) {
            D_80122450.unkF = (u8)v;
            D_80122450.unkE = (u8)v;
            D_80122450.unkD = (u8)v;
            D_80122450.unkC = (u8)v;
            func_80096450(0);
        }
        v = 0;
    }
    D_80122450.unkF = 0xFF;
    D_80122450.unkE = 0xFF;
    D_80122450.unkD = 0xFF;
    D_80122450.unkC = 0xFF;
    func_80096450(0);
    D_8013FB10 = 0;
    D_8013FB40 = 0;
    D_8013FA00 = 0;
    D_8013FCD4 = 0;
    for (i = v; i < D_801224C4; i++) {
        *(s32 *)((char *)D_801224C0 + i * 0x2D8) = -1;
    }
    func_80096450(0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4044.s")
#endif
