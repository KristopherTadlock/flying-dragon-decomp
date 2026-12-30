/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 133-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A9470(s32 idx, s16 arg1)
 * (no prototype in include/prototypes.h)
 *
 * Round/fighter reset-and-wait for fighter idx (records of 0x2D8
 * bytes at D_801224C0): calls gameResetScreenFadeAndRumble(idx), gameResetEffectState and
 * func_800A8830, zeroes the f32s at fighter+0x28/+0x20/+0x18 (the
 * latter two by copying +0x28, as in the asm), stores arg1 at
 * D_8020B784 + idx*0x45C, saves and sets -1 in the other fighter's
 * first word, sets D_8013F96C=1, runs func_800FF440/func_800FFA98/
 * gameSetScreenFadeState(0), then loops {func_800FF440; func_800FFA98;
 * func_800DC350(idx, idx)} until the object at D_8020AD5C reports
 * done -- its +0x17C word is -1, or equals its +0x188 s16 masked
 * with 0x7FFF, or (after func_800B5A34(idx)) gamePadPressed has either
 * 0x10001000 bit -- setting bit 0x20000000 at obj+0x104 on exit.
 * Finally clears D_8013F96C, restores the other fighter's first
 * word (base re-read) and calls gameStopAllSounds. D_8020B784 is not
 * in include/globals.h yet -- local extern below. The first
 * func_800FF440 call in the asm carries leftover registers; its
 * prototype is void(void), so they are not reproduced.
 */

extern s16 D_8020B784; /* header gap; stride 0x45C per fighter */

#ifdef NON_MATCHING
void func_800A9470(s32 idx, s16 arg1) {
    char *fighter = (char *)D_801224C0 + idx * 0x2D8;
    char *other = (char *)D_801224C0 + (idx ^ 1) * 0x2D8;
    s32 saved;
    char *obj;
    gameResetScreenFadeAndRumble(idx);
    gameResetEffectState();
    func_800A8830();
    *(f32 *)(fighter + 0x28) = 0.0f;
    *(f32 *)(fighter + 0x20) = *(f32 *)(fighter + 0x28);
    *(f32 *)(fighter + 0x18) = *(f32 *)(fighter + 0x28);
    *(s16 *)((char *)&D_8020B784 + idx * 0x45C) = arg1;
    saved = *(s32 *)other;
    *(s32 *)other = -1;
    D_8013F96C = 1;
    func_800FF440();
    func_800FFA98();
    gameSetScreenFadeState(0);
    for (;;) {
        func_800FF440();
        func_800FFA98();
        func_800DC350(idx, idx);
        obj = (char *)D_8020AD5C;
        if (*(s32 *)(obj + 0x17C) == -1 ||
            (*(s16 *)(obj + 0x188) & 0x7FFF) == *(s32 *)(obj + 0x17C)) {
            *(s32 *)(obj + 0x104) |= 0x20000000;
            break;
        }
        func_800B5A34(idx);
        if ((gamePadPressed & 0x10001000) != 0) {
            obj = (char *)D_8020AD5C;
            *(s32 *)(obj + 0x104) |= 0x20000000;
            break;
        }
    }
    D_8013F96C = 0;
    *(s32 *)((char *)D_801224C0 + (idx ^ 1) * 0x2D8) = saved;
    gameStopAllSounds();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A9470.s")
#endif
