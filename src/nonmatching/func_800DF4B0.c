/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f436B0.c.
 * Prototype void func_800DF4B0(void) in prototypes.h;
 * D_8020AE00/D_8020AE04/D_8020FED4 absent from
 * globals.h, local externs; the D_8020ADxx header
 * pointers are cast to char*. Per-frame update on
 * obj = D_8020AD64: a nonzero word obj+0x1AC calls
 * func_800CD208(D_8020AE9C^1, word obj+0x1AC, word
 * obj+0x1A8) and zeroes words obj+0x1A8/+0x1AC; byte
 * obj+0x408 clears itself and s16 obj+0x404; word
 * obj+0x410 decrements when nonzero, and reaching 0
 * with byte obj+0x409 set clears it and s16 obj+0x406;
 * byte obj+0x40A clears itself; byte obj+0x15C loses
 * bit 0x80 and byte obj+0x7A bit 8; s16 obj+4 == 0
 * sets s16 D_8020AD5C+0x188 = -0x8000; word
 * D_8020AD6C+0x104 bit 0x80000 with s16
 * D_8020AD74+0x14 == 0 calls func_800F558C; byte
 * obj+0x29 &= 0x77; word D_8020AD5C+0x104 loses bit
 * 0x40000. On other = D_8020AD60: byte other+0x42
 * bits 0xC0 set byte other+0x6F from s8 other+0x77
 * (<0x10: 6, <0x18: 7, <0x20: 8, else 9), otherwise
 * byte other+0x6F decrements, wrapping 0xFF to 0.
 * When s16 obj+0x30 is nonzero: unless D_8020FED4 and
 * byte obj+0x4A bit 2, func_800E06B8/func_800EE5F4/
 * func_800DFBE8 run in order, any returning 1 exits;
 * func_800DF81C returning 1 also exits (skipping the
 * tail); then unless D_8020FED4 and byte obj+0x4A
 * bit 2, func_800E696C/func_800E04EC/func_800E0354/
 * func_800E043C run the same way, else
 * func_800EC630() and D_8020AE00 = D_8020AE04 = 0.
 * s16 obj+0x30 == 0 instead sets bit 0x20 of byte
 * obj+0x25. Tail: s16 obj+0x8A = s16 obj+4 and word
 * obj+0x94 = (s32)float D_8020AD5C+0x28.
 */

#ifdef NON_MATCHING
extern s32 D_8020AE00;
extern s32 D_8020AE04;
extern s32 D_8020FED4;
extern s32 func_800EC630(void);

void func_800DF4B0(void) {
    char *obj = (char *)D_8020AD64;
    char *other;

    if (*(s32 *)(obj + 0x1AC) != 0) {
        func_800CD208(D_8020AE9C ^ 1, *(s32 *)(obj + 0x1AC),
                      *(s32 *)(obj + 0x1A8));
        obj = (char *)D_8020AD64;
        *(s32 *)(obj + 0x1A8) = 0;
        *(s32 *)(obj + 0x1AC) = *(s32 *)(obj + 0x1A8);
    }
    if ((u8)obj[0x408] != 0) {
        obj[0x408] = 0;
        *(s16 *)(obj + 0x404) = 0;
    }
    if (*(s32 *)(obj + 0x410) != 0) {
        *(s32 *)(obj + 0x410) -= 1;
    }
    if (*(s32 *)(obj + 0x410) == 0 && (u8)obj[0x409] != 0) {
        obj[0x409] = 0;
        *(s16 *)(obj + 0x406) = 0;
    }
    if ((u8)obj[0x40A] != 0) {
        obj[0x40A] = 0;
    }
    obj[0x15C] &= 0x7F;
    obj[0x7A] &= 0xF7;
    if (*(s16 *)(obj + 4) == 0) {
        *(s16 *)((char *)D_8020AD5C + 0x188) = -0x8000;
    }
    if ((*(s32 *)((char *)D_8020AD6C + 0x104) & 0x80000) != 0 &&
        *(s16 *)((char *)D_8020AD74 + 0x14) == 0) {
        func_800F558C();
        obj = (char *)D_8020AD64;
    }
    obj[0x29] &= 0x77;
    *(s32 *)((char *)D_8020AD5C + 0x104) &= ~0x40000;
    other = (char *)D_8020AD60;
    if ((other[0x42] & 0xC0) != 0) {
        s8 value = other[0x77];

        other[0x6F] = value < 0x10 ? 6 : value < 0x18 ? 7 :
                      value < 0x20 ? 8 : 9;
    } else if ((u8)other[0x6F] != 0xFF) {
        other[0x6F] -= 1;
    } else {
        other[0x6F] += 1;
    }
    obj = (char *)D_8020AD64;
    if (*(s16 *)(obj + 0x30) == 0) {
        obj[0x25] |= 0x20;
    } else {
        if (!(D_8020FED4 != 0 && (obj[0x4A] & 2) != 0)) {
            if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
                func_800DFBE8() == 1) {
                return;
            }
        }
        if (func_800DF81C() == 1) {
            return;
        }
        obj = (char *)D_8020AD64;
        if (!(D_8020FED4 != 0 && (obj[0x4A] & 2) != 0)) {
            if (func_800E696C() == 1 || func_800E04EC() == 1 ||
                func_800E0354() == 1 || func_800E043C() == 1) {
                return;
            }
        } else {
            func_800EC630();
            D_8020AE00 = 0;
            D_8020AE04 = 0;
        }
    }
    obj = (char *)D_8020AD64;
    *(s16 *)(obj + 0x8A) = *(s16 *)(obj + 4);
    *(s32 *)(obj + 0x94) =
        (s32)*(f32 *)((char *)D_8020AD5C + 0x28);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF4B0.s")
#endif
