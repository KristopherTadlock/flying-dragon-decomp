/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f2908C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C02A0(s32 idx, s32 side) -- matches
 * include/prototypes.h. D_8020FE80 is a header struct and
 * D_8020AEA8/D_8020B780 header struct arrays, cast to
 * char* at the use sites; D_8020AD48 is a header s32 array
 * used as-is. No global is redeclared.
 *
 * Copies per-side state into fighter idx. src =
 * D_8020AEA8 + 764*idx, elem = D_8020B780 + 1116*idx,
 * state = &D_8020FE80. The three s32s at state+0x15C/
 * 0x160/0x164 (side 0) or +0x168/0x16C/0x170 (side
 * nonzero) go as bytes to src[0xA4]/[0xA6]/[0xA7]. Into
 * elem: +0x160 from state+4*side+0xC0, +0x164 from
 * +0x88, +0x168 and D_8020AD48[idx] from +0x78, +0x170
 * from state+4*side+0xE8, +0x178/+0x180/+0x184/+0x188/
 * +0x18C from +0x80/+0x84/+0x7C/+0x8C/+0x90, and +0x190
 * from state + 8**(s32 *)(state+0x54) + 4*side + 0xB0.
 * Nine bytes from state+9*side+0x114 go to src+0xA9 and
 * nine from +0x126 to src+0xB2. If *(s32 *)(state+0x54)
 * is nonzero, fifteen bytes from state + 165*side +
 * 15*first + 0x5AC7 (first is the first of the three
 * s32s above) go to elem+0x434. Ends with
 * gameUpdateStateChecksum(state).
 */

#ifdef NON_MATCHING
void func_800C02A0(s32 idx, s32 side) {
    char *state = (char *)&D_8020FE80;
    char *src = (char *)D_8020AEA8 + 764 * idx;
    char *elem = (char *)D_8020B780 + 1116 * idx;
    s32 first;
    s32 i;

    if (side == 0) {
        first = *(s32 *)(state + 0x15C);
        src[0xA4] = first;
        src[0xA6] = *(s32 *)(state + 0x160);
        src[0xA7] = *(s32 *)(state + 0x164);
    } else {
        first = *(s32 *)(state + 0x168);
        src[0xA4] = first;
        src[0xA6] = *(s32 *)(state + 0x16C);
        src[0xA7] = *(s32 *)(state + 0x170);
    }
    *(s32 *)(elem + 0x160) = *(s32 *)(state + 4 * side + 0xC0);
    *(s32 *)(elem + 0x164) = *(s32 *)(state + 0x88);
    *(s32 *)(elem + 0x168) = *(s32 *)(state + 0x78);
    D_8020AD48[idx] = *(s32 *)(state + 0x78);
    *(s32 *)(elem + 0x170) = *(s32 *)(state + 4 * side + 0xE8);
    *(s32 *)(elem + 0x178) = *(s32 *)(state + 0x80);
    *(s32 *)(elem + 0x180) = *(s32 *)(state + 0x84);
    *(s32 *)(elem + 0x184) = *(s32 *)(state + 0x7C);
    *(s32 *)(elem + 0x188) = *(s32 *)(state + 0x8C);
    *(s32 *)(elem + 0x18C) = *(s32 *)(state + 0x90);
    *(s32 *)(elem + 0x190) =
        *(s32 *)(state + 8 * *(s32 *)(state + 0x54) + 4 * side + 0xB0);
    for (i = 0; i < 9; i++) {
        src[0xA9 + i] = state[9 * side + 0x114 + i];
        src[0xB2 + i] = state[9 * side + 0x126 + i];
    }
    if (*(s32 *)(state + 0x54) != 0) {
        char *table = state + 165 * side + 15 * first + 0x5AC7;
        for (i = 0; i < 15; i++) {
            elem[0x434 + i] = table[i];
        }
    }
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2908C/func_800C02A0.s")
#endif
