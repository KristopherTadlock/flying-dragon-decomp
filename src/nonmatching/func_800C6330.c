/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f3019C.c.
 * No prototype in prototypes.h; D_8020A748 absent from globals.h,
 * local extern. D_8020FE80/D_8020FFDC/D_8020C038 are header globals.
 * Reads four code bytes at base + mode*66 + (idx-9)*6 + 0x3F8E
 * (mode = D_8020C038; idx from D_8020FE80+0x168 when mode != 0,
 * else D_8020FFDC), mapping each through the table at
 * base + mode*1800 + code*0x12 + 0x424F (0xFF stays 0xFF). Then
 * for i in 0..99, skipping i equal to any mapped code, adds
 * max(func_800C6244(i) table value / 10, 1) to the u16 counter at
 * base + mode*2200 + (idx-9)*200 + 0x2E5E + i*2, clamped to
 * 0x3E7 (zero table values skipped), and calls
 * gameUpdateStateChecksum(&D_8020FE80).
 */

#ifdef NON_MATCHING
extern s16 D_8020A748[];

void func_800C6330(void) {
    char *base;
    char *rec;
    u16 *counters;
    s32 mode;
    s32 idx;
    s32 codes[4];
    s32 i;
    s32 j;

    base = (char *)&D_8020FE80;
    mode = D_8020C038;
    if (mode != 0) {
        idx = *(s32 *)(base + 0x168) - 9;
    } else {
        idx = D_8020FFDC - 9;
    }
    rec = base + mode * 66 + idx * 6 + 0x3F8E;
    for (j = 0; j < 4; j++) {
        u8 code = (u8)rec[j];

        if (code == 0xFF) {
            codes[j] = 0xFF;
        } else {
            codes[j] = (u8)base[mode * 1800 + code * 0x12 + 0x424F];
        }
    }
    counters = (u16 *)(base + mode * 2200 + idx * 200 + 0x2E5E);
    for (i = 0; i < 100; i++) {
        s32 value;
        s32 add;
        s32 sum;

        if (i == codes[0] || i == codes[1] || i == codes[2] ||
            i == codes[3]) {
            counters++;
            continue;
        }
        value = D_8020A748[func_800C6244(i)];
        if (value != 0) {
            add = value / 10;
            if (add == 0) {
                add = 1;
            }
            sum = *counters + add;
            *counters = sum < 0x3E7 ? sum : 0x3E7;
        }
        counters++;
    }
    gameUpdateStateChecksum(base);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C6330.s")
#endif
