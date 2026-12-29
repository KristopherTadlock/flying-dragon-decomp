/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f8270.c.
 * Best known diff: 7 (docs/near-misses.md wave 158 plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_8009D670(Gfx **cmd, s32 i, s32 j)
 * (no prototype in include/prototypes.h; tables D_80127540/
 * D_80127544 not in include/globals.h, declared locally.)
 *
 * Emits two 0x06000000 display-list commands whose second words
 * are table entries D_80127540[i] and D_80127544[j] with the
 * 0x80000000 bit set, then advances *cmd past both. The asm
 * leaves the advanced pointer in $v0; callers use *cmd.
 */

extern s32 D_80127540[];
extern s32 D_80127544[];

#ifdef NON_MATCHING
void func_8009D670(Gfx **cmd, s32 i, s32 j) {
    Gfx *g = *cmd;
    g[0].w0 = 0x06000000;
    g[0].w1 = D_80127540[i] | 0x80000000;
    g[1].w0 = 0x06000000;
    g[1].w1 = D_80127544[j] | 0x80000000;
    *cmd = g + 2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D670.s")
#endif
