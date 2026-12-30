/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype void func_800E78B4(void) in prototypes.h;
 * D_801365F8/D_80136600 absent from globals.h, local externs;
 * D_8020AD5C/AD60/AD64/AD68 header struct pointers cast to char*.
 * If D_8020AD64 flag byte +0x4A lacks bit 2 and D_8020AD5C word
 * +8 is nonzero, copies float +0x28 to +0x258 and sets the bit.
 * When D_8020AD5C word +0x16C is >= 10 (unsigned), loads the
 * 16-byte record pointed to by D_8020AD68+0xD4; if its second
 * word is below D_8020AD5C+0x190 and its third word + 1 is not,
 * and (D_801224A4 << 1) >= 0, byte +0x2B9 is zero and
 * (word +0x104 << 2) >= 0, adds record float * 2.125 (when
 * D_8020FED4 != 0) or * 0.25 to D_8020AD60 float +0x18. The
 * record local is uninitialized on the < 10 path, as in the asm.
 * Clears bit 0x80000 of word +0x104; if record word 3 <
 * D_8020AD5C+0x190, masks D_8020AD64 byte +0x29 with 0x77,
 * clears bit 0x40000 and sets bit 0x80000 of word +0x104. If
 * words +0x18C and +0x190 are equal and the +0x4A bit is set,
 * advances float +0x28 from +0x258 by D_80136600 (wrapping by
 * D_801365F8), flips D_8020AD64 byte +0x26 bit 0x80, calls
 * func_800E1628 and clears the +0x4A bit. Calls func_800FCFC4
 * when u16 +0x126 is nonzero.
 */

#ifdef NON_MATCHING
extern f64 D_801365F8;
extern f64 D_80136600;

void func_800E78B4(void) {
    struct E78B4Rec {
        f32 f;
        s32 a;
        s32 b;
        s32 c;
    } rec;

    if ((((char *)D_8020AD64)[0x4A] & 4) == 0 &&
        *(s32 *)((char *)D_8020AD5C + 8) != 0) {
        *(f32 *)((char *)D_8020AD5C + 0x258) =
            *(f32 *)((char *)D_8020AD5C + 0x28);
        ((char *)D_8020AD64)[0x4A] |= 4;
    }
    if ((u32)*(s32 *)((char *)D_8020AD5C + 0x16C) >= 10) {
        rec = *(struct E78B4Rec *)*(char **)((char *)D_8020AD68 + 0xD4);
        if (rec.a < *(s32 *)((char *)D_8020AD5C + 0x190) &&
            !(rec.b + 1 < *(s32 *)((char *)D_8020AD5C + 0x190)) &&
            (D_801224A4 << 1) >= 0 &&
            ((char *)D_8020AD5C)[0x2B9] == 0 &&
            (*(s32 *)((char *)D_8020AD5C + 0x104) << 2) >= 0) {
            if (D_8020FED4 != 0) {
                *(f32 *)((char *)D_8020AD60 + 0x18) = (f32)(
                    (f64)*(f32 *)((char *)D_8020AD60 + 0x18) +
                    (f64)rec.f * 2.125);
            } else {
                *(f32 *)((char *)D_8020AD60 + 0x18) = (f32)(
                    (f64)*(f32 *)((char *)D_8020AD60 + 0x18) +
                    (f64)rec.f * 0.5 * 0.5);
            }
        }
    }
    *(s32 *)((char *)D_8020AD5C + 0x104) &= 0xFFF7FFFF;
    if (rec.c < *(s32 *)((char *)D_8020AD5C + 0x190)) {
        ((char *)D_8020AD64)[0x29] &= 0x77;
        *(s32 *)((char *)D_8020AD5C + 0x104) &= 0xFFFBFFFF;
        *(s32 *)((char *)D_8020AD5C + 0x104) |= 0x80000;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x18C) ==
            *(s32 *)((char *)D_8020AD5C + 0x190) &&
        (((char *)D_8020AD64)[0x4A] & 4) != 0) {
        *(f32 *)((char *)D_8020AD5C + 0x28) = (f32)(
            (f64)*(f32 *)((char *)D_8020AD5C + 0x258) + D_80136600);
        if ((f64)*(f32 *)((char *)D_8020AD5C + 0x28) >= D_801365F8) {
            *(f32 *)((char *)D_8020AD5C + 0x28) = (f32)(
                (f64)*(f32 *)((char *)D_8020AD5C + 0x28) - D_801365F8);
        }
        ((char *)D_8020AD64)[0x26] ^= 0x80;
        func_800E1628();
        ((char *)D_8020AD64)[0x4A] &= 0xFB;
    }
    if (*(u16 *)((char *)D_8020AD5C + 0x126) != 0) {
        func_800FCFC4();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E78B4.s")
#endif
