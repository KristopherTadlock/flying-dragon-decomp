/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D3C30, 1592B. No prototype in prototypes.h;
 * definition void(void); tables D_8012FBAC/D_8012F8E8
 * absent from globals.h, local externs. When D_8020FED4
 * is zero, only clears bits 0x84 of Q = D_8020AD64 byte
 * +0x28 (&= 0x7B) and returns. Else builds a flag word
 * at R = D_8020AD60 +0x1F0, starting from its old value
 * & 0x11, setting: 0x2 when s16 S+0x30 < s16 Q+0x30
 * (S = D_8020AD74); 0x4 when (u32) A+0x16C < 0xFA
 * (A = D_8020AD5C); 0x8 when s16 S+0x30 < 0x32; 0x10
 * when S+0x148 != 0 or S byte +0x78 & 4; 0x20 when
 * D_8020C05C < 200; 0x40 when s16 Q+0x30 < s16 S+0x30;
 * 0x80 when the s16 +0x30 values differ by at least 101;
 * 0x100 and 0x400 both when A+0x138 != 0 (same field in
 * asm); 0x200 when s16 Q+0x30 < 0x32; 0x1000 when
 * (u32) A+0x16C >= 0x12D; 0x2000 when (u32) A+0x16C <
 * 0x14; 0x4000 when u16 B+0x126 != 0 (B = D_8020AD6C);
 * 0x8000 when B+4 is 9..14 or 0x11. When func_800F8840()
 * returns zero, D_8012FBAC[D_8020FF74] - D_8020C05C / 60
 * < 10 and s16 Q+0x30 < s16 S+0x30, sets 0x10000. Then
 * 0x20000 when (u32) A+0x16C >= 0x12D and 0x40000 when
 * (u32) A+0x16C < 0x1E. Then scans 16-byte entries at
 * D_8012F8E8 until entry[0] == 0xFF; for each entry it
 * tries four Q byte pairs (+0x25C/+0x26C/+0x29C/+0x2AC)
 * against entry[0]/entry[1], requiring Q byte +0x1A4 >=
 * entry[2] and func_800CDDB4(R+0x180, entry[3], flags)
 * != 0; the first two slots also require Q+0x264 ==
 * Q+0x274 == 0 and R byte +8 == 0, then call
 * func_800D3BC0(0x2D), set R byte +8 = 0x78 and return;
 * the last two require Q+0x2A4 == Q+0x2B4 == 0 and R
 * byte +9 == 0, then call func_800D3BC0(0x2E), set R
 * byte +9 = 0x78 and return. If no entry fires, clears
 * Q byte +0x28 &= 0x7B. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_8012FBAC[];
extern s32 D_8012F8E8[];

#define D3C30_SLOT(off, field1, field2, rbyte, code)                    \
    do {                                                               \
        char *q_ = (char *)D_8020AD64;                                 \
        char *r_ = (char *)D_8020AD60;                                 \
        if ((u8)q_[off] == entry[0] && (u8)q_[(off) + 1] == entry[1] && \
            !((u8)q_[0x1A4] < entry[2]) &&                             \
            func_800CDDB4(*(s32 *)(r_ + 0x180), entry[3],              \
                          *(s32 *)(r_ + 0x1F0)) != 0 &&                \
            *(s32 *)(q_ + field1) == 0 &&                              \
            *(s32 *)(q_ + field2) == 0 && r_[rbyte] == 0) {            \
            func_800D3BC0(code);                                       \
            ((char *)D_8020AD60)[rbyte] = 0x78;                        \
            return;                                                    \
        }                                                              \
    } while (0)

void func_800D3C30(void) {
    char *q = (char *)D_8020AD64;
    char *r;
    char *s;
    char *a;
    char *b;
    s32 *entry;

    if (D_8020FED4 == 0) {
        q[0x28] &= 0x7B;
        return;
    }
    r = (char *)D_8020AD60;
    s = (char *)D_8020AD74;
    a = (char *)D_8020AD5C;
    b = (char *)D_8020AD6C;
    *(s32 *)(r + 0x1F0) &= 0x11;
    if (*(s16 *)(s + 0x30) < *(s16 *)(q + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x2;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0xFA) {
        *(s32 *)(r + 0x1F0) |= 0x4;
    }
    if (*(s16 *)(s + 0x30) < 0x32) {
        *(s32 *)(r + 0x1F0) |= 0x8;
    }
    if (*(s32 *)(s + 0x148) != 0 || (s[0x78] & 4) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x10;
    }
    if (D_8020C05C < 200) {
        *(s32 *)(r + 0x1F0) |= 0x20;
    }
    if (*(s16 *)(q + 0x30) < *(s16 *)(s + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x40;
    }
    if (*(s16 *)(q + 0x30) - *(s16 *)(s + 0x30) >= 101 ||
        *(s16 *)(s + 0x30) - *(s16 *)(q + 0x30) >= 101) {
        *(s32 *)(r + 0x1F0) |= 0x80;
    }
    if (*(s32 *)(a + 0x138) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x100;
    }
    if (*(s16 *)(q + 0x30) < 0x32) {
        *(s32 *)(r + 0x1F0) |= 0x200;
    }
    if (*(s32 *)(a + 0x138) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x400;
    }
    if ((u32) * (s32 *)(a + 0x16C) >= 0x12D) {
        *(s32 *)(r + 0x1F0) |= 0x1000;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0x14) {
        *(s32 *)(r + 0x1F0) |= 0x2000;
    }
    if (*(u16 *)(b + 0x126) != 0) {
        *(s32 *)(r + 0x1F0) |= 0x4000;
    }
    if ((*(s32 *)(b + 4) >= 9 && *(s32 *)(b + 4) <= 14) ||
        *(s32 *)(b + 4) == 0x11) {
        *(s32 *)(r + 0x1F0) |= 0x8000;
    }
    if (func_800F8840() == 0 &&
        D_8012FBAC[D_8020FF74] - D_8020C05C / 60 < 10 &&
        *(s16 *)(q + 0x30) < *(s16 *)(s + 0x30)) {
        *(s32 *)(r + 0x1F0) |= 0x10000;
    }
    if ((u32) * (s32 *)(a + 0x16C) >= 0x12D) {
        *(s32 *)(r + 0x1F0) |= 0x20000;
    }
    if ((u32) * (s32 *)(a + 0x16C) < 0x1E) {
        *(s32 *)(r + 0x1F0) |= 0x40000;
    }
    for (entry = D_8012F8E8; entry[0] != 0xFF; entry += 4) {
        D3C30_SLOT(0x25C, 0x264, 0x274, 8, 0x2D);
        D3C30_SLOT(0x26C, 0x264, 0x274, 8, 0x2D);
        D3C30_SLOT(0x29C, 0x2A4, 0x2B4, 9, 0x2E);
        D3C30_SLOT(0x2AC, 0x2A4, 0x2B4, 9, 0x2E);
    }
    q = (char *)D_8020AD64;
    q[0x28] &= 0x7B;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D3C30.s")
#endif
