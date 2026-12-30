/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D2154, 1056B. No prototype in prototypes.h;
 * D_80130360 absent from globals.h, local extern; the
 * 90.0 double D_80135F10 is written as a literal. Jump
 * tables jtbl_80135F18/jtbl_80135F30 decoded to switches.
 * Returns at once when D_8020FED8 == 1, D_8020C104 == 0,
 * D_8020C080 < 2 and the s16 at D_8020AD64+4 is nonzero.
 * Otherwise, when func_800CE1E0(f32 at D_8020AD5C+0x28,
 * f32 at +0x170) exceeds 90.0 and the u16 at D_8020AD5C+
 * 0x124 is neither 3 nor 4, unless D_8020FED8 == 1 with
 * D_8020C104 == 0 and D_8020C2E4 != 0 it runs
 * func_800D20D8(0x1F), func_800DE5E0, func_800DED20 and
 * returns. Else it picks a mode: 5 if the u16 at
 * D_8020AD6C+0x126 is nonzero, else the u8 at +0x125 with
 * 5 mapped to 0; forced to 4 when the s16 at D_8020AD74+4
 * is in [0x2B, 0x43). Modes 3/4 with the u8 at
 * D_8020AD64+0x47 below 0x14 store 5 to the u8 at
 * D_8020AD64+0x2C and return. Otherwise the mode stores
 * 1/2/3/5/5/6 (modes 0..5) to that byte, zeroing the s32
 * at D_8020AD60+0x188 first when the byte changes (mode 5
 * stores 6 without zeroing); modes >= 6 store nothing.
 * Then, only when the s16 at D_8020AD64+0x14 is 3 and the
 * u32 at D_8020AD5C+0x16C is below 0xA0: x = the u8
 * D_80130360[s32 at D_8020AD74+0x174]; if
 * func_800CE1A0(x), successive halvings x >>= 1 are each
 * tested with func_800CE1A0 and the first success runs
 * func_800D20D8(0x1A/0x1B/0x1C/0x30). If the first test
 * fails and the u8 at D_8020AD60+0xA0 is 0, the stored
 * mode byte selects: 1: func_800D20D8(0x12) if
 * func_800CE1A0(0x46) else func_800D20D8(9); 2: the same
 * with 9/0x12 swapped; 3 or 6: func_800D20D8(8); 4, 5 or
 * anything else: nothing.
 */

#ifdef NON_MATCHING
extern char D_80130360[];

#define SET_MODE(value)                                                \
    do {                                                               \
        if (*(u8 *)((char *)D_8020AD64 + 0x2C) != (value)) {           \
            *(s32 *)((char *)D_8020AD60 + 0x188) = 0;                  \
        }                                                              \
        *(u8 *)((char *)D_8020AD64 + 0x2C) = (value);                  \
    } while (0)

void func_800D2154(void) {
    s32 mode;
    s32 x;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 &&
        *(s16 *)((char *)D_8020AD64 + 4) != 0) {
        return;
    }
    if (90.0 < (f64)func_800CE1E0(*(f32 *)((char *)D_8020AD5C + 0x28),
                                  *(f32 *)((char *)D_8020AD5C + 0x170)) &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 3 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 4 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
        func_800D20D8(0x1F);
        func_800DE5E0();
        func_800DED20();
        return;
    }
    if (*(u16 *)((char *)D_8020AD6C + 0x126) == 0) {
        mode = *(u8 *)((char *)D_8020AD6C + 0x125);
        if (mode == 5) {
            mode = 0;
        }
    } else {
        mode = 5;
    }
    if (*(s16 *)((char *)D_8020AD74 + 4) >= 0x2B &&
        *(s16 *)((char *)D_8020AD74 + 4) < 0x43) {
        mode = 4;
    }
    if ((mode == 3 || mode == 4) &&
        *(u8 *)((char *)D_8020AD64 + 0x47) < 0x14) {
        *(u8 *)((char *)D_8020AD64 + 0x2C) = 5;
        return;
    }
    switch (mode) {
    case 0:
        SET_MODE(1);
        break;
    case 1:
        SET_MODE(2);
        break;
    case 2:
        SET_MODE(3);
        break;
    case 3:
    case 4:
        SET_MODE(5);
        break;
    case 5:
        *(u8 *)((char *)D_8020AD64 + 0x2C) = 6;
        break;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x14) != 3 ||
        *(u32 *)((char *)D_8020AD5C + 0x16C) >= 0xA0) {
        return;
    }
    x = (u8)D_80130360[*(s32 *)((char *)D_8020AD74 + 0x174)];
    if (func_800CE1A0(x)) {
        x >>= 1;
        if (func_800CE1A0(x)) {
            func_800D20D8(0x1A);
        } else {
            x >>= 1;
            if (func_800CE1A0(x)) {
                func_800D20D8(0x1B);
            } else {
                x >>= 1;
                if (func_800CE1A0(x)) {
                    func_800D20D8(0x1C);
                } else {
                    x >>= 1;
                    if (func_800CE1A0(x)) {
                        func_800D20D8(0x30);
                    }
                }
            }
        }
    } else if (*(u8 *)((char *)D_8020AD60 + 0xA0) == 0) {
        switch (*(u8 *)((char *)D_8020AD64 + 0x2C)) {
        case 1:
            if (func_800CE1A0(0x46)) {
                func_800D20D8(0x12);
            } else {
                func_800D20D8(9);
            }
            break;
        case 2:
            if (func_800CE1A0(0x46)) {
                func_800D20D8(9);
            } else {
                func_800D20D8(0x12);
            }
            break;
        case 3:
        case 6:
            func_800D20D8(8);
            break;
        }
    }
}
#undef SET_MODE
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2154.s")
#endif
