/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: 60 words (near-misses wave 135), trunc 27
 * (wave 136).
 * No prototype in prototypes.h. D_801696C8 header Gfx*;
 * D_1226C0, D_80122420, D_80122424 and the vertex array
 * D_80122640 are absent from globals.h, local externs.
 * Draws one record (u16+0 enable, u16+2 flags, s16 x/y/w/h
 * at +4/+6/+8/+0xA, RGBA bytes at +0xC..0xF). Returns at
 * once when disabled. When flags & 1, calls func_8009AD84
 * with the s16s and color bytes; then if w == 0 it clears
 * flags/x/y and reloads w/h from D_80122420/D_80122424,
 * else if w + 1 < h it increments w and returns, else it
 * returns. Otherwise (or after the reload) calls
 * func_80098EDC, emits display-list commands 0x06000000/
 * D_1226C0 and, when flags & 0x8000, 0xB9000002/3, fills 8
 * vertices at D_80122640 (x and x + w, y = (h / 4 / 2) *
 * (1, 3, 5, 7), color bytes at +0xC), then emits
 * 0x0400207F/D_80122640, four 0xB5000000 commands with
 * ((h / 4) * 2 - 3) & 0xFF ORed with 0x200, 0x40600, 0x80A00
 * and 0xC0E00, and finally 0xE7000000/0.
 */

#ifdef NON_MATCHING
extern s32 D_1226C0;
extern s32 D_80122420;
extern s32 D_80122424;
extern char D_80122640[];

void func_80099130(char *rec) {
    s32 i;
    s32 step;
    s32 n;

    if (*(u16 *)rec == 0) {
        return;
    }
    if (*(u16 *)(rec + 2) & 1) {
        func_8009AD84(*(s16 *)(rec + 4), *(s16 *)(rec + 6),
                      *(s16 *)(rec + 8), rec[0xC], rec[0xD], rec[0xE],
                      rec[0xF]);
        if (*(s16 *)(rec + 8) == 0) {
            *(u16 *)(rec + 2) = 0;
            *(s16 *)(rec + 4) = 0;
            *(s16 *)(rec + 6) = 0;
            *(s16 *)(rec + 8) = D_80122420;
            *(s16 *)(rec + 0xA) = D_80122424;
        } else if (*(s16 *)(rec + 8) < *(s16 *)(rec + 0xA)) {
            *(s16 *)(rec + 8) += 1;
            return;
        } else {
            return;
        }
    }
    func_80098EDC();
    D_801696C8->w0 = 0x06000000;
    D_801696C8->w1 = D_1226C0;
    D_801696C8++;
    if (*(u16 *)(rec + 2) & 0x8000) {
        D_801696C8->w0 = 0xB9000002;
        D_801696C8->w1 = 3;
        D_801696C8++;
    }
    step = *(s16 *)(rec + 0xA) / 4;
    for (i = 0; i < 8; i += 2) {
        char *vert = D_80122640 + i * 0x10;
        s32 y = (step / 2) * (i + 1);
        s32 j;

        *(s16 *)vert = *(s16 *)(rec + 4);
        *(s16 *)(vert + 2) = y;
        *(s16 *)(vert + 0x10) = *(s16 *)(rec + 4) + *(s16 *)(rec + 8);
        *(s16 *)(vert + 0x12) = y;
        for (j = 0; j < 4; j++) {
            vert[0xC + j] = rec[0xC + j];
            vert[0x1C + j] = rec[0xC + j];
        }
    }
    D_801696C8->w0 = 0x0400207F;
    D_801696C8->w1 = (s32)D_80122640;
    D_801696C8++;
    n = (step * 2 - 3) & 0xFF;
    D_801696C8->w0 = 0xB5000000;
    D_801696C8->w1 = n | 0x200;
    D_801696C8++;
    D_801696C8->w0 = 0xB5000000;
    D_801696C8->w1 = n | 0x40600;
    D_801696C8++;
    D_801696C8->w0 = 0xB5000000;
    D_801696C8->w1 = n | 0x80A00;
    D_801696C8++;
    D_801696C8->w0 = 0xB5000000;
    D_801696C8->w1 = n | 0xC0E00;
    D_801696C8++;
    D_801696C8->w0 = 0xE7000000;
    D_801696C8->w1 = 0;
    D_801696C8++;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099130.s")
#endif
