/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f40E10.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800D69C0(char *a0, s32 unused, s32 x, char *a3,
 *                   char *a4, char *a5, char *a6, char *a7,
 *                   char *a8)
 * (unspecified prototype s32 func_800D69C0() in
 * include/prototypes.h; a1 is saved by the asm but never read,
 * x is truncated to s8, a4..a8 are the stack args.
 * D_8020FED8/D_8020C104 are s32 in include/globals.h.)
 *
 * If the s8 at a3+3 is 0, returns 1 untouched. Else a value is
 * computed by switch on that byte minus 1 (jump table
 * jtbl_80136104 read from ROM, cases in order): 2x+0x14,
 * 3x+0x32, 4x+0x50, 5x+0x6E, 6x+0x8C, x*x+1, or the word at
 * a0+0x1E0. Out-of-range bytes read an uninitialized stack
 * slot in the asm (caller presumably guarantees 1..8); clean C
 * uses 0 there. The value is clamped below at 1 and above at
 * the word at a0+0x170, stored as s16 at a0+0x32, with s16 1
 * at a0+0x30. If D_8020FED8 == 1 and D_8020C104 == 0, returns
 * 0 there; else stores s16 0xFF at a3+0, zeroes a3[9]/a3[3]
 * and a6[1]/a6[5], stores 0xFF at a6[0]. Then, if
 * (a8[0xA3] & 0xC0) == 0x40: word at a5+4 = 0, a5[0] = 0xFF,
 * a7[1] = 0, a7[0] = 0xFF. Else a4[1] = 0, a4[0] = 0xFF (the
 * asm's extra word store at a5+4 on this path is unreachable
 * dead code, omitted). Returns 0.
 */

#ifdef NON_MATCHING
s32 func_800D69C0(char *a0, s32 unused, s32 x, char *a3,
                  char *a4, char *a5, char *a6, char *a7,
                  char *a8) {
    s32 kind = *(s8 *)(a3 + 3);
    s32 value;
    if (kind == 0) {
        return 1;
    }
    x = (s8)x;
    switch (kind - 1) {
    case 0: value = 2 * x + 0x14; break;
    case 1: value = 3 * x + 0x32; break;
    case 2: value = 4 * x + 0x50; break;
    case 3: value = 5 * x + 0x6E; break;
    case 4: value = 6 * x + 0x8C; break;
    case 5: value = x * x + 1; break;
    case 6: value = *(s32 *)(a0 + 0x1E0); break;
    default: value = 0; break;
    }
    if (value <= 0) {
        value = 1;
    }
    if (*(s32 *)(a0 + 0x170) < value) {
        value = *(s32 *)(a0 + 0x170);
    }
    *(s16 *)(a0 + 0x30) = 1;
    *(s16 *)(a0 + 0x32) = (s16)value;
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        return 0;
    }
    *(s16 *)a3 = 0xFF;
    a3[9] = 0;
    a3[3] = 0;
    a6[1] = 0;
    a6[5] = 0;
    a6[0] = (char)0xFF;
    if ((*(u8 *)(a8 + 0xA3) & 0xC0) == 0x40) {
        *(s32 *)(a5 + 4) = 0;
        a5[0] = (char)0xFF;
        a7[1] = 0;
        a7[0] = (char)0xFF;
    } else {
        a4[1] = 0;
        a4[0] = (char)0xFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D69C0.s")
#endif
