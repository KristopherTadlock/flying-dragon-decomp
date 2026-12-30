/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EEE94, 1160B. Unspecified s32 prototype in
 * prototypes.h; definition s32(u16 *). D_801301D0 and
 * f64 D_80136870 absent from globals.h and
 * func_800DA53C/func_800EFE44 absent from prototypes.h,
 * local externs; func_800F2AB4 is defined later in
 * this piece with four parameters (its extra IPA
 * arguments are leftover registers here), so the
 * two-argument call uses an unspecified declaration. Returns 0 when
 * func_800D6020() != 0, when D_80136870 <
 * (f64)func_800F5500(f32 at D_8020AD5C+0x28, f32 at
 * +0x170), or when the button mask (s16 at
 * D_8020AD60+0x42, ORed with s16 +0x4A when the byte at
 * D_8020AD64+0x15C is nonzero) has none of 0x7A0.
 * Otherwise scans 12-byte entries (six u16) from arg0
 * until an entry whose first u16 is 0xFF (return 0).
 * Entry kind 0..6 is gated respectively on mask bits
 * 0x80/0x200/0x100, byte D_8020AD60+0x43 & 0x20, and
 * s16 D_8020AD60+0x44 containing all of
 * 0xA0/0x220/0x120; a failed gate moves to the next
 * entry. A passed gate examines entry[1]: kind bits
 * entry[1]&0xC0 select func_800F286C(x, x) (0),
 * func_800F2AB4(x, x) (0x40) or func_800F2990() (0x80)
 * with x = entry[1]&0x3F, and a result of 1 moves to
 * the next entry; 0xC0 calls nothing. Kinds 7 and
 * 0x80..0x84 require s16 D_8020AD60+0x42 & 0x400 and
 * ((s32 D_8020FE80+0x58 == 1 && D_8020C104 == 0) ||
 * (bytes D_8020AD64+0x184 and +0x1A4 both nonzero));
 * then byte D_8020AD64+0x2DC is set to 0xFF,
 * func_800DA53C(entry) runs, and a resulting 0xFF moves
 * on. Unless the FE80/C104 condition holds,
 * func_800D8AB0(byte +0x2DC, byte +0x2DD) must not
 * exceed byte +0x1A4. A byte +0x2DC below 0x21
 * replaces the entry with D_801301D0; otherwise it must
 * equal D_801305F4[s32 at D_8020AD5C+4] and byte +0x2DD
 * must equal entry[0]&0x7F. Other kinds move on. An
 * accepted entry clears byte D_8020AD64+0x459; when
 * s32 D_8020FE80+0x54 != 0, (s32 D_8020AD64+0x2F0 &
 * 0x40 or s32 D_8020AD74+0x2F8 & 4) and entry[0] is
 * 7/0x80..0x84, it plays gamePlaySound(0xC9, entry[3],
 * entry[4], entry[5]), calls func_800ED978(0xF9) and
 * returns 1. Otherwise func_800EFE44(entry[2], entry[3],
 * entry[4], entry[5]) == 1 returns 1 (calling
 * func_800F3414() first for entry[0] 7/0x80..0x84);
 * any other result moves to the next entry.
 */

#ifdef NON_MATCHING
extern u16 *D_801301D0;
extern f64 D_80136870;
extern void func_800DA53C(u16 *);
extern s32 func_800EFE44(u16, u16, u16, u16);
extern s32 func_800F2AB4();

s32 func_800EEE94(u16 *arg0) {
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *fe80 = (char *)&D_8020FE80;
    u16 *entry = arg0;
    s16 mask;

    if (func_800D6020() != 0) {
        return 0;
    }
    if (D_80136870 <
        (f64)func_800F5500(*(f32 *)((char *)D_8020AD5C + 0x28),
                           *(f32 *)((char *)D_8020AD5C + 0x170))) {
        return 0;
    }
    mask = *(s16 *)(ad60 + 0x42);
    if (ad64[0x15C] != 0) {
        mask |= *(s16 *)(ad60 + 0x4A);
    }
    if (!(mask & 0x7A0)) {
        return 0;
    }
    for (;;) {
        u16 kind = entry[0];
        s32 accepted = 0;

        if (kind == 0xFF) {
            return 0;
        }
        switch (kind) {
        case 0:
            accepted = (mask & 0x80) != 0;
            break;
        case 1:
            accepted = (mask & 0x200) != 0;
            break;
        case 2:
            accepted = (mask & 0x100) != 0;
            break;
        case 3:
            accepted = (ad60[0x43] & 0x20) != 0;
            break;
        case 4:
            accepted = (*(s16 *)(ad60 + 0x44) & 0xA0) == 0xA0;
            break;
        case 5:
            accepted = (*(s16 *)(ad60 + 0x44) & 0x220) == 0x220;
            break;
        case 6:
            accepted = (*(s16 *)(ad60 + 0x44) & 0x120) == 0x120;
            break;
        case 7:
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x84: {
            u8 code;

            if (!(*(s16 *)(ad60 + 0x42) & 0x400)) {
                break;
            }
            if (!((*(s32 *)(fe80 + 0x58) == 1 && D_8020C104 == 0) ||
                  (ad64[0x184] != 0 && ad64[0x1A4] != 0))) {
                break;
            }
            ad64[0x2DC] = 0xFF;
            func_800DA53C(entry);
            ad64 = (char *)D_8020AD64;
            code = ad64[0x2DC];
            if (code == 0xFF) {
                break;
            }
            if (!(*(s32 *)(fe80 + 0x58) == 1 && D_8020C104 == 0)) {
                s32 limit = func_800D8AB0(code, ad64[0x2DD]);

                ad64 = (char *)D_8020AD64;
                if ((u8)ad64[0x1A4] < limit) {
                    break;
                }
                code = ad64[0x2DC];
            }
            if (code < 0x21) {
                entry = D_801301D0;
                accepted = 2;
            } else if (code == D_801305F4[*(s32 *)((char *)D_8020AD5C + 4)] &&
                       (u8)ad64[0x2DD] == (entry[0] & 0x7F)) {
                accepted = 2;
            }
            break;
        }
        }
        if (accepted == 1) {
            s32 x = entry[1] & 0x3F;

            switch (entry[1] & 0xC0) {
            case 0:
                if (func_800F286C(x, x) == 1) {
                    accepted = 0;
                }
                break;
            case 0x40:
                if (func_800F2AB4(x, x) == 1) {
                    accepted = 0;
                }
                break;
            case 0x80:
                if (func_800F2990() == 1) {
                    accepted = 0;
                }
                break;
            }
            if (accepted != 0) {
                accepted = 2;
            }
        }
        if (accepted == 2) {
            ad64[0x459] = 0;
            if (*(s32 *)(fe80 + 0x54) != 0 &&
                ((*(s32 *)(ad64 + 0x2F0) & 0x40) ||
                 (*(s32 *)((char *)D_8020AD74 + 0x2F8) & 4)) &&
                (entry[0] == 7 || (entry[0] >= 0x80 && entry[0] <= 0x84))) {
                gamePlaySound(0xC9, entry[3], entry[4], entry[5]);
                func_800ED978(0xF9);
                return 1;
            }
            if (func_800EFE44(entry[2], entry[3], entry[4], entry[5]) == 1) {
                if (entry[0] == 7 || (entry[0] >= 0x80 && entry[0] <= 0x84)) {
                    func_800F3414();
                }
                return 1;
            }
        }
        entry = (u16 *)((char *)entry + 0xC);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EEE94.s")
#endif
