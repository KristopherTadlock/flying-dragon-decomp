/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f176C0.c.
 * func_800ACC84, 1704B. Prototype in prototypes.h:
 * Gfx *func_800ACC84(Gfx *, void *). Tilemap draw: A =
 * arg1, T = *(char **)(A + 0x10); returns arg0 unchanged
 * when T is NULL. Grid dimensions from T bytes +0x14..+0x17
 * (each defaulting to 0x100 when zero): cols, rows, tile
 * width, tile height. Scroll offsets s16 A+8/A+0xA are
 * normalized modulo cols*width / rows*height (negative
 * values wrapped), giving start x/y in quarter units
 * (-(remainder % tile size) * 4) and start col/row;
 * end x/y are (s16 A+4 + width) * 4 and
 * (s16 A+6 + height) * 4. Emits one scissor Gfx pair
 * (0xED000000 with (f32) s16 A+0 * 4 and (f32) s16 A+2 * 4
 * packed 12-bit, then the A+0+A+4 / A+2+A+6 corner).
 * Then walks rows (row wrapping to 0 at rows) and columns
 * (col wrapping to 0 at cols) over the u16 tile grid at
 * *(s32 *)T; for each tile that is neither 0 nor 0xFFFF,
 * while D_80129F44 < D_80129F34, allocates a sprite
 * descriptor at D_80129F3C + D_80129F44 * 0x18 (stored to
 * D_80208370, count incremented), initializes it with
 * gameSpriteDescInit(desc, *(s32 *)(T + 0xC),
 * *(s16 *)(entry + 4) * 2 + *(s32 *)(T + 8),
 * *(s16 *)(T + 0x10), width, height - clip, 2,
 * (u8)(*(s16 *)(T + 0x12) & 3), *(s16 *)entry,
 * *(s16 *)(entry + 2) + clip) where entry =
 * *(s32 *)(T + 4) + tile * 8 and clip = max(-y, 0) / 4,
 * and emits three Gfx pairs: 0x09000018 / desc +
 * 0x80000000, 0xBE000000 with flip bits from
 * *(s16 *)(entry + 6) / 0x04000400, and 0xBD000000 /
 * (x << 16) | ((y + max(-y, 0)) & 0xFFFF). Returns the
 * advanced Gfx pointer. D_80129F34/D_80129F3C/D_80129F44
 * and D_80208370 are absent from globals.h, local
 * externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_80129F34;
extern s32 D_80129F3C;
extern s32 D_80129F44;
extern char *D_80208370;

Gfx *func_800ACC84(Gfx *gfx, void *arg1) {
    char *a = (char *)arg1;
    char *t = *(char **)(a + 0x10);
    s32 *out = (s32 *)gfx;
    s16 cols;
    s16 rows;
    s16 width;
    s16 height;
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
        return gfx;
    }
    cols = (u8)t[0x14] != 0 ? (s16)(u8)t[0x14] : 0x100;
    rows = (u8)t[0x15] != 0 ? (s16)(u8)t[0x15] : 0x100;
    width = (u8)t[0x16] != 0 ? (s16)(u8)t[0x16] : 0x100;
    height = (u8)t[0x17] != 0 ? (s16)(u8)t[0x17] : 0x100;
    scroll = *(s16 *)(a + 8);
    if (scroll < 0) {
        scroll = (s16)(-scroll % (s16)(cols * width)) * -1;
    }
    if (scroll < 0) {
        scroll += (s16)(cols * width);
    }
    startX = (s16)(((scroll + *(s16 *)a) % (s16)(cols * width)) % width) * -4;
    col0 = (s16)(((scroll + *(s16 *)a) % (s16)(cols * width)) / width);
    scroll = *(s16 *)(a + 0xA);
    if (scroll < 0) {
        scroll = (s16)(-scroll % (s16)(rows * height)) * -1;
    }
    if (scroll < 0) {
        scroll += (s16)(rows * height);
    }
    startY =
        (s16)(((scroll + *(s16 *)(a + 2)) % (s16)(rows * height)) % height) *
        -4;
    row = (s16)(((scroll + *(s16 *)(a + 2)) % (s16)(rows * height)) / height);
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
            if (tile != 0 && tile != 0xFFFF && D_80129F44 < D_80129F34) {
                desc = (char *)(D_80129F44 * 0x18 + D_80129F3C);
                D_80208370 = desc;
                D_80129F44++;
                entry = (char *)(*(s32 *)(t + 4) + tile * 8);
                gameSpriteDescInit(
                    desc, *(s32 *)(t + 0xC),
                    *(s16 *)(entry + 4) * 2 + *(s32 *)(t + 8),
                    *(s16 *)(t + 0x10), width,
                    (s16)(height - clipY / 4), 2,
                    (u8)(*(s16 *)(t + 0x12) & 3), *(s16 *)entry,
                    (s16)(*(s16 *)(entry + 2) + clipY / 4));
                out[0] = 0x09000018;
                out[1] = (s32)(D_80208370 + 0x80000000);
                out[2] = (s32)(0xBE000000 |
                               ((*(s16 *)(entry + 6) & 1) << 8) |
                               ((*(s16 *)(entry + 6) & 2) >> 1));
                out[3] = 0x04000400;
                out[4] = (s32)0xBD000000;
                out[5] = (x << 16) | ((y + clipY) & 0xFFFF);
                out += 6;
            }
            x = (s16)(x + width * 4);
            col++;
            tiles++;
        }
        row++;
        y = (s16)(y + height * 4);
    }
    return (Gfx *)out;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACC84.s")
#endif
