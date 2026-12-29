/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f4C228.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800E1D0C(void) -- matches prototypes.h.
 * D_801306A0 is absent from include/globals.h, local extern
 * below; D_8020AD5C/D_8020AD60/D_8020AD64 are header struct
 * pointers, cast to char*. func_800F2AB4 has no prototype
 * (NON_MATCHING tranche 7; its asm reads presumed IPA stack
 * arguments, so this call is source-level only), local
 * unspecified extern below. func_800F2990 is called with
 * no argument set up in the asm (leftover a0); its header
 * prototype is unspecified.
 *
 * Returns at once if *(s32 *)(D_8020AD5C+0x190) is below
 * the u16 at D_8020AD5C+0x132 plus 1, or if neither s16
 * at D_8020AD60+0x42/+0x48 has any of 0x380 set. Then
 * scans 5-byte entries at D_801306A0, terminated by a 0xFF
 * first byte, and finally calls func_800E11A4(). An entry
 * is considered only when entry[0] equals
 * *(s32 *)(D_8020AD5C+4) and entry[1] equals the s16 at
 * D_8020AD64+4. Type entry[2]: 0 requires
 * D_8020AD60[0x43] & 0x80, 1 requires D_8020AD60[0x42] & 2,
 * 2 requires the s16 at +0x42 & 0x100 to be CLEAR (note
 * the inversion vs func_800F06C0); other types pass. Then
 * entry[3] splits into low 0x3F and high 0xC0: high 0
 * skips if func_800F286C(low) == 1, 0x40 skips if
 * func_800F2AB4(low) == 1, 0x80 skips if
 * func_800F2990() == 1, 0xC0 never skips. A surviving
 * entry sets D_8020AD60[0x4C] |= 0x40 and stores entry[4]
 * as s16 at D_8020AD60+0x4E.
 */

extern u8 D_801306A0[];
extern s32 func_800F2AB4();

#ifdef NON_MATCHING
void func_800E1D0C(void) {
    char *state = (char *)D_8020AD5C;
    char *self = (char *)D_8020AD60;
    u8 *entry = D_801306A0;

    if (*(s32 *)(state + 0x190) < *(u16 *)(state + 0x132) + 1) {
        return;
    }
    if (((*(s16 *)(self + 0x42) | *(s16 *)(self + 0x48)) & 0x380) == 0) {
        return;
    }
    while (entry[0] != 0xFF) {
        if (*(s32 *)(state + 4) == entry[0]
            && *(s16 *)((char *)D_8020AD64 + 4) == entry[1]) {
            s32 pass = 1;

            if (entry[2] == 0) {
                pass = (self[0x43] & 0x80) != 0;
            } else if (entry[2] == 1) {
                pass = (self[0x42] & 2) != 0;
            } else if (entry[2] == 2) {
                pass = (*(s16 *)(self + 0x42) & 0x100) == 0;
            }
            if (pass) {
                s32 low = entry[3] & 0x3F;
                s32 high = entry[3] & 0xC0;
                s32 skip = 0;

                if (high == 0) {
                    skip = func_800F286C(low) == 1;
                } else if (high == 0x40) {
                    skip = func_800F2AB4(low) == 1;
                } else if (high == 0x80) {
                    skip = func_800F2990() == 1;
                }
                if (!skip) {
                    self[0x4C] |= 0x40;
                    *(s16 *)(self + 0x4E) = entry[4];
                }
            }
        }
        entry += 5;
    }
    func_800E11A4();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1D0C.s")
#endif
