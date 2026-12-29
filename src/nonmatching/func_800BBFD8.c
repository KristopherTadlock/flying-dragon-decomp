/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f25E34.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BBFD8(void)
 * (unspecified prototype s32 func_800BBFD8() in
 * include/prototypes.h; asm return value is leftover state,
 * clean C returns 0. D_8020C038/D_8020FFDC/D_8020FFE8/
 * D_802091D4/D_802091D0/D_802091D8/D_802091CC/D_80209278 are
 * s32 and D_80209280/D_80209268 are u8[] in
 * include/globals.h. D_80209200/D_80209270 are not in the
 * header, local externs below. Callees are in
 * include/prototypes.h.)
 *
 * Stores D_8020FFE8 (if D_8020C038 != 0) or D_8020FFDC into
 * the word D_80209200. Stores 0x91 at D_80209280[D_802091D4]
 * if func_800BB768() < 9, else 0x51. Stores 0xFF at the byte
 * D_80209270 and at D_80209268[low byte of D_80209200 - 9],
 * the low byte + 0x80 at D_80209280[D_802091D0], and the low
 * byte at D_80209280[D_802091D8]; calls func_800BB8D8();
 * stores 0xFF again at D_80209268[low byte - 9] and at
 * D_80209268[D_80209200 - 9]. Then, if D_802091CC >= 0,
 * fills D_80209280[D_802091CC] down to D_80209280[0]: each
 * step calls func_800BB65C(0x10, D_80209268), picks
 * idx = gameRandBelow(count - 1) where count starts at
 * D_80209278 - 2 and decrements each step (idx 0 when count
 * is 0; count can go negative on later steps, as in the asm),
 * stores D_80209268[idx] + 0x80 into the output byte, and
 * marks D_80209268[idx] = 0xFF.
 */

extern s32 D_80209200;
extern u8 D_80209270;

#ifdef NON_MATCHING
s32 func_800BBFD8(void) {
    s32 count;
    s32 i;
    D_80209200 = D_8020C038 != 0 ? D_8020FFE8 : D_8020FFDC;
    D_80209280[D_802091D4] = func_800BB768() < 9 ? 0x91 : 0x51;
    D_80209270 = 0xFF;
    D_80209268[(u8)D_80209200 - 9] = 0xFF;
    D_80209280[D_802091D0] = (u8)D_80209200 + 0x80;
    D_80209280[D_802091D8] = (u8)D_80209200;
    func_800BB8D8();
    D_80209268[(u8)D_80209200 - 9] = 0xFF;
    D_80209268[D_80209200 - 9] = 0xFF;
    count = D_80209278 - 2;
    for (i = D_802091CC; i >= 0; i--) {
        s32 idx;
        func_800BB65C(0x10, D_80209268);
        idx = count != 0 ? gameRandBelow(count - 1) : 0;
        count--;
        D_80209280[i] = D_80209268[idx] + 0x80;
        D_80209268[idx] = 0xFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBFD8.s")
#endif
