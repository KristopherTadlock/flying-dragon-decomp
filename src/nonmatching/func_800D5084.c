/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5084(void)
 * (no prototype in include/prototypes.h. D_8020AD64/
 * D_8020AD5C are struct pointers in include/globals.h, cast
 * to char* at the use site; D_8020FED8/D_8020C104/
 * D_8020C2E4/D_8020C0F4/D_8020FED4/D_8020C0C0/D_8020C0F0/
 * D_8020C080 are s32 and D_801305B4/D_801305A0 are u8[].
 * D_80136078 is not in the header; ROM holds the double 90.0
 * there, written as a literal. Callees are in
 * include/prototypes.h.)
 *
 * Returns unless the s16 at D_8020AD64+0x14 is 0 or 0x16, and
 * unless the word at D_8020AD5C+0x190 is at least 2. If
 * func_800CE1E0(float at D_8020AD5C+0x28, float at
 * D_8020AD5C+0x170) is above 90.0 (compared in double), the
 * u16 at D_8020AD5C+0x124 is neither 3 nor 4, and not
 * (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0):
 * stores 0x1F at D_8020AD64+0x36, sets bits 0x88 of the byte
 * at D_8020AD64+0x28, calls func_800D1ACC(), returns.
 * Otherwise, if D_8020C0F4 is nonzero, decrements it and
 * returns. Else calls func_800D59E8() with the byte at
 * (D_8020FED4 ? D_801305B4 : D_801305A0)[D_8020C0C0], zeroes
 * D_8020C0F0, and sets D_8020C0F4 to 0x1E if D_8020FED4 else
 * 0x3C (the asm's D_8020C080 == 4 distinction on that path
 * stores 0x3C either way).
 */

#ifdef NON_MATCHING
void func_800D5084(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c;
    s16 kind = *(s16 *)(p64 + 0x14);
    if (kind != 0 && kind != 0x16) {
        return;
    }
    p5c = (char *)D_8020AD5C;
    if (*(s32 *)(p5c + 0x190) < 2) {
        return;
    }
    if (90.0 < (f64)func_800CE1E0(*(f32 *)(p5c + 0x28),
                                  *(f32 *)(p5c + 0x170)) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
        p64 = (char *)D_8020AD64;
        *(u8 *)(p64 + 0x36) = 0x1F;
        *(u8 *)(p64 + 0x28) |= 0x88;
        func_800D1ACC();
        return;
    }
    if (D_8020C0F4 != 0) {
        D_8020C0F4--;
        return;
    }
    func_800D59E8((D_8020FED4 != 0 ? D_801305B4
                                   : D_801305A0)[D_8020C0C0]);
    D_8020C0F0 = 0;
    D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5084.s")
#endif
