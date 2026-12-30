/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(s32).
 * Renames checked: no renamed global used. Header struct
 * D_8020FE80 cast to char*, D_8020C038 used as-is, none
 * redeclared. Prototype conflict flagged: func_800C5B6C
 * header is (s32,s32) but the asm also sets a2 to the
 * mode; called with header arity below.
 * For each of 2 slots, reads an id byte at state +
 * mode*0x42 + arg*6 + 0x3F90+slot; if not 0xFF and the
 * u16 at state + mode*0x708 + id*0x12 + 0x424E is 0x3C
 * and any of four flag bytes (state + mode*0x58 + arg*8
 * + 0x40EF/0x40F1/0x40F3/0x40F5, or +0xB0 more for slot
 * 1) is 1, clears that record (+0x424E=0xFF u16,
 * +0x425E/+0x4250=0 u16), sets the four companion bytes
 * to 0xFF, and calls func_800C5B6C(mode, id). Ends with
 * gameUpdateStateChecksum(state).
 */

#ifdef NON_MATCHING
void func_800DB9F8(s32 arg) {
    char *state = (char *)&D_8020FE80;
    s32 slot;

    for (slot = 0; slot < 2; slot++) {
        s32 mode = D_8020C038;
        u8 id = *(u8 *)(state + mode * 0x42 + arg * 6 + 0x3F90 + slot);
        char *rec;
        char *flags;
        s32 base;

        if (id == 0xFF) {
            continue;
        }
        rec = state + mode * 0x708 + id * 0x12;
        if (*(u16 *)(rec + 0x424E) != 0x3C) {
            continue;
        }
        flags = state + mode * 0x58 + arg * 8;
        base = slot == 0 ? 0x40EE : 0x419E;
        if (flags[base + 1] != 1 && flags[base + 3] != 1 &&
            flags[base + 5] != 1 && flags[base + 7] != 1) {
            continue;
        }
        *(u16 *)(rec + 0x424E) = 0xFF;
        *(u16 *)(rec + 0x425E) = 0;
        *(u16 *)(rec + 0x4250) = 0;
        flags[base + 2] = 0xFF;
        flags[base + 4] = 0xFF;
        flags[base + 6] = 0xFF;
        flags[base] = 0xFF;
        func_800C5B6C(mode, id);
    }
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DB9F8.s")
#endif
