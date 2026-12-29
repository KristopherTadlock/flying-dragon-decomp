/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f25E34.c.
 * Best known diff: trunc 8 (docs/near-misses.md waves 135-137).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BB9C4(void)
 * (include/prototypes.h has only unspecified s32 func_800BB9C4();
 * global D_80209200 not in include/globals.h, declared locally.
 * The asm return value is leftover state; 0 is returned here.)
 *
 * Randomised selection over the byte buffer D_80209268 with
 * 0xFF marking consumed slots. Seeds D_80209200 from
 * D_8020FFDC/D_8020FFE8 by D_8020C038, marks slot
 * D_80209200-9, then twice picks a random unconsumed slot
 * (func_800BB5EC(D_80209278-2), then
 * gameRandBelow(D_80209278-3), with func_800BB65C(0x10, buf)
 * refreshes between), records the picked bytes in
 * D_80209280[D_802091D4] and D_80209280[D_802091D8], marks
 * slots s0-9/s1-9/D_80209200-9, and finally fills
 * D_80209280[D_802091D0] downwards with further random picks
 * (gameRandBelow(remaining-1), or index 0 when none remain),
 * refreshing the buffer each step.
 */

extern s32 D_80209200;

#ifdef NON_MATCHING
s32 func_800BB9C4(void) {
    u8 *buf = D_80209268;
    u8 *out = D_80209280;
    s32 s0;
    s32 s1;
    D_80209200 = (D_8020C038 == 0) ? D_8020FFDC : D_8020FFE8;
    func_800BB8D8();
    buf[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, buf);
    {
        s32 idx = func_800BB5EC(D_80209278 - 2);
        s0 = buf[idx];
        buf[idx] = 0xFF;
    }
    out[D_802091D4] = s0;
    func_800BB65C(0x10, buf);
    {
        s32 idx = gameRandBelow(D_80209278 - 3);
        s1 = buf[idx];
        buf[idx] = 0xFF;
    }
    out[D_802091D8] = s1;
    func_800BB8D8();
    buf[s0 - 9] = 0xFF;
    buf[s1 - 9] = 0xFF;
    buf[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, buf);
    if (D_802091D0 >= 0) {
        u8 *ptr = out + D_802091D0;
        s1 = D_80209278 - 3;
        for (;;) {
            s32 idx;
            u8 picked;
            func_800BB65C(0x10, buf);
            if (s1 == 0) {
                s0 = s1 - 1;
                idx = 0;
            } else {
                s0 = s1 - 1;
                idx = gameRandBelow(s0);
            }
            picked = buf[idx];
            buf[idx] = 0xFF;
            ptr--;
            s1 = s0;
            ptr[1] = picked;
            if (ptr < out) {
                break;
            }
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BB9C4.s")
#endif
