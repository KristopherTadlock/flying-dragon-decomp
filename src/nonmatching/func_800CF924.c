/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f39690.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800CF924(void)
 * (include/prototypes.h has an unspecified s32 func_800CF924();
 * the asm's return value is whatever v0 last held -- the
 * D_8020AD60 pointer on the update paths -- and the one C
 * caller ignores it; clean C returns that pointer throughout.
 * D_8020AD5C/60/64 are header struct pointers and D_8020FE80
 * a header struct, all cast to char* at the use site.
 * func_800CFD68 has an unspecified prototype.)
 *
 * mode is 3 if the word at D_8020FE80+0x70 is 3, else 2.
 * kind is the s16 at D_8020AD64+0x14. The update block (three
 * copies in the asm, a macro here) calls
 * func_800CFD68(s16 at D_8020AD60+0x1D4), copies the s16 at
 * D_8020AD64+4 to D_8020AD60+0x9E, clears the byte at
 * D_8020AD60+0x87, and increments the word at D_8020AD60+0x188
 * if it is below 9. The update runs when kind is 0; or when
 * the word at D_8020AD5C+8 is not -1, the word at
 * D_8020AD5C+0x190 is not below (u16 at D_8020AD5C+0x130
 * minus mode), and the s16 at D_8020AD64+4 differs from the
 * s16 at D_8020AD60+0x9E; or when kind is 0x16 or 0x17.
 * Otherwise nothing happens (the asm's final test of the word
 * at D_8020FE80+0x58 against 1 branches to the same return
 * either way -- dead distinction, omitted).
 */

#define FD_CF924_UPDATE()                                            \
    do {                                                             \
        func_800CFD68(*(s16 *)((char *)D_8020AD60 + 0x1D4));        \
        *(s16 *)((char *)D_8020AD60 + 0x9E) =                        \
            *(s16 *)((char *)D_8020AD64 + 4);                        \
        *((char *)D_8020AD60 + 0x87) = 0;                            \
        if (*(s32 *)((char *)D_8020AD60 + 0x188) < 9) {              \
            (*(s32 *)((char *)D_8020AD60 + 0x188))++;                \
        }                                                            \
    } while (0)

#ifdef NON_MATCHING
s32 func_800CF924(void) {
    s32 mode = *(s32 *)((char *)&D_8020FE80 + 0x70) == 3 ? 3 : 2;
    s16 kind = *(s16 *)((char *)D_8020AD64 + 0x14);

    if (kind == 0) {
        FD_CF924_UPDATE();
    } else if (*(s32 *)((char *)D_8020AD5C + 8) != -1
               && !(*(s32 *)((char *)D_8020AD5C + 0x190)
                    < (s32)*(u16 *)((char *)D_8020AD5C + 0x130) - mode)
               && *(s16 *)((char *)D_8020AD64 + 4)
                      != *(s16 *)((char *)D_8020AD60 + 0x9E)) {
        FD_CF924_UPDATE();
    } else if (kind == 0x16 || kind == 0x17) {
        FD_CF924_UPDATE();
    }
    return (s32)(char *)D_8020AD60;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF924.s")
#endif
