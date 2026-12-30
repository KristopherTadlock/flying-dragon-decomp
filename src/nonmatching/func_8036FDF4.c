/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov0_F8040.c.
 * func_8036FDF4, 260B, overlay0. Prototype s32(void*) in
 * prototypes.h. Globals absent from shared headers, local
 * externs; arg0 fields by offset (u16 at +0x1C, s32 at
 * +0x20).
 *
 * Direction-repeat filter for the player in D_8020C038,
 * using the held mask (D_8013F97E/D_8013F986) and current
 * mask (low/high half of D_8013F974) as in func_8033BC20.
 * If arg0->unk1C (the latched direction slot, 1-based from
 * the top bit) is set: the current mask masked with
 * 0xFF3F having no bits, or its topmost set bit landing in
 * a different slot, clears unk1C and falls through to
 * re-latch; the same slot decrements unk20, returning
 * unk1C with unk20 reset to 12 when it reaches 0, else 0.
 * Re-latching scans the held mask from the top bit,
 * storing the 1-based slot of its first set bit into
 * unk1C (0 when the held mask is 0), sets unk20 = 60 and
 * returns the slot. */
extern u32 D_8013F974;
extern u16 D_8013F97E;
extern u16 D_8013F986;
extern s32 D_8020C038;
#ifdef NON_MATCHING
s32 func_8036FDF4(void *arg0) {
    u16 held = (D_8020C038 == 0) ? D_8013F97E : D_8013F986;
    u16 cur = (D_8020C038 == 0) ? (u16)D_8013F974
                                : (u16)(D_8013F974 >> 16);
    u16 *slot = (u16 *)((char *)arg0 + 0x1C);
    s32 *timer = (s32 *)((char *)arg0 + 0x20);
    s32 result = *slot;
    if (result != 0) {
        u16 masked = cur & 0xFF3F;
        result = 0;
        if (masked == 0) {
            *slot = 0;
        } else {
            s32 count = 1;
            while (!(masked & 0x8000)) {
                masked <<= 1;
                count += 1;
            }
            if (count == *slot) {
                *timer -= 1;
                if (*timer == 0) {
                    *timer = 12;
                    return *slot;
                }
                return 0;
            }
            *slot = 0;
        }
    }
    if (held != 0) {
        do {
            result += 1;
            *slot = result;
            if (held & 0x8000) {
                break;
            }
            held <<= 1;
        } while (1);
    }
    *timer = 60;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F8040/func_8036FDF4.s")
#endif
