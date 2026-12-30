/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: 3 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A8DA8(void)   (no prototype in include/prototypes.h)
 *
 * State reset: calls func_800F9B34, zeroes a set of globals, clears
 * bytes +0x25C..+0x27B and +0x578..+0x597 of the two 0x2FC-byte
 * records at D_8020AEA8, clears ten words at +0x1F4 of each record,
 * sets byte +0x86 of each record to 0xFF and +0x87 to 0, calls
 * func_800A98FC (the mode-dependent table fill), then zeroes
 * gameFrameCount and D_8020C05C.
 */

void func_800A98FC(void); /* no prototype in include/prototypes.h */

#ifdef NON_MATCHING
void func_800A8DA8(void) {
    char *base = (char *)D_8020AEA8;
    s32 e, i;
    func_800F9B34();
    D_8020C044 = 0;
    D_8020C070 = 0;
    D_801224B0 = 0;
    D_801224AC = 0;
    ((s32 *)&D_801224B8)[1] = 0;
    *(s32 *)&D_801224B8 = 0;
    D_801224A4 = 0;
    for (i = 0; i < 32; i++) {
        base[0x25C + i] = 0;
        base[0x578 + i] = 0;
    }
    for (e = 0; e < 2; e++) {
        for (i = 0; i < 10; i++) {
            ((s32 *)(base + e * 0x2FC + 0x1F4))[i] = 0;
        }
        base[e * 0x2FC + 0x87] = 0;
        base[e * 0x2FC + 0x86] = (char)0xFF;
    }
    func_800A98FC();
    gameFrameCount = 0;
    D_8020C05C = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A8DA8.s")
#endif
