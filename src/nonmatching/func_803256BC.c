/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_B8190.c.
 * func_803256BC, 216B, overlay1. No prototype in
 * prototypes.h; definition s32(s32). Globals absent from
 * shared headers, local externs.
 *
 * Slides two s16 positions toward their limits unless the
 * matching done-bit in D_8035FB28 is set: D_80208330 -=
 * 0x18 (bit 0), D_80208344 += 0x20 (bit 1). D_80208330
 * reaching 0..8 clamps to 8 and sets bit 0; D_80208344
 * reaching 0xC0 clamps to 0xC0 and sets bit 1. Returns
 * arg0 + 1 when both bits are set, else arg0. If either
 * sign bit of D_8013F974 (0x80008000) is set, returns
 * arg0 + 1 immediately without moving anything. */
extern s32 D_8013F974;
extern s16 D_80208330;
extern s16 D_80208344;
extern s32 D_8035FB28;
#ifdef NON_MATCHING
s32 func_803256BC(s32 arg0) {
    s32 flags;
    if (D_8013F974 & 0x80008000) {
        return arg0 + 1;
    }
    flags = D_8035FB28;
    if (!(flags & 1)) {
        D_80208330 -= 0x18;
    }
    if (!(flags & 2)) {
        D_80208344 += 0x20;
    }
    if (D_80208330 >= 0 && D_80208330 < 9) {
        flags |= 1;
        D_8035FB28 = flags;
        D_80208330 = 8;
    }
    if (D_80208344 >= 0xC0) {
        flags |= 2;
        D_8035FB28 = flags;
        D_80208344 = 0xC0;
    }
    if (flags == 3) {
        arg0 += 1;
    }
    return arg0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B8190/func_803256BC.s")
#endif
