/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_E0BCC.c.
 * func_8034D42C, 96B, overlay1. Prototype s32(s32,s32,s32)
 * in prototypes.h. Table D_8035770C absent from shared
 * headers, local extern; gameRandBelow declared locally with
 * the two arguments the asm passes (prototypes.h lists one).
 *
 * Looks up a packed byte in the table at
 * D_8035770C[arg0 * 0x1C + arg1 * 4 + arg2]. If its high
 * nibble is nonzero, returns gameRandBelow(high + low, arg1)
 * (arg1 is still in $a1 at the jal); otherwise returns the
 * byte itself. */
extern u8 D_8035770C[];
extern s32 gameRandBelow(s32, s32);
#ifdef NON_MATCHING
s32 func_8034D42C(s32 arg0, s32 arg1, s32 arg2) {
    u8 packed = D_8035770C[arg0 * 0x1C + arg1 * 4 + arg2];
    s32 high = packed >> 4;
    if (high != 0) {
        return gameRandBelow(high + (packed & 0xF), arg1);
    }
    return packed;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E0BCC/func_8034D42C.s")
#endif
