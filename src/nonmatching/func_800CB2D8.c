/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h is unspecified; definition
 * follows asm (returns s32). D_8020FE80/D_8020C068 header
 * structs cast to char*; D_8020AAE8/D_8020AB50 header
 * s32[][5]; D_8020ABC8 header void*; func_800A7708 absent
 * from prototypes.h; declared as in the piece (s32 ()).
 * Zeroes D_8020AAE0, D_8020C068 words +0/+4 and D_8020AADC,
 * and fills the five 5-word records at D_8020AAE8 and
 * D_8020AB50 with 0xFF. Then loops: state = &D_8020FE80
 * gets +0x15C = D_8020AAB0[D_8020AADC], +0x168 =
 * D_8020AAC8[D_8020AAE0], +0x160/+0x164/+0x170 = 0 and
 * +0x16C = 1; when state+0x54 is set, D_8020C268/C269 take
 * the low bytes of the +8 words of the 12-byte records at
 * D_8020ABC8 indexed by D_8020AADC and (at +0x80) by
 * D_8020AAE0, and values 6/7 set state+0x164 to 5/7 and
 * state+0x170 to 6/8 respectively, else both bytes are
 * zeroed. Zeroes D_8020C274, sets state+0x174 to state+0x168
 * or +0x15C by gameRand() & 1, calls gameLoadOverlay(1, 0x34)
 * when state+0x54 is set and then gameLoadOverlay(1, 0x4A or
 * 100) by the same flag, then func_800C0258, func_800C027C,
 * func_800DB4E4 and func_800A7708, increments D_8020ABB8,
 * and repeats until func_800CB560(D_8020C288) returns
 * nonzero, which it returns.
 */

#ifdef NON_MATCHING
s32 func_800A7708();

s32 func_800CB2D8(void) {
    char *state = (char *)&D_8020FE80;
    s32 i;
    s32 j;
    s32 result;

    D_8020AAE0 = 0;
    *(s32 *)&D_8020C068 = 0;
    *(s32 *)((char *)&D_8020C068 + 4) = 0;
    D_8020AADC = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            D_8020AAE8[i][j] = 0xFF;
            D_8020AB50[i][j] = 0xFF;
        }
    }
    for (;;) {
        s32 idx = D_8020AADC;
        s32 other = D_8020AAE0;

        *(s32 *)(state + 0x15C) = D_8020AAB0[idx];
        *(s32 *)(state + 0x168) = D_8020AAC8[other];
        *(s32 *)(state + 0x160) = 0;
        *(s32 *)(state + 0x16C) = 1;
        *(s32 *)(state + 0x164) = 0;
        *(s32 *)(state + 0x170) = 0;
        if (*(s32 *)(state + 0x54) != 0) {
            s32 a = *(s32 *)((char *)D_8020ABC8 + idx * 12 + 8);
            s32 b = *(s32 *)((char *)D_8020ABC8 + other * 12 + 0x80);

            D_8020C268 = a;
            D_8020C269 = b;
            if (a == 6) {
                *(s32 *)(state + 0x164) = 5;
            }
            if (b == 6) {
                *(s32 *)(state + 0x170) = 6;
            }
            if (a == 7) {
                *(s32 *)(state + 0x164) = 7;
            }
            if (b == 7) {
                *(s32 *)(state + 0x170) = 8;
            }
        } else {
            D_8020C269 = 0;
            D_8020C268 = 0;
        }
        D_8020C274 = 0;
        if (gameRand() & 1) {
            *(s32 *)(state + 0x174) = *(s32 *)(state + 0x168);
        } else {
            *(s32 *)(state + 0x174) = *(s32 *)(state + 0x15C);
        }
        if (*(s32 *)(state + 0x54) != 0) {
            gameLoadOverlay(1, 0x34);
        }
        if (*(s32 *)(state + 0x54) != 0) {
            gameLoadOverlay(1, 0x4A);
        } else {
            gameLoadOverlay(1, 100);
        }
        func_800C0258();
        func_800C027C();
        func_800DB4E4();
        func_800A7708();
        D_8020ABB8++;
        result = func_800CB560(D_8020C288);
        if (result != 0) {
            return result;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB2D8.s")
#endif
