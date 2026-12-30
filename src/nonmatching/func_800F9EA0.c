/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800F9EA0, 1632B. No prototype in prototypes.h;
 * definition void(void). Match-state reset: zeroes the
 * s16s at D_8020AE88/AE8A/AE8C/AE8E (declared u8/char in
 * globals.h, stored with sh in asm), a long list of s32
 * globals in the D_8020C038..D_8020C100 and
 * D_8020C180..D_8020C26E ranges (s16 D_8020C260, bytes
 * D_8020C262..D_8020C26E), the s32 ranges
 * D_8020C190..D_8020C1D0 and D_8020C1D0..D_8020C210 by
 * pointer loop, and the s16 pairs D_8020C118/C110/C114/
 * C11C (zero) and D_8020C10C (3, 3). Then, for each of
 * the two fighters (B = D_8020B780 stride 0x45C until
 * D_8020C038, R = D_8020AEA8 stride 0x2FC, S =
 * &D_8020FE80 stride 9): clears R bytes +0x25C..+0x27B
 * and +0x27C..+0x29B, sets R bytes +0x2C6..+0x2E5 and
 * +0x2E6..+0x2EF to 0xFF, copies 9 bytes S+0x114.. to
 * R+0xA9.. and S+0x126.. to R+0xB2.., zeroes s32s at
 * B+0xA0..+0xEC step 4 (+0x9C base) and B+0xF4..+0x140
 * step 4, and eight groups of s32s at B+0x2FC/+0x300/
 * +0x304/+0x308 and B+0x37C/+0x380/+0x384/+0x388,
 * each group stepping 0x10. Then for each R again:
 * zeroes s32s R+0xBC..R+0x110 step 4, s16 R+0x154,
 * s32s R+0x178/R+0x17C, and four groups of s32s at
 * R+0x114/+0x118/+0x11C/+0x120 (step 0x10) with s16s
 * at R+0x156/+0x158/+0x15A/+0x15C (step 8). Finally
 * zeroes s32 globals D_8020C270..D_8020C300 (with the
 * D_8020C2E8/C2F0/C2F8 pairs) and calls func_800F98D8,
 * func_800F9960, func_800F9A60, func_800F9B34,
 * func_800F9BFC and func_800F9E58. Globals absent from
 * globals.h are local externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_8020AE90;
extern s32 D_8020AE94;
extern s32 D_8020AE98;
extern s32 D_8020C058;
extern s32 D_8020C074;
extern s32 D_8020C078;
extern s32 D_8020C0BC;
extern s32 D_8020C0C4;
extern s32 D_8020C0CC;
extern s32 D_8020C0D0;
extern s32 D_8020C0D8;
extern s32 D_8020C0DC;
extern s32 D_8020C0E0;
extern s32 D_8020C0E4;
extern s32 D_8020C0E8;
extern s32 D_8020C0EC;
extern s32 D_8020C0F8;
extern s32 D_8020C0FC;
extern s32 D_8020C100;
extern s32 D_8020C180;
extern s32 D_8020C188;
extern s32 D_8020C234;
extern s32 D_8020C23C;
extern s32 D_8020C240;
extern s32 D_8020C244;
extern s32 D_8020C248;
extern s32 D_8020C24C;
extern s32 D_8020C258;
extern s32 D_8020C270;
extern s32 D_8020C284;
extern s32 D_8020C28C;
extern s32 D_8020C290;
extern s32 D_8020C2C4;
extern s32 D_8020C300;
extern s8 D_8020C266;
extern s8 D_8020C267;
extern s8 D_8020C26A;
extern s32 D_8020C2E8[];
extern s32 D_8020C2F0[];

void func_800F9EA0(void) {
    char *p;
    char *b;
    char *r;
    char *s;
    s32 i;

    *(s16 *)&D_8020AE88 = 0;
    *(s16 *)&D_8020AE8A = 0;
    *(s16 *)&D_8020AE8C = 0;
    *(s16 *)&D_8020AE8E = 0;
    D_8020C038 = 0;
    D_8020AE9C = 0;
    D_8020C048 = 0;
    D_8020C04C = 0;
    D_8020C040 = 0;
    D_8020C050 = 0;
    D_8020C054 = 0;
    D_8020C058 = 0;
    D_8020C05C = 0;
    D_8020C060 = 0;
    D_8020C064 = 0;
    ((s32 *)&D_8020C068)[0] = 0;
    ((s32 *)&D_8020C068)[1] = 0;
    D_8020AE90 = 0;
    D_8020AE94 = 0;
    D_8020AE98 = 0;
    D_8020C070 = 0;
    D_8020C074 = 0;
    D_8020C078 = 0;
    D_8020C07C = 0;
    D_8020C080 = 0;
    D_8020C084 = 0;
    D_8020C088 = 0;
    D_8020C08C = 0;
    D_8020C090 = 0;
    D_8020C094 = 0;
    D_8020C09C = 0;
    D_8020C0A0 = 0;
    D_8020C0A4 = 0;
    D_8020C0A8 = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C0BC = 0;
    D_8020C0C0 = 0;
    D_8020C0C4 = 0;
    D_8020C0C8 = 0;
    D_8020C0CC = 0;
    D_8020C0D0 = 0;
    D_8020C0D4 = 0;
    D_8020C0D8 = 0;
    D_8020C0DC = 0;
    D_8020C0E0 = 0;
    D_8020C0E4 = 0;
    D_8020C0E8 = 0;
    D_8020C0EC = 0;
    D_8020C0F0 = 0;
    D_8020C0F4 = 0;
    D_8020C0F8 = 0;
    D_8020C0FC = 0;
    D_8020C100 = 0;
    D_8020C180 = 0;
    D_8020C184 = 0;
    D_8020C188 = 0;
    for (p = (char *)D_8020C190; p < (char *)D_8020C1D0; p += 4) {
            *(s32 *)p = 0;
        }
    for (p = (char *)D_8020C1D0; p < (char *)&D_8020C210; p += 4) {
            *(s32 *)p = 0;
        }
    D_8020C210 = 0;
    D_8020C214 = 0;
    D_8020C218 = 0;
    D_8020C21C = 0;
    D_8020C220 = 0;
    D_8020C224 = 0;
    D_8020C228 = 0;
    D_8020C22C = 0;
    D_8020C230 = 0;
    D_8020C234 = 0;
    D_8020C238 = 0;
    D_8020C23C = 0;
    D_8020C240 = 0;
    D_8020C244 = 0;
    D_8020C248 = 0;
    D_8020C24C = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C258 = 0;
    D_8020C25C = 0;
    D_8020C260 = 0;
    D_8020C262 = 0;
    D_8020C263 = 0;
    D_8020C264 = 0;
    D_8020C265 = 0;
    D_8020C266 = 0;
    D_8020C267 = 0;
    D_8020C268 = 0;
    D_8020C269 = 0;
    D_8020C26A = 0;
    D_8020C26B = 0;
    D_8020C26C = 0;
    D_8020C26D = 0;
    D_8020C26E = 0;
    D_8020C118[0] = 0;
    D_8020C118[1] = 0;
    D_8020C110[0] = 0;
    D_8020C114[0] = 0;
    D_8020C110[1] = 0;
    D_8020C114[1] = 0;
    D_8020C10C[0] = 3;
    D_8020C11C[0] = 0;
    D_8020C10C[1] = 3;
    D_8020C11C[1] = 0;
    for (b = (char *)D_8020B780, r = (char *)D_8020AEA8,
                 s = (char *)&D_8020FE80;
             (u32)b < (u32)&D_8020C038; b += 0x45C, r += 0x2FC, s += 9) {
            for (i = 1; i <= 0x20; i++) {
                r[i + 0x25B] = 0;
                r[i + 0x27B] = 0;
                r[i + 0x2C5] = 0xFF;
            }
            for (i = 1; i <= 0xA; i++) {
                r[i + 0x2E5] = 0xFF;
            }
            for (i = 0; i < 9; i++) {
                r[0xA9 + i] = s[0x114 + i];
                r[0xB2 + i] = s[0x126 + i];
            }
            for (i = 1; i <= 0x14; i++) {
                *(s32 *)(b + i * 4 + 0x9C) = 0;
                *(s32 *)(b + i * 4 + 0xF0) = 0;
            }
            for (i = 0; i < 8; i++) {
                *(s32 *)(b + i * 0x10 + 0x300) = 0;
                *(s32 *)(b + i * 0x10 + 0x380) = 0;
                *(s32 *)(b + i * 0x10 + 0x304) = 0;
                *(s32 *)(b + i * 0x10 + 0x308) = 0;
                *(s32 *)(b + i * 0x10 + 0x384) = 0;
                *(s32 *)(b + i * 0x10 + 0x388) = 0;
                *(s32 *)(b + i * 0x10 + 0x2FC) = 0;
                *(s32 *)(b + i * 0x10 + 0x37C) = 0;
            }
        }
    for (r = (char *)D_8020AEA8; r != (char *)D_8020B4A0; r += 0x2FC) {
            *(s32 *)(r + 0xBC) = 0;
            *(s32 *)(r + 0xC0) = 0;
            *(s32 *)(r + 0xC4) = 0;
            *(s32 *)(r + 0xC8) = 0;
            *(s32 *)(r + 0xCC) = 0;
            *(s32 *)(r + 0xD0) = 0;
            *(s32 *)(r + 0xD4) = 0;
            *(s32 *)(r + 0xD8) = 0;
            *(s32 *)(r + 0xDC) = 0;
            *(s32 *)(r + 0xE0) = 0;
            *(s32 *)(r + 0xE4) = 0;
            *(s32 *)(r + 0xE8) = 0;
            *(s32 *)(r + 0xEC) = 0;
            *(s32 *)(r + 0xF0) = 0;
            *(s32 *)(r + 0xF4) = 0;
            *(s32 *)(r + 0xF8) = 0;
            *(s32 *)(r + 0xFC) = 0;
            *(s32 *)(r + 0x100) = 0;
            *(s32 *)(r + 0x104) = 0;
            *(s32 *)(r + 0x108) = 0;
            *(s32 *)(r + 0x10C) = 0;
            *(s32 *)(r + 0x110) = 0;
            *(s16 *)(r + 0x154) = 0;
            *(s32 *)(r + 0x178) = 0;
            *(s32 *)(r + 0x17C) = 0;
            for (i = 0; i < 4; i++) {
                *(s32 *)(r + i * 0x10 + 0x114) = 0;
                *(s16 *)(r + i * 8 + 0x156) = 0;
                *(s32 *)(r + i * 0x10 + 0x118) = 0;
                *(s16 *)(r + i * 8 + 0x158) = 0;
                *(s32 *)(r + i * 0x10 + 0x11C) = 0;
                *(s16 *)(r + i * 8 + 0x15A) = 0;
                *(s32 *)(r + i * 0x10 + 0x120) = 0;
                *(s16 *)(r + i * 8 + 0x15C) = 0;
            }
        }
    D_8020C270 = 0;
    D_8020C274 = 0;
    D_8020C278 = 0;
    D_8020C27C = 0;
    D_8020C280 = 0;
    D_8020C284 = 0;
    D_8020C288 = 0;
    D_8020C28C = 0;
    D_8020C290 = 0;
    D_8020C294 = 0;
    D_8020C298 = 0;
    D_8020C2C0 = 0;
    D_8020C2C4 = 0;
    D_8020C2C8 = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C2D8 = 0;
    D_8020C2DC = 0;
    D_8020C2E0 = 0;
    D_8020C2E4 = 0;
    D_8020C2E8[0] = 0;
    D_8020C2E8[1] = 0;
    D_8020C2F0[0] = 0;
    D_8020C2F0[1] = 0;
    D_8020C2F8[0] = 0;
    D_8020C2F8[1] = 0;
    D_8020C300 = 0;
    func_800F98D8();
    func_800F9960();
    func_800F9A60();
    func_800F9B34();
    func_800F9BFC();
    func_800F9E58();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9EA0.s")
#endif
