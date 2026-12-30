/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f4186C.c.
 * func_800D7224, 1908B. No prototype in prototypes.h;
 * definition void(void) (no caller in src). R =
 * D_8020AD60 (header struct pointer, cast to char*).
 * D_8013F97C is absent from globals.h, local extern;
 * func_800D6C6C has no prototype, local unspecified
 * extern; func_800B81E0/func_800B8C20/func_800B7EE4
 * use this piece's local externs. Input/command processing; returns at once
 * when D_8020C2E4 != 0. rec = (char *)D_8020B4A0 +
 * D_8020C038 * 0x170. When D_8020AE9C == D_8020C038:
 * pad = D_8013F97C >> (D_8020C038 ? 16 : 0); when
 * D_8020C080 != 0, byte ((char *)D_8020AEA8 +
 * D_8020C038 * 0x2FC)[0x45] & 0x40 and pad & 2:
 * D_8020C2E0 cycles 0..3, D_8020C2DC = D_8020C2E0,
 * D_8016B514 = (D_8020C2E0 == 0), func_800B8680(), and
 * func_800B88A4() when D_8020C2E0 != 0. When
 * D_8020C080 == 0: func_800D6C6C() when D_8020C0F0
 * == 0; else D_8020C0F0--, then func_800B8864() when
 * the new value & 8, else func_800B81E0(rec[0x40 +
 * D_8020C0C0], 0x1F); when D_8020C0F0 reaches 0, byte
 * R+0x67 = 0, bytes R+0x2C6..+0x2E5 = 0xFF,
 * D_8020C0C0 advances (wrapping to 0 when rec[0x40 +
 * D_8020C0C0] == 0xFF), func_800B8C20(rec[0x3C +
 * D_8020C0C0], 6, 1), func_800B7EE4(rec[0x40 +
 * D_8020C0C0], 1, D_8020C0C0). Then pressed = s16 R+0x42 & (s16
 * R+0x6A ^ 0xFFFF). Idle path (D_8020FED4 != 0 without
 * pressed & 0xF7E0, or D_8020FED4 == 0 without pressed
 * & 0xF3E0) with s16 R+0x4A lacking 0xF000: bytes
 * R+0x68/R+0x6E increment capped at 0x78 and return.
 * Active path (pressed bits above set): thresholds
 * (0x78, 0x3C), or (0x3C, 0x1E) when D_8020FED4 != 0;
 * when byte R+0x68 exceeds the second threshold (or
 * the first, when D_8020FED8 == 1, D_8020C104 == 0 and
 * D_8020C080 == 0), byte R+0x67 = 0 and bytes
 * R+0x2C6..+0x2E5 = 0xFF; byte R+0x68 = 0; likewise
 * byte R+0x6E with byte R+0x6D = 0 and bytes
 * R+0x2E6..+0x2EF = 0xFF; byte R+0x6E = 0. The idle
 * path with s16 R+0x4A & 0xF000 joins here: when
 * D_801224A4 lacks 0x40000000, a command byte
 * ((s16 R+0x42 | s16 R+0x44 | ((s16 R+0x4A ^ 0xFFFF) &
 * s16 R+0x44 when both have 0xF000 bits)) & 0xF000)
 * >> 8 is appended at R+0x2C6+byte R+0x67 and
 * R+0x2E6+byte R+0x6D (both counters incremented) when
 * s16 R+0x42 & 0xF000 or (s16 R+0x4A & 0xF000 and
 * s16 R+0x44 & 0xF000); func_800D7104() (arguments set
 * up in the asm; prototype is void(void)); then a
 * direction byte (5/4/3/2/1 for pressed bits
 * 0x20/0x40/0x400-with-D_8020FED4/0x100/0x200, later
 * tests winning, else 0) is appended the same way and
 * func_800D7104() called again, when pressed & 0x7E0
 * (D_8020FED4 != 0) or pressed & 0x3E0 (== 0).
 * Finally func_800B8580(), and for i in 0..8, when byte
 * R+0xA3 lacks 0x40 and D_8020C080 != 0:
 * func_800B84AC(i * 2 + 0x10, 0x18, mapped) where
 * mapped translates byte R+0x2E6+i values 0x40/0x60/
 * 0x20/0xA0/0x80/0x90/0x10/0x50 to 6/7/8/9/0xA/0xB/
 * 0xC/0xD and passes others through. Fields by offset.
 */

extern u32 D_8013F97C;
extern void func_800D6C6C();

#ifdef NON_MATCHING
void func_800D7224(void) {
    char *r = (char *)D_8020AD60;
    char *rec;
    u32 pad;
    s32 pressed;
    s32 limitA;
    s32 limitB;
    s32 cmd;
    s32 i;

    if (D_8020C2E4 != 0) {
        return;
    }
    rec = (char *)D_8020B4A0 + D_8020C038 * 0x170;
    if (D_8020AE9C == D_8020C038) {
        pad = D_8020C038 == 0 ? D_8013F97C : D_8013F97C >> 16;
        if (D_8020C080 != 0) {
            if ((((char *)D_8020AEA8 + D_8020C038 * 0x2FC)[0x45] &
                 0x40) &&
                (pad & 2)) {
                D_8020C2E0++;
                if (D_8020C2E0 >= 4) {
                    D_8020C2E0 = 0;
                }
                switch (D_8020C2E0) {
                case 0:
                    D_8020C2DC = 0;
                    D_8016B514 = 1;
                    func_800B8680();
                    break;
                case 1:
                    D_8020C2DC = 1;
                    D_8016B514 = 0;
                    func_800B8680();
                    func_800B88A4();
                    break;
                case 2:
                    D_8020C2DC = 2;
                    D_8016B514 = 0;
                    func_800B8680();
                    func_800B88A4();
                    break;
                default:
                    D_8020C2DC = 3;
                    D_8016B514 = 0;
                    func_800B8680();
                    func_800B88A4();
                    break;
                }
            }
        } else if (D_8020C0F0 == 0) {
            func_800D6C6C();
        } else {
            D_8020C0F0--;
            if (D_8020C0F0 & 8) {
                func_800B8864();
            } else {
                func_800B81E0((u8)rec[0x40 + D_8020C0C0], 0x1F);
            }
            if (D_8020C0F0 == 0) {
                r[0x67] = 0;
                for (i = 0; i < 0x20; i++) {
                    r[0x2C6 + i] = (char)0xFF;
                }
                D_8020C0C0++;
                if ((u8)rec[0x40 + D_8020C0C0] == 0xFF) {
                    D_8020C0C0 = 0;
                }
                func_800B8C20((u8)rec[0x3C + D_8020C0C0], 6, 1);
                func_800B7EE4((u8)rec[0x40 + D_8020C0C0], 1,
                              D_8020C0C0);
            }
        }
    }
    pressed = *(s16 *)(r + 0x42) & (*(s16 *)(r + 0x6A) ^ 0xFFFF);
    if (D_8020FED4 != 0 ? !(pressed & 0xF7E0)
                        : !(pressed & 0xF3E0)) {
        if (!(*(s16 *)(r + 0x4A) & 0xF000)) {
            if ((u8)r[0x68] < 0x78) {
                r[0x68]++;
            }
            if ((u8)r[0x6E] < 0x78) {
                r[0x6E]++;
            }
            return;
        }
        goto record;
    }
    limitA = D_8020FED4 != 0 ? 0x3C : 0x78;
    limitB = D_8020FED4 != 0 ? 0x1E : 0x3C;
    if ((D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 == 0 &&
         limitA < (u8)r[0x68]) ||
        limitB < (u8)r[0x68]) {
        r[0x67] = 0;
        for (i = 0; i < 0x20; i++) {
            r[0x2C6 + i] = (char)0xFF;
        }
    }
    r[0x68] = 0;
    if ((D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 == 0 &&
         limitA < (u8)r[0x6E]) ||
        limitB < (u8)r[0x6E]) {
        r[0x6D] = 0;
        for (i = 0; i < 0xA; i++) {
            r[0x2E6 + i] = (char)0xFF;
        }
    }
    r[0x6E] = 0;
record:
    if (!(D_801224A4 & 0x40000000)) {
        if ((*(s16 *)(r + 0x42) & 0xF000) ||
            ((*(s16 *)(r + 0x4A) & 0xF000) &&
             (*(s16 *)(r + 0x44) & 0xF000))) {
            cmd = 0;
            if ((*(s16 *)(r + 0x4A) & 0xF000) &&
                (*(s16 *)(r + 0x44) & 0xF000)) {
                cmd = (*(s16 *)(r + 0x4A) ^ 0xFFFF) &
                      *(s16 *)(r + 0x44);
            }
            cmd = ((cmd | *(s16 *)(r + 0x42) |
                    *(s16 *)(r + 0x44)) &
                   0xF000) >>
                  8;
            r[0x2C6 + (u8)r[0x67]] = (char)cmd;
            r[0x2E6 + (u8)r[0x6D]] = (char)cmd;
            r[0x6D]++;
            r[0x67]++;
        }
        func_800D7104();
        if (D_8020FED4 != 0 ? (pressed & 0x7E0)
                            : (pressed & 0x3E0)) {
            cmd = 0;
            if (pressed & 0x200) {
                cmd = 1;
            }
            if (pressed & 0x100) {
                cmd = 2;
            }
            if ((pressed & 0x400) && D_8020FED4 != 0) {
                cmd = 3;
            }
            if (pressed & 0x40) {
                cmd = 4;
            }
            if (pressed & 0x20) {
                cmd = 5;
            }
            r[0x2C6 + (u8)r[0x67]] = (char)cmd;
            r[0x2E6 + (u8)r[0x6D]] = (char)cmd;
            r[0x6D]++;
            r[0x67]++;
            func_800D7104();
        }
    }
    func_800B8580();
    for (i = 0; i < 9; i++) {
        u8 v = (u8)r[0x2E6 + i];

        switch (v) {
        case 0x40:
            v = 6;
            break;
        case 0x60:
            v = 7;
            break;
        case 0x20:
            v = 8;
            break;
        case 0xA0:
            v = 9;
            break;
        case 0x80:
            v = 0xA;
            break;
        case 0x90:
            v = 0xB;
            break;
        case 0x10:
            v = 0xC;
            break;
        case 0x50:
            v = 0xD;
            break;
        default:
            break;
        }
        if (!(r[0xA3] & 0x40) && D_8020C080 != 0) {
            func_800B84AC(i * 2 + 0x10, 0x18, v);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D7224.s")
#endif
