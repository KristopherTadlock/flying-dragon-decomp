/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800F0890, 1376B. Unspecified s32 prototype in
 * prototypes.h; definition s32(u8 *). f64 D_801369A0
 * absent from globals.h, local extern. Returns 0 when
 * s16 D_8020AD60+0x42 lacks all of 0x780, or u16
 * D_8020AD6C+0x124 == 2, or u16 +0x152 != u16 +0x150
 * with s32 +0x190 >= u16 +0x150 and u16 +0x152 >= s32
 * +0x190. Otherwise scans 6-byte entries from arg0
 * until entry[0] == 0xFF (return 0). An entry[0] with
 * bit 0x80 is skipped unless D_8020FED8 == 1 and
 * D_8020C104 == 0, in which case kind = entry[0] & 0x7F.
 * Kind 0/1/2 is gated on s16 D_8020AD60+0x42 bits
 * 0x80/2/0x100; kind 7 on bit 0x400 plus (the FED8/C104
 * condition, or byte D_8020AD64+0x1A4 nonzero, which
 * also sets a spend flag); other kinds move on. A
 * passed gate examines entry[1]: 0xC0 calls nothing,
 * 0x80 moves on when func_800F2990() == 1, anything
 * else moves on when func_800F286C(entry[1] & 0x3F) ==
 * 1. Then (u32)s32 D_8020AD5C+0x16C must be below
 * entry[2]; distA = func_800F5500(f32 AD5C+0x28, f32
 * +0x170), distB likewise for D_8020AD6C, limit =
 * D_801369A0. entry[4] selects acceptance: 0 needs
 * func_800D6020() == 0, u16 AD6C+0x124 == 0 and both
 * distances below limit; 1 needs s32 D_8020AD64+0x150
 * == 0, s16 D_8020AD74+4 == 0x43, u16 AD6C+0x124 == 3;
 * 2 as 1 but s16 +4 is 0x43 or 0x44 and distA < limit <
 * distB; 3 as 2 without the ordering, needing distA or
 * distB below limit; 4/5/6 set byte D_8020AD64+0x3F low
 * bits to 4/5/6, byte +0x4D = 2, byte +0x52 = 0 and
 * accept unconditionally; other values move on.
 * Acceptance calls func_800ED978(entry[3]); with the
 * spend flag, byte D_8020AD64+0x1A4 -= byte +0x2DF when
 * it is at least that; entry[5] nonzero sets byte
 * D_8020AD64+0x29 bit 0x80 and s32 D_8020AD5C+0x104 bit
 * 0x40000; s16 D_8020AD70+0x84 is saved, set to 1,
 * func_800DACC0(D_8020AD74, D_8020AD70) runs, the saved
 * value is restored, and 1 is returned.
 */

#ifdef NON_MATCHING
extern f64 D_801369A0;

s32 func_800F0890(u8 *arg0) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad6c = (char *)D_8020AD6C;
    char *ad70 = (char *)D_8020AD70;
    char *ad74 = (char *)D_8020AD74;
    u8 *entry = arg0;

    if (!(*(s16 *)(ad60 + 0x42) & 0x780)) {
        return 0;
    }
    if (*(u16 *)(ad6c + 0x124) == 2 ||
        (*(u16 *)(ad6c + 0x152) != *(u16 *)(ad6c + 0x150) &&
         *(s32 *)(ad6c + 0x190) >= *(u16 *)(ad6c + 0x150) &&
         *(u16 *)(ad6c + 0x152) >= *(s32 *)(ad6c + 0x190))) {
        return 0;
    }
    for (;;) {
        u8 kind = entry[0];
        s32 spend = 0;
        s32 accepted = 0;
        f32 distA;
        f32 distB;

        if (kind == 0xFF) {
            return 0;
        }
        if (kind & 0x80) {
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                kind &= 0x7F;
            } else {
                entry += 6;
                continue;
            }
        }
        switch (kind) {
        case 0:
            accepted = (*(s16 *)(ad60 + 0x42) & 0x80) != 0;
            break;
        case 1:
            accepted = (*(s16 *)(ad60 + 0x42) & 2) != 0;
            break;
        case 2:
            accepted = (*(s16 *)(ad60 + 0x42) & 0x100) != 0;
            break;
        case 7:
            if (*(s16 *)(ad60 + 0x42) & 0x400) {
                if (D_8020FED8 == 1 && D_8020C104 == 0) {
                    accepted = 1;
                } else if (ad64[0x1A4] != 0) {
                    spend = 1;
                    accepted = 1;
                }
            }
            break;
        default:
            break;
        }
        if (!accepted) {
            entry += 6;
            continue;
        }
        if (entry[1] == 0x80) {
            if (func_800F2990() == 1) {
                entry += 6;
                continue;
            }
        } else if (entry[1] != 0xC0) {
            if (func_800F286C(entry[1] & 0x3F) == 1) {
                entry += 6;
                continue;
            }
        }
        if ((u32)*(s32 *)(ad5c + 0x16C) >= entry[2]) {
            entry += 6;
            continue;
        }
        distA = func_800F5500(*(f32 *)(ad5c + 0x28),
                              *(f32 *)(ad5c + 0x170));
        distB = func_800F5500(*(f32 *)(ad6c + 0x28),
                              *(f32 *)(ad6c + 0x170));
        accepted = 0;
        switch (entry[4]) {
        case 0:
            accepted = func_800D6020() == 0 &&
                       *(u16 *)(ad6c + 0x124) == 0 &&
                       (f64)distA < D_801369A0 &&
                       (f64)distB < D_801369A0;
            break;
        case 1:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       *(s16 *)(ad74 + 4) == 0x43 &&
                       *(u16 *)(ad6c + 0x124) == 3;
            break;
        case 2:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       (*(s16 *)(ad74 + 4) == 0x43 ||
                        *(s16 *)(ad74 + 4) == 0x44) &&
                       *(u16 *)(ad6c + 0x124) == 3 &&
                       (f64)distA < D_801369A0 &&
                       D_801369A0 < (f64)distB;
            break;
        case 3:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       (*(s16 *)(ad74 + 4) == 0x43 ||
                        *(s16 *)(ad74 + 4) == 0x44) &&
                       *(u16 *)(ad6c + 0x124) == 3 &&
                       ((f64)distA < D_801369A0 ||
                        (f64)distB < D_801369A0);
            break;
        case 4:
        case 5:
        case 6:
            ad64[0x3F] = (ad64[0x3F] & 0xF8) | entry[4];
            ad64[0x4D] = 2;
            ad64[0x52] = 0;
            accepted = 1;
            break;
        default:
            break;
        }
        if (!accepted) {
            entry += 6;
            continue;
        }
        func_800ED978(entry[3]);
        if (spend && (u8)ad64[0x1A4] >= (u8)ad64[0x2DF]) {
            ad64[0x1A4] -= ad64[0x2DF];
        }
        if (entry[5] != 0) {
            ad64[0x29] |= 0x80;
            *(s32 *)(ad5c + 0x104) |= 0x40000;
        }
        {
            s16 saved = *(s16 *)(ad70 + 0x84);

            *(s16 *)(ad70 + 0x84) = 1;
            func_800DACC0(ad74, ad70);
            *(s16 *)(ad70 + 0x84) = saved;
        }
        return 1;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F0890.s")
#endif
