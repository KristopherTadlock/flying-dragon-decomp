/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f4C228.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h matches. D_8020AD5C/AD60/AD64/AD68
 * header struct pointers cast to char*; D_801224A4/D_8020FED4
 * header s32.
 * Picks a {f32, s32, s32, s32} tuple: {12.0, 13, 27, 22} when
 * AD5C+4 == 7 and AD64 s16+4 == 0xB3, {0, 0, 0, 24} when
 * AD5C+4 == 3 and AD64 s16+4 == 0x93, else the 16 bytes at
 * *(AD68+0xD4). When (u32)AD5C+0x16C >= 10 and the tuple's
 * second/third fields straddle AD5C+0x190 (second < it <=
 * third + 1), and D_801224A4 bit 30, AD5C byte+0x2B9 and
 * AD5C+0x104 bit 29 are all clear, adds tuple.f * 2.5 (halved
 * when D_8020FED4 == 0) to AD60 f32+0x18 in f64. Then sets
 * AD5C+0x104 bit 18 and clears bit 19; when tuple.fourth <
 * AD5C+0x190 also masks AD64 byte+0x29 with 0x77 and swaps
 * bits 18/19 of AD5C+0x104. Calls func_800FCFC4 when AD5C
 * u16+0x126 is nonzero.
 */

#ifdef NON_MATCHING
void func_800E3CDC(void) {
    char *obj5C = (char *)D_8020AD5C;
    char *obj64 = (char *)D_8020AD64;
    f32 amount;
    s32 lo;
    s32 hi;
    s32 last;
    s32 flags;

    if (*(s32 *)(obj5C + 4) == 7 && *(s16 *)(obj64 + 4) == 0xB3) {
        amount = 12.0f;
        lo = 13;
        hi = 27;
        last = 22;
    } else if (*(s32 *)(obj5C + 4) == 3 && *(s16 *)(obj64 + 4) == 0x93) {
        amount = 0.0f;
        lo = 0;
        hi = 0;
        last = 24;
    } else {
        char *tuple = *(char **)((char *)D_8020AD68 + 0xD4);

        amount = *(f32 *)tuple;
        lo = *(s32 *)(tuple + 4);
        hi = *(s32 *)(tuple + 8);
        last = *(s32 *)(tuple + 0xC);
    }
    obj5C = (char *)D_8020AD5C;
    flags = *(s32 *)(obj5C + 0x104);
    if ((u32) * (s32 *)(obj5C + 0x16C) >= 10 &&
        lo < *(s32 *)(obj5C + 0x190) && hi + 1 >= *(s32 *)(obj5C + 0x190) &&
        (D_801224A4 << 1) >= 0 && *(u8 *)(obj5C + 0x2B9) == 0 &&
        (*(s32 *)(obj5C + 0x104) << 2) >= 0) {
        char *obj60 = (char *)D_8020AD60;

        if (D_8020FED4 != 0) {
            *(f32 *)(obj60 + 0x18) =
                (f32)((f64) * (f32 *)(obj60 + 0x18) + (f64)amount * 2.5);
        } else {
            *(f32 *)(obj60 + 0x18) = (f32)((f64) * (f32 *)(obj60 + 0x18) +
                                           (f64)amount * 2.5 * 0.5);
        }
        obj5C = (char *)D_8020AD5C;
        flags = *(s32 *)(obj5C + 0x104);
    }
    *(s32 *)(obj5C + 0x104) = flags | 0x40000;
    obj5C = (char *)D_8020AD5C;
    *(s32 *)(obj5C + 0x104) &= ~0x80000;
    obj5C = (char *)D_8020AD5C;
    if (last < *(s32 *)(obj5C + 0x190)) {
        obj64 = (char *)D_8020AD64;
        *(u8 *)(obj64 + 0x29) &= 0x77;
        obj5C = (char *)D_8020AD5C;
        *(s32 *)(obj5C + 0x104) &= ~0x40000;
        obj5C = (char *)D_8020AD5C;
        *(s32 *)(obj5C + 0x104) |= 0x80000;
        obj5C = (char *)D_8020AD5C;
    }
    if (*(u16 *)(obj5C + 0x126) != 0) {
        func_800FCFC4();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3CDC.s")
#endif
