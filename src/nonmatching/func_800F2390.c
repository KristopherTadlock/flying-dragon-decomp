/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f57220.c.
 * func_800F2390, 1124B, no calls, no prototype in
 * prototypes.h. Returns at once if D_801224A4 has bit
 * 0x40000000. A = D_8020AD64, B = D_8020AD5C, C =
 * D_8020AD60; state = s16 A+4, prev = s16 A+0x8A, type =
 * s32 B+4. Two input nibbles are zeroed when state is
 * 0x53, or state 0 with prev 0x53 and (s32 at B+0x104)
 * >> 30 nonzero, or type 4 with state/prev 0x9E (prev
 * only when state is 0), or type 0xC with state/prev
 * 0x99 likewise; the type-4/state-0/prev-0x9E case also
 * zeroes prev. Otherwise buttons = s16 C+0x44 | s16
 * C+0x48 drives three counters at C+0x2F0/0x2F4/0x2F8
 * for bits 0x400/8/4: increment while the bit is set and
 * the counter is below 100, else zero. Input1 = (s16
 * C+0x44 >> 6) & 0xF, input2 = (byte C+0x44 >> 4) & 0xF.
 * If A byte +0x26 lacks bit 0x80, input2 bits 2 and 3
 * are swapped. Each input gets edge bytes in C: input1
 * at +0x25C (current), +0x25D = newly set bits, +0x25E =
 * newly cleared bits; input2 at +0x25F/+0x260/+0x261.
 * History ring at C+0x27B: if input2 differs from the
 * byte at C+0x27C+index, index = (index + 2) & 0x1E is
 * stored, that slot gets input2 and its duration byte
 * (slot +1) 0; the duration then increments while below
 * 0xFE. Finally 4 records of 3 bytes at C+0x25C+6,
 * stride 3, one per input1 bit (pressed/released/held
 * shifted per record): pressed bit increments record[2]
 * while below 15 and zeroes record[0]; released bit
 * zeroes record[1]; held bit increments record[0] while
 * the result is below 0xFF, else record[1] likewise;
 * record[0] + record[1] >= 0x14 zeroes record[2].
 */

#ifdef NON_MATCHING
void func_800F2390(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD5C;
    char *c = (char *)D_8020AD60;
    s16 state;
    s16 prev;
    s32 input1;
    s32 input2;
    s32 pressed;
    s32 released;
    s32 held;
    s32 i;

    if ((D_801224A4 & 0x40000000) != 0) {
        return;
    }
    state = *(s16 *)(a + 4);
    prev = *(s16 *)(a + 0x8A);
    if (state == 0x53 ||
        (state == 0 && prev == 0x53 &&
         (*(s32 *)(b + 0x104) >> 30) != 0) ||
        (*(s32 *)(b + 4) == 4 && (state == 0x9E ||
                                  (state == 0 && prev == 0x9E))) ||
        (*(s32 *)(b + 4) == 0xC && (state == 0x99 ||
                                    (state == 0 && prev == 0x99)))) {
        if (*(s32 *)(b + 4) == 4 && state == 0 && prev == 0x9E) {
            *(s16 *)(a + 0x8A) = 0;
        }
        input1 = 0;
        input2 = 0;
    } else {
        s32 buttons = *(s16 *)(c + 0x44) | *(s16 *)(c + 0x48);

        if ((buttons & 0x400) != 0) {
            if (*(s32 *)(c + 0x2F0) < 100) {
                *(s32 *)(c + 0x2F0) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F0) = 0;
        }
        if ((buttons & 8) != 0) {
            if (*(s32 *)(c + 0x2F4) < 100) {
                *(s32 *)(c + 0x2F4) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F4) = 0;
        }
        if ((buttons & 4) != 0) {
            if (*(s32 *)(c + 0x2F8) < 100) {
                *(s32 *)(c + 0x2F8) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F8) = 0;
        }
        input1 = (*(s16 *)(c + 0x44) >> 6) & 0xF;
        input2 = ((u8)c[0x44] >> 4) & 0xF;
    }
    if ((a[0x26] & 0x80) == 0) {
        input2 = (input2 & 3) | ((input2 >> 1) & 4) | ((input2 << 1) & 8);
    }
    c[0x25D] = ((u8)c[0x25C] ^ input1) & input1;
    c[0x25E] = (u8)c[0x25C] & ((u8)c[0x25C] ^ input1);
    c[0x25C] = input1;
    c[0x260] = ((u8)c[0x25F] ^ input2) & input2;
    c[0x261] = (u8)c[0x25F] & ((u8)c[0x25F] ^ input2);
    c[0x25F] = input2;
    {
        s32 index = (u8)c[0x27B];

        if (input2 != (u8)c[0x27C + index]) {
            index = (index + 2) & 0x1E;
            c[0x27B] = index;
            c[0x27C + index] = input2;
            c[0x27D + index] = 0;
        }
        if ((u8)c[0x27D + index] < 0xFE) {
            c[0x27D + index]++;
        }
    }
    held = (u8)c[0x25C];
    pressed = (u8)c[0x25D];
    released = (u8)c[0x25E];
    for (i = 0; i < 4; i++) {
        char *record = c + 0x25C + 6 + i * 3;

        if ((pressed & 1) != 0) {
            if ((u8)record[2] < 15) {
                record[2]++;
            }
            record[0] = 0;
        }
        pressed >>= 1;
        if ((released & 1) != 0) {
            record[1] = 0;
        }
        released >>= 1;
        if ((held & 1) != 0) {
            if ((u8)record[0] + 1 < 0xFF) {
                record[0]++;
            }
        } else if ((u8)record[1] + 1 < 0xFF) {
            record[1]++;
        }
        held >>= 1;
        if ((u8)record[0] + (u8)record[1] >= 0x14) {
            record[2] = 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2390.s")
#endif
