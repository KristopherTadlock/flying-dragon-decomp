/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f379F0.c.
 * Best known diff: 146 words (near-misses).
 * void func_800CCDF0(s32, s32) matches prototypes.h.
 * D_80215BC0/D_8020FE80 header structs cast to char*.
 * Rebuilds the 256-byte record at D_80215BC0 + arg0 * 256:
 * zeroes it, bails unless state D_8020FE80 has +0x54 == 0,
 * +0x64 < 2 and +0x58 == 2, marks bytes 0xD4..0xE2 (even)
 * 1, and for arg1 < 9 (arg1 >= 20 first clamped to 8)
 * copies 0xC4 bytes from state + 3528 * arg0 + 1764 *
 * state+0x64 + 196 * arg1 + 0x11F0. Then shifts 0x1C-byte
 * records up (3 records after a copy, else 8; dst
 * buf+0x58 descending, src buf+0x3C), clears buf+4..0xC
 * and bytes 0x10..0x1B, shifts words 0x78..0x98 up by 4,
 * zeroes s16s 0xA4..0xB6 (even), increments the buf+0
 * counter (clamped to 0x3B9AC9FF at 0x3B9ACA00) and the
 * u16+0x74 count (clamped to 4 at 5), clears buf+0x78.
 */

#ifdef NON_MATCHING
void func_800CCDF0(s32 arg0, s32 arg1) {
    char *buf = (char *)&D_80215BC0 + arg0 * 256;
    char *state = (char *)&D_8020FE80;
    s32 records;
    s32 i;
    s32 counter;

    for (i = 0; i < 256; i++) {
        buf[i] = 0;
    }
    if (*(s32 *)(state + 0x54) != 0) {
        return;
    }
    if (*(s32 *)(state + 0x64) >= 2) {
        return;
    }
    if (*(s32 *)(state + 0x58) != 2) {
        return;
    }
    if (arg1 >= 20) {
        arg1 = 8;
    }
    for (i = 0; i < 8; i++) {
        buf[0xD4 + 2 * i] = 1;
    }
    if (arg1 < 9) {
        char *src = state + 3528 * arg0 +
                    1764 * *(s32 *)(state + 0x64) + 196 * arg1 +
                    0x11F0;

        for (i = 0; i <= 0xC0; i += 4) {
            *(s32 *)(buf + i) = *(s32 *)(src + i);
        }
        records = 3;
    } else {
        records = 8;
    }
    for (i = 0; i < records; i++) {
        s32 *dst = (s32 *)(buf + 0x58 - i * 0x1C);
        s32 *src = (s32 *)(buf + 0x3C - i * 0x1C);
        s32 j;

        for (j = 0; j < 7; j++) {
            dst[j] = src[j];
        }
    }
    *(s32 *)(buf + 0xC) = 0;
    *(s32 *)(buf + 8) = 0;
    *(s32 *)(buf + 4) = 0;
    for (i = 0x10; i < 0x1C; i++) {
        buf[i] = 0;
    }
    for (i = 0x98; i >= 0x78; i -= 4) {
        *(s32 *)(buf + i + 4) = *(s32 *)(buf + i);
    }
    *(s16 *)(buf + 0xB6) = 0;
    counter = *(s32 *)buf + 1;
    *(s32 *)(buf + 0x78) = 0;
    *(s32 *)buf = counter;
    *(s16 *)(buf + 0x74) = *(u16 *)(buf + 0x74) + 1;
    *(s16 *)(buf + 0xB4) = 0;
    *(s16 *)(buf + 0xAE) = 0;
    *(s16 *)(buf + 0xAC) = 0;
    *(s16 *)(buf + 0xA8) = 0;
    *(s16 *)(buf + 0xA6) = 0;
    *(s16 *)(buf + 0xA4) = 0;
    if ((u32)counter >= 0x3B9ACA00) {
        *(s32 *)buf = 0x3B9AC9FF;
    }
    if (*(u16 *)(buf + 0x74) >= 5) {
        *(s16 *)(buf + 0x74) = 4;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")
#endif
