/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f176C0.c.
 * func_800AD32C, 1832B. Prototype void *(void *, void *)
 * in prototypes.h. Tilemap draw, scaled variant of
 * func_800ACC84 in this piece: A = arg1, T =
 * *(char **)(A + 0x10); returns arg0 unchanged when T is
 * NULL. Grid dimensions from T bytes +0x14..+0x17 (each
 * defaulting to 0x100 when zero): cols, rows, width,
 * height. Tile steps are scaled by s16 A+0xC/+0xE:
 * stepX = width * 8 - width * s16 A+0xC * 4 / 1024,
 * stepY = height * 8 - height * s16 A+0xE * 4 / 1024.
 * Scroll values s16 A+8 * 4 - width * 0xA00 / stepX +
 * 0x280 and s16 A+0xA * 4 - height * 0xF00 / stepY +
 * 0x3C0 are normalized modulo cols * stepX / rows *
 * stepY (negative values wrapped by adding the modulus),
 * giving start x/y (-(remainder % step)) and start
 * col/row (remainder / step); end x/y are (s16 A+4 +
 * width) * 4 and (s16 A+6 + height) * 4. Emits one
 * scissor Gfx pair (0xED000000 with (f32)s16 A+0 * 4
 * and (f32)s16 A+2 * 4 packed 12-bit, then the A+0+A+4 /
 * A+2+A+6 corner). Then walks rows (row wrapping to 0
 * at rows) and columns (col wrapping to 0 at cols) over
 * the u16 tile grid at *(s32 *)T, stepping x by stepX
 * and y by stepY; for each tile that is neither 0 nor
 * 0xFFFF, while gameSpriteDescCount <
 * gameSpriteDescCapacity, allocates a sprite descriptor
 * at gameSpriteDescPool + gameSpriteDescCount * 0x18
 * (stored to gameSpriteDescCurrent, count incremented),
 * initializes it with gameSpriteDescInit(desc, *(s32 *)
 * (T + 0xC), *(s16 *)(entry + 4) * 2 + *(s32 *)(T + 8),
 * *(s16 *)(T + 0x10), width, height - clip / 4, 2,
 * (u8)(*(s16 *)(T + 0x12) & 3), *(s16 *)entry,
 * *(s16 *)(entry + 2) + clip / 4) where entry =
 * *(s32 *)(T + 4) + tile * 8 and clip = max(-y, 0), and
 * emits three Gfx pairs: 0x09000018 / desc + 0x80000000,
 * 0xBE000000 with flip bits from *(s16 *)(entry + 6) /
 * (s16 A+0xC << 16) | (s16 A+0xE & 0xFFFF), and
 * 0xBD000000 / (x << 16) | ((y + clip) & 0xFFFF).
 * Returns the advanced Gfx pointer. Fields by offset.
 */

#ifdef NON_MATCHING
void *func_800AD32C(void *arg0, void *arg1) {
    char *a = (char *)arg1;
    char *t = *(char **)(a + 0x10);
    s32 *out = (s32 *)arg0;
    s16 cols;
    s16 rows;
    s16 width;
    s16 height;
    s16 stepX;
    s16 stepY;
    s16 scroll;
    s16 startX;
    s16 startY;
    s16 endX;
    s16 endY;
    s16 x;
    s16 y;
    s16 col;
    s16 row;
    s16 col0;
    s16 clipY;
    s32 tileRow;
    u16 *tiles;
    u16 tile;
    char *desc;
    char *entry;

    if (t == NULL) {
        return arg0;
    }
    cols = (u8)t[0x14] != 0 ? (s16)(u8)t[0x14] : 0x100;
    rows = (u8)t[0x15] != 0 ? (s16)(u8)t[0x15] : 0x100;
    width = (u8)t[0x16] != 0 ? (s16)(u8)t[0x16] : 0x100;
    height = (u8)t[0x17] != 0 ? (s16)(u8)t[0x17] : 0x100;
    stepX = (s16)(width * 8 - width * *(s16 *)(a + 0xC) * 4 / 1024);
    stepY =
        (s16)(height * 8 - height * *(s16 *)(a + 0xE) * 4 / 1024);
    scroll = (s16)(*(s16 *)(a + 8) * 4 - width * 0xA00 / stepX +
                   0x280);
    if (scroll < 0) {
        scroll = (s16)(scroll + (s16)(cols * stepX));
    }
    startX = (s16)-((scroll + *(s16 *)a * 4) % (s16)(cols * stepX) %
                    stepX);
    col0 = (s16)(((scroll + *(s16 *)a * 4) % (s16)(cols * stepX)) /
                 stepX);
    scroll = (s16)(*(s16 *)(a + 0xA) * 4 - height * 0xF00 / stepY +
                   0x3C0);
    if (scroll < 0) {
        scroll = (s16)(scroll + (s16)(rows * stepY));
    }
    startY =
        (s16)-((scroll + *(s16 *)(a + 2) * 4) % (s16)(rows * stepY) %
               stepY);
    row = (s16)(((scroll + *(s16 *)(a + 2) * 4) %
                 (s16)(rows * stepY)) /
                stepY);
    endX = (s16)((*(s16 *)(a + 4) + width) * 4);
    endY = (s16)((*(s16 *)(a + 6) + height) * 4);
    out[0] = (s32)(0xED000000 |
                   (((s32)((f32) * (s16 *)a * 4.0f) & 0xFFF) << 12) |
                   ((s32)((f32) * (s16 *)(a + 2) * 4.0f) & 0xFFF));
    out[1] = (s32)((((s32)((f32)(*(s16 *)a + *(s16 *)(a + 4)) * 4.0f) &
                      0xFFF)
                     << 12) |
                    ((s32)((f32)(*(s16 *)(a + 2) + *(s16 *)(a + 6)) * 4.0f) &
                     0xFFF));
    out += 2;
    y = startY;
    while (y < endY) {
        clipY = y < 0 ? (s16)-y : 0;
        if (row >= rows) {
            row = 0;
        }
        tileRow = row * cols;
        tiles = (u16 *)(*(s32 *)t + (tileRow + col0) * 2);
        x = startX;
        col = col0;
        while (x < endX) {
            if (col >= cols) {
                col = 0;
                tiles = (u16 *)(*(s32 *)t + tileRow * 2);
            }
            tile = *tiles;
            if (tile != 0 && tile != 0xFFFF &&
                gameSpriteDescCount < gameSpriteDescCapacity) {
                desc = (char *)(gameSpriteDescCount * 0x18 +
                                gameSpriteDescPool);
                gameSpriteDescCurrent = (s32)desc;
                gameSpriteDescCount++;
                entry = (char *)(*(s32 *)(t + 4) + tile * 8);
                gameSpriteDescInit(
                    desc, *(s32 *)(t + 0xC),
                    *(s16 *)(entry + 4) * 2 + *(s32 *)(t + 8),
                    *(s16 *)(t + 0x10), width,
                    (s16)(height - clipY / 4), 2,
                    (u8)(*(s16 *)(t + 0x12) & 3), *(s16 *)entry,
                    (s16)(*(s16 *)(entry + 2) + clipY / 4));
                out[0] = 0x09000018;
                out[1] =
                    (s32)((char *)gameSpriteDescCurrent + 0x80000000);
                out[2] = (s32)(0xBE000000 |
                               ((*(s16 *)(entry + 6) & 1) << 8) |
                               ((*(s16 *)(entry + 6) & 2) >> 1));
                out[3] = (*(s16 *)(a + 0xC) << 16) |
                         (*(s16 *)(a + 0xE) & 0xFFFF);
                out[4] = (s32)0xBD000000;
                out[5] = (x << 16) | ((y + clipY) & 0xFFFF);
                out += 6;
            }
            x = (s16)(x + stepX);
            col++;
            tiles++;
        }
        row++;
        y = (s16)(y + stepY);
    }
    return out;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AD32C.s")
#endif
