/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f25E34.c.
 * func_800BBB78, 1120B. D_80209200 absent from globals.h,
 * local extern. Jump table jtbl_801358B8 decoded.
 * D_80209200 = the s32 at D_8020FE80 + (D_8020C038 ?
 * 0x168 : 0x15C); func_800BB8D8; mode = func_800BB768.
 * arr = D_80209268, out = D_80209280 below; picking means
 * func_800BB65C(0x10, arr), index gameRandBelow(
 * D_80209278 - n), value = arr[index], arr[index] = 0xFF.
 * Mode 0: if the byte at D_8020FE80 + D_8020C038 * 88 +
 * D_80209168 * 8 + 0x2D38 has bit 8, out[D_802091D4] =
 * 0x8C, arr[3] = 0xFF, value = 0xC; else arr[D_80209200
 * - 9] = 0xFF, pick with n = 2, out[D_802091D4] = value.
 * Modes 1..7: out[D_802091D4] = 0x92/0x8A/0x8D/0x89/
 * 0x90/0x8B/0x8E, arr[value - 9] = 0xFF with value =
 * 0x12/0xA/0xD/9/0x10/0xB/0xE respectively. Mode 8 with
 * func_800BAEC4(0x6E) nonzero: out[D_802091D4] = 0x93,
 * arr[10] = 0xFF, value = 0x13. All other modes (and
 * mode 8 when that call returns 0): func_800BB8D8,
 * arr[D_80209200 - 9] = 0xFF, pick with n = 2,
 * out[D_802091D4] = value + 0x80.
 * Then func_800BB8D8, arr[D_80209200 - 9] = arr[value -
 * 9] = 0xFF, pick with n = 3 into value2,
 * out[D_802091D8] = value2; func_800BB8D8, arr[value - 9]
 * = arr[value2 - 9] = arr[D_80209200 - 9] = 0xFF,
 * func_800BB65C(0x10, arr). Finally, if D_802091D0 >= 0,
 * out[D_802091D0] down to out[0] are filled by repeated
 * picks: each step func_800BB65C(0x10, arr), index =
 * gameRandBelow(remaining - 1) with remaining starting
 * at D_80209278 - 3 and decrementing (index 0 when
 * remaining is 0), storing arr[index] and marking it
 * 0xFF. Unspecified s32 prototype; asm return is
 * leftover state, clean C returns 0.
 */

#ifdef NON_MATCHING
extern s32 D_80209200;

#define PICK(n)                                                        \
    (func_800BB65C(0x10, D_80209268),                                  \
     picked = gameRandBelow(D_80209278 - (n)),                         \
     value = D_80209268[picked], D_80209268[picked] = 0xFF, value)

s32 func_800BBB78(void) {
    s32 value;
    s32 value2;
    s32 picked;
    s32 remaining;
    s32 i;

    D_80209200 =
        *(s32 *)((char *)&D_8020FE80 + (D_8020C038 != 0 ? 0x168 : 0x15C));
    func_800BB8D8();
    switch (func_800BB768()) {
    case 0:
        if ((*(char *)((char *)&D_8020FE80 + D_8020C038 * 88 +
                       D_80209168 * 8 + 0x2D38) &
             8) != 0) {
            D_80209280[D_802091D4] = 0x8C;
            D_80209268[3] = 0xFF;
            value = 0xC;
        } else {
            D_80209268[D_80209200 - 9] = 0xFF;
            PICK(2);
            D_80209280[D_802091D4] = value;
        }
        break;
    case 1:
        D_80209280[D_802091D4] = 0x92;
        D_80209268[9] = 0xFF;
        value = 0x12;
        break;
    case 2:
        D_80209280[D_802091D4] = 0x8A;
        D_80209268[1] = 0xFF;
        value = 0xA;
        break;
    case 3:
        D_80209280[D_802091D4] = 0x8D;
        D_80209268[4] = 0xFF;
        value = 0xD;
        break;
    case 4:
        D_80209280[D_802091D4] = 0x89;
        D_80209268[0] = 0xFF;
        value = 9;
        break;
    case 5:
        D_80209280[D_802091D4] = 0x90;
        D_80209268[7] = 0xFF;
        value = 0x10;
        break;
    case 6:
        D_80209280[D_802091D4] = 0x8B;
        D_80209268[2] = 0xFF;
        value = 0xB;
        break;
    case 7:
        D_80209280[D_802091D4] = 0x8E;
        D_80209268[5] = 0xFF;
        value = 0xE;
        break;
    case 8:
        if (func_800BAEC4(0x6E) != 0) {
            D_80209280[D_802091D4] = 0x93;
            D_80209268[10] = 0xFF;
            value = 0x13;
            break;
        }
        /* fallthrough */
    default:
        func_800BB8D8();
        D_80209268[D_80209200 - 9] = 0xFF;
        PICK(2);
        D_80209280[D_802091D4] = value + 0x80;
        break;
    }
    func_800BB8D8();
    D_80209268[D_80209200 - 9] = 0xFF;
    D_80209268[value - 9] = 0xFF;
    value2 = PICK(3);
    D_80209280[D_802091D8] = value2;
    func_800BB8D8();
    D_80209268[value - 9] = 0xFF;
    D_80209268[value2 - 9] = 0xFF;
    D_80209268[D_80209200 - 9] = 0xFF;
    func_800BB65C(0x10, D_80209268);
    remaining = D_80209278 - 3;
    for (i = D_802091D0; i >= 0; i--) {
        s32 index;

        func_800BB65C(0x10, D_80209268);
        index = remaining != 0 ? gameRandBelow(remaining - 1) : 0;
        remaining--;
        D_80209280[i] = D_80209268[index];
        D_80209268[index] = 0xFF;
    }
    return 0;
}
#undef PICK
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBB78.s")
#endif
