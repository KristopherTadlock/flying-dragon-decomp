/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F06C0(char *p) -- prototypes.h has it
 * unspecified (s32 func_800F06C0();), definition flagged.
 * D_8020AD60/D_8020AD64 are header struct pointers, cast to
 * char* at the use sites; no global is redeclared.
 *
 * Scans 6-byte entries at p, terminated by a 0xFF first byte
 * (return 0). Returns 0 at once unless the s16 at
 * D_8020AD60+0x42 has any of 0x380 set. Entry type p[0]:
 * 0 requires D_8020AD60[0x43] & 0x80, 1 requires
 * D_8020AD60[0x42] & 2, 2 requires the s16 at +0x42 &
 * 0x100; other types are skipped. For a passing entry,
 * builds a key from D_8020AD60[0x44]: low bits
 * (byte >> 4) & 3, plus 4 or 8 when byte & 0xC0, choosing
 * by D_8020AD64[0x26] & 0x80 and byte & 0x80/0x40. If the
 * key equals p[1], stores p[2] to D_8020AD64[0x38] and
 * calls func_800F8990(p[2]); unless that returns 1, calls
 * func_800F9300(), func_800ED978(p[4]), func_800DC480(),
 * func_800ED978(p[5]), func_800DC480() and returns 1.
 * Otherwise advances to the next entry.
 */

#ifdef NON_MATCHING
s32 func_800F06C0(char *p) {
    char *self = (char *)D_8020AD60;
    u8 type;

    if ((*(s16 *)(self + 0x42) & 0x380) == 0) {
        return 0;
    }
    type = p[0];
    while (type != 0xFF) {
        s32 pass = 0;

        if (type == 0) {
            pass = (self[0x43] & 0x80) != 0;
        } else if (type == 1) {
            pass = (self[0x42] & 2) != 0;
        } else if (type == 2) {
            pass = (*(s16 *)(self + 0x42) & 0x100) != 0;
        }
        if (pass) {
            u8 byte = ((u8 *)self)[0x44];
            s32 key = 0;

            if (byte & 0xC0) {
                char *other = (char *)D_8020AD64;
                if (other[0x26] & 0x80) {
                    key = (byte & 0x80) ? 4 : 8;
                } else {
                    key = (byte & 0x40) ? 4 : 8;
                }
            }
            key = (key | ((byte >> 4) & 3)) & 0xFF;
            if (key == p[1]) {
                ((char *)D_8020AD64)[0x38] = p[2];
                if (func_800F8990(p[2]) != 1) {
                    func_800F9300();
                    func_800ED978(p[4]);
                    func_800DC480();
                    func_800ED978(p[5]);
                    func_800DC480();
                    return 1;
                }
            }
        }
        type = p[6];
        p += 6;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F06C0.s")
#endif
