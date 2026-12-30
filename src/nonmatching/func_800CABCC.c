/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: wdiff 12 (docs/near-misses.md waves 147-158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800CABCC(void)  (no prototype in include/prototypes.h;
 * callees func_800CAD78/func_800A7708 also unprototyped, declared
 * locally with unspecified args.)
 *
 * If D_8020A874 is zero: combines two 0x18-byte table entries
 * (indices D_8020A818[2*D_8020A810] and the next word) into
 * D_8020C274 as entry0.field4 | (entry1.field4 << 1), picks
 * D_8020FE80+0x15C or +0x168 by gameRand()&1 into +0x174, runs
 * a fixed call sequence (func_800C0258, func_800C027C,
 * func_800A89E4(0), func_800A89E4(1), func_800CAD78(2*index),
 * func_800C0258, func_800C027C, func_800CAD3C, func_800DB4E4,
 * func_800A7708), and takes choice = D_8020C288. Otherwise
 * choice = gameRand()&1. Finally copies
 * D_8020A818[2*D_8020A810+choice] to D_8020A818[D_8020A810+8],
 * records D_8020A858[D_8020A810] = choice, clears gamePadSwapPlayers.
 */

s32 func_800CAD78();
s32 func_800A7708();

#ifdef NON_MATCHING
void func_800CABCC(void) {
    s32 choice;
    if (D_8020A874 == 0) {
        s32 idx = D_8020A810;
        char *tab = (char *)&D_8020A880;
        s32 f0 = *(s32 *)(tab + D_8020A818[idx * 2] * 0x18 + 4);
        s32 f1 = *(s32 *)(tab + D_8020A818[idx * 2 + 1] * 0x18 + 4);
        D_8020C274 = f0 | (f1 << 1);
        if (gameRand() & 1) {
            *(s32 *)((char *)&D_8020FE80 + 0x174) =
                *(s32 *)((char *)&D_8020FE80 + 0x168);
        } else {
            *(s32 *)((char *)&D_8020FE80 + 0x174) =
                *(s32 *)((char *)&D_8020FE80 + 0x15C);
        }
        func_800C0258();
        func_800C027C();
        func_800A89E4(0);
        func_800A89E4(1);
        func_800CAD78(D_8020A810 * 2);
        func_800C0258();
        func_800C027C();
        func_800CAD3C();
        func_800DB4E4();
        func_800A7708();
        choice = D_8020C288;
    } else {
        choice = gameRand() & 1;
    }
    D_8020A818[D_8020A810 + 8] = D_8020A818[D_8020A810 * 2 + choice];
    D_8020A858[D_8020A810] = choice;
    gamePadSwapPlayers = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CABCC.s")
#endif
