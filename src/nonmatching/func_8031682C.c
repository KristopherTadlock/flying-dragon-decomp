/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_A9DD8.c.
 * func_8031682C, 88B, overlay1. No prototype in prototypes.h;
 * definition void(void). Globals absent from shared headers,
 * local externs.
 *
 * Resets a small state block: the ten s32 words at
 * D_8035E848..D_8035E86C are set to 0xFF (the first two
 * directly, the remaining eight as two 0x10-byte groups from
 * D_8035E850), then D_8035E83C and D_8035E834 are cleared.
 * Fields by offset. */
extern s32 D_8035E834;
extern s32 D_8035E83C;
extern s32 D_8035E848;
extern s32 D_8035E84C;
extern s32 D_8035E850[];
#ifdef NON_MATCHING
void func_8031682C(void) {
    s32 *p = D_8035E850;
    D_8035E84C = 0xFF;
    D_8035E848 = 0xFF;
    do {
        p += 4;
        p[-3] = 0xFF;
        p[-2] = 0xFF;
        p[-1] = 0xFF;
        p[-4] = 0xFF;
    } while (p != D_8035E850 + 8);
    D_8035E83C = 0;
    D_8035E834 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_8031682C.s")
#endif
