#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* gameMalloc_func_800ACB18(s32);
void gameTilemapDescRebase_func_800ACBFC(s32*);
Gfx* gameEmitSpriteDraw_func_800AE19C(Gfx*, void*, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void gameTilemapLayerInit_func_800AE8FC(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
s32 gameLzDecompress_func_800AE8FC(s32, s32, s32);
void gameFree_func_800AE9E4(s32);
void gameUnloadFontChunk_func_800AF3EC(void);
void gameFree_func_800AF3EC(s32);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUseStaticSpritePools(void) {
    gameSpriteDescCapacity = 0x4B0;
    gameSpriteDescPool = (int)D_80200D60;
    gameSpriteQueueCapacity = 0x32;
    gameSpriteQueue = (int)D_80207DE0;
    D_801224C4 = 2;
    D_801224C0 = (int)D_8013EFE0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameAllocSpritePools(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        gameSpriteDescCapacity = arg0;
        gameSpriteDescPool = gameMalloc_func_800ACB18(arg0 * 0x18);
    }
    if (arg1 != 0) {
        gameSpriteQueueCapacity = arg1;
        gameSpriteQueue = gameMalloc_func_800ACB18(arg1 * 0x18);
    }
    if (arg2 != 0) {
        D_801224C4 = arg2;
        D_801224C0 = gameMalloc_func_800ACB18(arg2 * 0x2D8);
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameTilemapDescRebase(int *arg0) {
    arg0[0] += (int)arg0;
    arg0[1] += (int)arg0;
    arg0[2] += (int)arg0;
    arg0[3] += (int)arg0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameTilemapLayerInit(char *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    ((TilemapLayer *)arg0)->unk0 = arg2;
    ((TilemapLayer *)arg0)->unk2 = arg3;
    ((TilemapLayer *)arg0)->unk4 = arg4;
    ((TilemapLayer *)arg0)->unk6 = arg5;
    ((TilemapLayer *)arg0)->unk8 = arg6;
    ((TilemapLayer *)arg0)->unkA = arg7;
    ((TilemapLayer *)arg0)->unkC = arg8;
    ((TilemapLayer *)arg0)->unkE = arg9;
    if (arg1 != 0) {
        gameTilemapDescRebase_func_800ACBFC(arg1);
    }
    ((TilemapLayer *)arg0)->desc = arg1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameClearSpriteDescs(void) { gameSpriteDescCount = 0; }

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
 * while gameSpriteDescCount < gameSpriteDescCapacity, allocates a sprite
 * descriptor at gameSpriteDescPool + gameSpriteDescCount * 0x18 (stored to
 * gameSpriteDescCurrent, count incremented), initializes it with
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
 * advanced Gfx pointer. gameSpriteDescCapacity/gameSpriteDescPool/gameSpriteDescCount
 * and gameSpriteDescCurrent are absent from globals.h, local
 * externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 gameSpriteDescCapacity;
extern s32 gameSpriteDescPool;
extern s32 gameSpriteDescCount;
extern char *gameSpriteDescCurrent;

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
            if (tile != 0 && tile != 0xFFFF && gameSpriteDescCount < gameSpriteDescCapacity) {
                desc = (char *)(gameSpriteDescCount * 0x18 + gameSpriteDescPool);
                gameSpriteDescCurrent = desc;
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
                out[1] = (s32)(gameSpriteDescCurrent + 0x80000000);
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameClearTilemapLayer(char *a0) {
    char *v0;
    unsigned short *p;
    int i;
    int w;
    int h;
    int n;
    v0 = (*((char**)((char*)(a0)+0x10)));
    if (v0 != 0) {
        w = (*((u8*)((char*)(v0)+0x14))) ? (*((u8*)((char*)(v0)+0x14))) : 0x100;
        h = (*((u8*)((char*)(v0)+0x15))) ? (*((u8*)((char*)(v0)+0x15))) : 0x100;
        n = h * w;
        i = 0; p = (*((u16**)((char*)(v0)))); for (; i < n; i++) *p++ = 0xFFFF;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameTilemapFillRect(char *arg0, int arg1, int arg2, int arg3, int arg4, unsigned short arg5) {
    int width;
    char *dst;
    unsigned short *p;
    int i;
    int j;
    char *t;
    t = (char *)((TilemapLayer *)arg0)->desc;
    if (t != 0) {
        width = ((TilemapDesc *)t)->w ? ((TilemapDesc *)t)->w : 0x100;
        dst = (char *)((TilemapDesc *)t)->cells + (arg2 * width + arg1) * 2;
        for (j = 0; j < arg4; j++) {
                i = 0;
                p = (unsigned short *)dst;
                if (arg3 > 0) {
                    do {
                        *p++ = arg5;
                        i++;
                    } while (i != arg3);
                }
            dst += width * 2;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

short *gameTilemapSetCell(Struct_D_801342CC *s, int a1, int a2, unsigned short a3) {
    Struct_D_80129F40 *inner;
    short *ptr;
    inner = (*((Struct_D_80129F40**)((char*)(s)+0x10))); /* layer desc; field form changed IDO scheduling (wave189) */
    if (inner == 0) return 0;
    ptr = (a2 * (*((u8*)((char*)(inner)+0x14))) + a1)+ (*((s16**)((char*)(inner)))) ; /* desc w/cells */
    *ptr = a3;
    return ptr;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: wdiff 1 (docs/near-misses.md wave 150, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameDrawTilemapStream(void *arg0, s32 x, s32 y, void *src)
 * (prototype: include/prototypes.h)
 *
 * Draws a u16 tile/text stream src into the framebuffer-like object
 * at *(void **)(arg0+0x10): base pointer at obj+0, row width in
 * pixels at obj+0x14 (0 means 0x100). Writing starts at
 * base + y*width + x. Stream codes: 0xFFFC ends, 0xFFFD moves to
 * the start of the next row, 0xFFFE returns to the start of the
 * current row, anything else is stored and advances one pixel.
 * No-op if the object pointer is null.
 */

#ifdef NON_MATCHING
void gameDrawTilemapStream(void *arg0, s32 x, s32 y, void *src) {
    char *obj = *(char **)((char *)arg0 + 0x10);
    u16 *stream = (u16 *)src;
    u16 *row;
    u16 *dst;
    s32 width;
    u16 code;
    if (obj == NULL) {
        return;
    }
    width = (u8)obj[0x14];
    if (width == 0) {
        width = 0x100;
    }
    row = (u16 *)(*(char **)obj + (y * width + x) * 2);
    dst = row;
    for (;;) {
        code = *stream++;
        if (code == 0xFFFC) {
            return;
        }
        if (code == 0xFFFD) {
            row += width;
            dst = row;
        } else if (code == 0xFFFE) {
            dst = row;
        } else {
            *dst++ = code;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameDrawTilemapStream.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameDrawTilemapNumber(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6) {
    s32 i;
    s32 v;
    char pad;
    char *p;
    char *q;
    char buf[0x14];
    char *b;
    u16 *dst;
    if ((*((char**)((char*)(arg0)+0x10))) != 0) {
        if (arg6 == 0) {
            arg6 = gameTilemapDigitTiles;
        }
        pad = (arg4 & 0x80) ? '0' : ' ';
        if (arg3 >= 0x14) {
            arg3 = 0x13;
        }
        for (i = 0, p = buf; i < arg3; i++) {
            *p = pad;
            p++;
        }
        *p = 0;
        p = buf + arg3;
        if (arg5 < 0) {
            pad = ':';
            v = -arg5;
        } else {
            v = arg5;
        }
        p--;
        for (i = arg3 - 1; i >= 0; i--) {
            *p = ((v % 10) & 0xFF) | 0x30;
            v = v / 10;
            p--;
            if (v == 0) {
                break;
            }
        }
        if (i > 0 && arg5 < 0) {
            if (arg4 & 0x80) {
                buf[0] = pad;
            }
        } else if (i >= 2) {
            p--;
            *p = pad;
        }
        if (arg4 & 1) {
            q = buf;
            while (*p != 0) {
                *q = *p;
                q++;
                p++;
            }
            while (*q != 0) {
                *q = ' ';
                q++;
            }
        }
        b = (*((char**)((char*)(arg0)+0x10)));
        dst = (*((u16**)((char*)(b)))) + (((*((u8*)((char*)(b)+0x14))) ? (*((u8*)((char*)(b)+0x14))) : 0x100) * arg2 + arg1);
        for (p = buf; *p != 0; p++, dst++) {
            if (*p == ' ') {
                *dst = 0xFFFF;
            } else {
                *dst = arg6[*p & 0xF];
            }
        }
    }
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * Gfx *gameEmitSpriteDraw(Gfx *gfx, void *a1, s16 a2, s16 a3,
 *                    s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
 *                    s32 a9, s32 a10, s32 a11)
 * (matches include/prototypes.h; stack args a4..a11 are read
 * as s16 by the asm. gameSpriteDescCount/gameSpriteDescPool/gameSpriteDescCurrent are s32
 * in include/globals.h; callee gameSpriteDescInit prototype is in
 * include/prototypes.h.)
 *
 * If the pointer at a1+0x10 is null, returns gfx untouched.
 * Else gameSpriteDescCurrent = gameSpriteDescPool + gameSpriteDescCount * 24 and
 * gameSpriteDescCount++. If ((s16)a9 >> 8) & 0xFF is nonzero, emits
 * {0xFA000000, that byte} and advances gfx. Calls
 * gameSpriteDescInit(gameSpriteDescCurrent, word at obj+0xC,
 * word at obj+8 + 2 * (s16)a8, s16 at obj+0x10, (s16)a4,
 * (s16)a5, 2, (s16 at obj+0x12) & 3, (s16)a6, (s16)a7) where
 * obj is the pointer at a1+0x10. Then emits three commands:
 * {0x09000018, gameSpriteDescCurrent | 0x80000000},
 * {0xBE000000 | (((s16)a9 & 1) << 8) | (((s16)a9 & 2) >> 1),
 *  ((s16)a10 << 16) | (u16)a11}, and
 * {0xBD000000, (a2 << 16) | (u16)a3}. Returns gfx past them.
 */

#ifdef NON_MATCHING
Gfx *gameEmitSpriteDraw(Gfx *gfx, void *a1, s16 a2, s16 a3, s32 a4,
                   s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11) {
    char *obj = *(char **)((char *)a1 + 0x10);
    if (obj == 0) {
        return gfx;
    }
    gameSpriteDescCurrent = gameSpriteDescPool + gameSpriteDescCount * 24;
    gameSpriteDescCount++;
    if ((((s16)a9 >> 8) & 0xFF) != 0) {
        gfx[0].w0 = 0xFA000000;
        gfx[0].w1 = ((s16)a9 >> 8) & 0xFF;
        gfx++;
    }
    gameSpriteDescInit((char *)gameSpriteDescCurrent, *(s32 *)(obj + 0xC),
                  *(s32 *)(obj + 8) + 2 * (s16)a8,
                  *(s16 *)(obj + 0x10), (s16)a4, (s16)a5, 2,
                  *(s16 *)(obj + 0x12) & 3, (s16)a6, (s16)a7);
    gfx[0].w0 = 0x09000018;
    gfx[0].w1 = gameSpriteDescCurrent | 0x80000000;
    gfx[1].w0 = 0xBE000000 | (((s16)a9 & 1) << 8) |
                (((s16)a9 & 2) >> 1);
    gfx[1].w1 = ((s16)a10 << 16) | (u16)a11;
    gfx[2].w0 = 0xBD000000;
    gfx[2].w1 = (a2 << 16) | (u16)a3;
    return gfx + 3;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameEmitSpriteDraw.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameClearSpriteQueue(void) { gameSpriteQueueCount = 0; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameQueueSpriteDraw(char *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    SpriteQueueEntry *e;
    if ((*((s32*)((char*)(arg0)+0x10))) != 0 && gameSpriteQueueCount < gameSpriteQueueCapacity) {
        e = (SpriteQueueEntry *)&gameSpriteQueue[gameSpriteQueueCount];
        (e->layer) = arg0;
        (e->x) = arg1;
        (e->y) = arg2;
        (e->width) = arg3;
        (e->height) = arg4;
        (e->left) = arg5;
        (e->top) = arg6;
        (e->palette_index) = arg7;
        (e->flags) = arg8;
        (e->scale_x) = arg9;
        (e->scale_y) = arg10;
        (e->x) = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        (e->y) = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        (e->palette_index) = arg7 * 0x10;
        gameSpriteQueueCount++;
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


Gfx *gameEmitQueuedSprites(Gfx *arg0, int arg1) {
    SpriteQueueEntry *p; int i; int u; int arg2;
    p = (SpriteQueueEntry *)gameSpriteQueue;
    for (i = 0; i < (arg2 = gameSpriteQueueCount); i++, p++) {
        u = (p->flags >> 2) & 0x3F;
        if (u == arg1) arg0 = (Gfx *)gameEmitSpriteDraw_func_800AE19C((int)arg0, p->layer, p->x, p->y, p->width, p->height, p->left, p->top, p->palette_index, p->flags, p->scale_x, p->scale_y);
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameTilemapLayerRender.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameLoadFontChunk(void) {
    int v;
    D_802082A4 = D_802082BC = 0;
    v = gameLzDecompress_func_800AE8FC((int)&D_8B46A0, 0, &D_8C7DC0 - &D_8B46A0);
    gameTilemapLayerInit_func_800AE8FC(&gameTextLayer0, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit_func_800AE8FC(&gameTextLayer1, v + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    D_802082C0 = 1;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameUnloadFontChunk(void){
D_802082A4=D_802082BC=0;
if(D_802082A0)gameFree_func_800AE9E4(D_802082A0);
D_802082A0=gameTextLayer1.unk10=0;
D_802082C0=0;
}

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded.
 * gameDrawGlyphStream (renames.json), 456B;
 * void gameDrawGlyphStream(s32*, s32, s32, u16*) matches
 * prototypes.h. gameGlyphTable (gameGlyphTable renamed) absent
 * from globals.h, local extern.
 * Draws a u16 glyph stream into the layer's tilemap
 * (*(layer+0x10) font record: u16* cells at +0, row width
 * u8+0x14 or 0x100 if zero), starting at (x, y). Codes
 * 0xFFF9..0xFFFE are controls (jump table jtbl_80134D90):
 * FFF9 blanks one cell and the cell below, FFFA blanks a
 * 2x2 block, FFFB advances the row start one row, FFFC
 * terminates, FFFD advances the row start two rows, FFFE
 * returns the cursor to the row start. Other codes index
 * gameGlyphTable[code & 0xFFF]: glyph = (entry & 0xFFF) |
 * (code & 0xF000), kind = entry >> 12 selects 2x2 (0),
 * 1x2 (1), 2x1 (2) or 1x1 (3) stamps with +1/+0x40/+0x41
 * sub-glyphs; kind > 3 stores nothing and does not advance.
 */

#ifdef NON_MATCHING
extern u16 gameGlyphTable[];

void gameDrawGlyphStream(s32 *layer, s32 x, s32 y, u16 *stream) {
    char *font = *(char **)((char *)layer + 0x10);
    s32 width;
    u16 *rowStart;
    u16 *dst;

    if (font == NULL) {
        return;
    }
    width = ((u8 *)font)[0x14];
    if (width == 0) {
        width = 0x100;
    }
    rowStart = (u16 *)(*(char **)font + 2 * (y * width + x));
    dst = rowStart;
    for (;;) {
        u16 code = *stream++;
        u16 entry;
        u16 glyph;
        s32 kind;

        if (code == 0xFFFC) {
            break;
        }
        switch (code) {
        case 0xFFF9:
            dst[width] = 0xFFFF;
            dst[0] = 0xFFFF;
            dst++;
            continue;
        case 0xFFFA:
            dst[width + 1] = 0xFFFF;
            dst[width] = 0xFFFF;
            dst[0] = 0xFFFF;
            dst[1] = 0xFFFF;
            dst += 2;
            continue;
        case 0xFFFB:
            rowStart += width;
            dst = rowStart;
            continue;
        case 0xFFFD:
            rowStart += 2 * width;
            dst = rowStart;
            continue;
        case 0xFFFE:
            dst = rowStart;
            continue;
        default:
            break;
        }
        entry = gameGlyphTable[code & 0xFFF];
        glyph = (entry & 0xFFF) | (code & 0xF000);
        kind = entry >> 12;
        if (kind == 0) {
            dst[0] = glyph;
            dst[1] = glyph + 1;
            dst[width] = glyph + 0x40;
            dst[width + 1] = glyph + 0x41;
            dst += 2;
        } else if (kind == 1) {
            dst[0] = glyph;
            dst[width] = glyph + 0x40;
            dst++;
        } else if (kind == 2) {
            dst[0] = glyph;
            dst[1] = glyph + 1;
            dst += 2;
        } else if (kind == 3) {
            dst[0] = glyph;
            dst++;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameDrawGlyphStream.s")
#endif

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f176C0.c.
 * func_800AEC04, 1456B. Prototype s32(s32, s32, s32) in
 * prototypes.h matches (arg1 used as u16 *); descriptors
 * gameTextLayer0/D_802082C8/D_802082E0/D_80208300/D_80208318,
 * ROM D_63A060/D_63E0F0/D_8CBB60, gamePadPressed and callee
 * func_800AF248 absent from shared headers, local externs
 * typed to match the existing NM block in this piece
 * (gameTextLayer1/gameScreenWidth/gameScreenHeight are gameTextLayer1/
 * gameScreenWidth/gameScreenHeight in globals.h). Text-box
 * display: saves gameSetScreenFadeState(2); descriptor desc
 * {s16 x, s16 y, u16 *text, u8 pad, s8 mode, u8 kind} is
 * {4, 6, arg1, (u8)arg2, -2, 0} when arg0 == 0x270F, else
 * desc.x = (s16)arg0 and gameLoadOverlay(4, &desc) fills it.
 * When D_802082C4 is zero: allocates 0xA00, loads the font
 * chunk once (D_802082C0 = 2), clones descriptor gameTextLayer0
 * into D_802082C8 with its +0x10 sub-descriptor cloned into
 * D_802082E0 whose word 0 is the allocation; then if
 * desc.kind is zero, allocates another 0xA00, clones
 * gameTextLayer1 into D_80208300/D_80208318 likewise and
 * gameLzDecompress(D_8CB870, alloc, D_8CBB60 - D_8CB870),
 * else gameLzDecompress(D_63A060, 0, D_63E0F0 - D_63A060)
 * and gameTilemapLayerInit(&D_80208300, D_63A060, 0, 0,
 * gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
 * clears layer D_802082C8. When D_802082C4 was already set,
 * clears that layer only if arg0 >= 0. Draws the glyph
 * stream at (desc.x, desc.y); the 0x270F path then zeroes
 * arg1/arg2, while arg0 == 0x2F with arg2 nonzero first sets
 * bit 0x8000 on the eight u16s at text+0x32..0x40 that are
 * not 0xFFF9. Sets D_802082C4 = 1 and D_802082F8 = desc.kind
 * ? 2 : 1; result starts 1 only for arg0 == 0x2F with
 * arg2 == 0, else 0; gameWaitFrames(12). If desc.pad: mode
 * -1 waits for gameGetPressedButtons(desc.pad) & 0x8000
 * (result = that mask), mode -2 waits for & 0xC000 (result
 * = mask, sound 0x1F if 0x8000 else 0xC9), other modes poll
 * func_800AF248((char *)&desc, &result, arg2) until it returns 0
 * (sound 0x1F); then func_800AF3EC(). Else switch (arg1)
 * for arg1 < 5 (jump table jtbl_80134DA8): 0 nothing; 1
 * waits until gamePadPressed & arg2, sound 0x1F, func_800AF3EC;
 * 2 waits arg2 frames, func_800AF3EC; 3 waits until
 * gamePadPressed & arg2, sound 0x1F; 4 waits arg2 frames.
 * Restores the fade state and returns result.
 */

#ifdef NON_MATCHING
extern s32 gameTextLayer0[];
extern s32 D_802082C8;
extern s32 D_802082E0[];
extern s32 D_80208300[];
extern s32 D_80208318[];
extern char D_63A060[];
extern char D_63E0F0[];
extern char D_8CBB60[];
extern s32 gamePadPressed;
extern s32 func_800AF248(char *, s32 *, s32);

s32 func_800AEC04(s32 arg0, s32 arg1, s32 arg2) {
    struct {
        s16 x;
        s16 y;
        u16 *text;
        u8 pad;
        s8 mode;
        u8 kind;
        u8 pad2;
    } desc;
    s32 saved = gameSetScreenFadeState(2);
    s32 result;

    if (arg0 == 0x270F) {
        desc.x = 4;
        desc.y = 6;
        desc.text = (u16 *)arg1;
        desc.pad = (u8)arg2;
        desc.mode = -2;
        desc.kind = 0;
    } else {
        desc.x = (s16)arg0;
        gameLoadOverlay(4, &desc);
    }
    if (D_802082C4 == 0) {
        void *buf = gameMalloc(0xA00);
        s32 *sub;

        if (D_802082C0 == 0) {
            gameLoadFontChunk();
            D_802082C0 = 2;
        }
        (&D_802082C8)[0] = gameTextLayer0[0];
        (&D_802082C8)[1] = gameTextLayer0[1];
        (&D_802082C8)[2] = gameTextLayer0[2];
        (&D_802082C8)[3] = gameTextLayer0[3];
        (&D_802082C8)[4] = gameTextLayer0[4];
        sub = (s32 *)gameTextLayer0[4];
        D_802082E0[0] = sub[0];
        D_802082E0[1] = sub[1];
        D_802082E0[2] = sub[2];
        D_802082E0[3] = sub[3];
        D_802082E0[4] = sub[4];
        D_802082E0[5] = sub[5];
        (&D_802082C8)[4] = (s32)D_802082E0;
        D_802082E0[0] = (s32)buf;
        if (desc.kind == 0) {
            void *buf2 = gameMalloc(0xA00);
            s32 *src = (s32 *)&gameTextLayer1;

            D_80208300[0] = src[0];
            D_80208300[1] = src[1];
            D_80208300[2] = src[2];
            D_80208300[3] = src[3];
            D_80208300[4] = src[4];
            sub = (s32 *)src[4];
            D_80208318[0] = sub[0];
            D_80208318[1] = sub[1];
            D_80208318[2] = sub[2];
            D_80208318[3] = sub[3];
            D_80208318[4] = sub[4];
            D_80208318[5] = sub[5];
            D_80208300[4] = (s32)D_80208318;
            D_80208318[0] = (s32)buf2;
            gameLzDecompress((s32)D_8CB870, (s32)buf2,
                             D_8CBB60 - D_8CB870);
        } else {
            gameLzDecompress((s32)D_63A060, 0, D_63E0F0 - D_63A060);
            gameTilemapLayerInit((char *)D_80208300, D_63A060, 0, 0,
                                 (s16)gameScreenWidth,
                                 (s16)gameScreenHeight, 0, 0,
                                 0x400, 0x400);
        }
        gameClearTilemapLayer((char *)&D_802082C8);
    } else if (arg0 >= 0) {
        gameClearTilemapLayer((char *)&D_802082C8);
    }
    if (arg0 == 0x270F) {
        gameDrawGlyphStream(&D_802082C8, desc.x, desc.y, desc.text);
        arg1 = 0;
        arg2 = 0;
    } else {
        if (arg0 == 0x2F && arg2 != 0) {
            s32 off;

            for (off = 0x32; off != 0x42; off += 8) {
                s32 k;

                for (k = 0; k < 4; k++) {
                    u16 *cell = (u16 *)((char *)desc.text + off) + k;

                    if (*cell != 0xFFF9) {
                        *cell |= 0x8000;
                    }
                }
            }
        }
        gameDrawGlyphStream(&D_802082C8, desc.x, desc.y, desc.text);
    }
    D_802082C4 = 1;
    D_802082F8 = desc.kind != 0 ? 2 : 1;
    result = (arg0 == 0x2F && arg2 == 0) ? 1 : 0;
    gameWaitFrames(12);
    if (desc.pad != 0) {
        if (desc.mode == -1) {
            result = gameGetPressedButtons(desc.pad) & 0x8000;
            while (result == 0) {
                gameWaitFrames(1);
                result = gameGetPressedButtons(desc.pad) & 0x8000;
            }
            gamePlaySound(0x1F);
        } else if (desc.mode == -2) {
            result = gameGetPressedButtons(desc.pad) & 0xC000;
            while (result == 0) {
                gameWaitFrames(1);
                result = gameGetPressedButtons(desc.pad) & 0xC000;
            }
            if ((result & 0x8000) != 0) {
                gamePlaySound(0x1F);
            } else {
                gamePlaySound(0xC9);
            }
        } else {
            if (func_800AF248((char *)&desc, &result, arg2) != 0) {
                do {
                    gameWaitFrames(1);
                } while (func_800AF248((char *)&desc, &result, arg2) != 0);
            }
            gamePlaySound(0x1F);
        }
        func_800AF3EC();
    } else if ((u32)arg1 < 5) {
        switch (arg1) {
        case 0:
            break;
        case 1:
            while ((gamePadPressed & arg2) == 0) {
                gameWaitFrames(1);
            }
            gamePlaySound(0x1F);
            func_800AF3EC();
            break;
        case 2:
            while (arg2 != 0) {
                gameWaitFrames(1);
                arg2--;
            }
            func_800AF3EC();
            break;
        case 3:
            while ((gamePadPressed & arg2) == 0) {
                gameWaitFrames(1);
            }
            gamePlaySound(0x1F);
            break;
        case 4:
            while (arg2 != 0) {
                gameWaitFrames(1);
                arg2--;
            }
            break;
        }
    }
    gameSetScreenFadeState(saved);
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEC04.s")
#endif

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int gameGetPressedButtons(unsigned char a){
switch(a){
case 1:return gamePadPressed;
case 2:return gamePad2Pressed;
case 3:return gamePadPressed|gamePad2Pressed;
case 4:return D_8020C038==0?gamePadPressed:gamePad2Pressed;
default:return 0;
}
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800AF248(char *rec, s32 *count, s32 arg2)
 * (no prototype in include/prototypes.h. D_802082C8 is not in
 * include/globals.h, local extern below; its address is the
 * first arg of gameDrawGlyphStream, whose prototype is in
 * include/prototypes.h, as are gameGetPressedButtons's and
 * gamePlaySound's.)
 *
 * limit is 2 if bit 0x40 of the s8 at rec+9 is set, else 1.
 * input = gameGetPressedButtons(rec[8]); if input & 0x8000, returns
 * 0. If rec[8] == 4 and arg2 != 0, input = 0. If input &
 * 0x800 and *count != 0: (*count)-- and gamePlaySound(0x1F).
 * If input & 0x400 and *count < limit: (*count)++ and
 * gamePlaySound(0x1F). Then draws a 6-glyph buffer via
 * gameDrawGlyphStream(&D_802082C8, u16 at rec+0 + 2, u16 at rec+2 +
 * (rec[9] & 0x3F), buf) where buf is {*count ? 0xFFFA : 0xF3,
 * 0xFFFD, *count == 1 ? 0xF3 : 0xFFFA, 0xFFFD,
 * *count == 2 ? 0xF3 : 0xFFFA, 0xFFFC}. Returns 1.
 */

extern s32 D_802082C8;

#ifdef NON_MATCHING
s32 func_800AF248(char *rec, s32 *count, s32 arg2) {
    s32 limit = (*(s8 *)(rec + 9) & 0x40) != 0 ? 2 : 1;
    s32 input = gameGetPressedButtons(*(u8 *)(rec + 8));
    s16 buf[6];
    if ((input & 0x8000) != 0) {
        return 0;
    }
    if (*(u8 *)(rec + 8) == 4 && arg2 != 0) {
        input = 0;
    }
    if ((input & 0x800) != 0 && *count != 0) {
        (*count)--;
        gamePlaySound(0x1F);
    }
    if ((input & 0x400) != 0 && *count < limit) {
        (*count)++;
        gamePlaySound(0x1F);
    }
    buf[0] = *count != 0 ? (s16)0xFFFA : 0xF3;
    buf[1] = (s16)0xFFFD;
    buf[2] = *count == 1 ? 0xF3 : (s16)0xFFFA;
    buf[3] = (s16)0xFFFD;
    buf[4] = *count == 2 ? 0xF3 : (s16)0xFFFA;
    buf[5] = (s16)0xFFFC;
    gameDrawGlyphStream(&D_802082C8, *(u16 *)rec + 2,
                  *(u16 *)(rec + 2) + (*(s8 *)(rec + 9) & 0x3F),
                  (u16 *)buf);
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF248.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800AF3EC(void) {
    if (D_802082C4 != 0) { D_802082C4 = D_802082F8 = 0; if (D_802082C0 == 2) gameUnloadFontChunk_func_800AF3EC(); gameFree_func_800AF3EC(*D_802082D8); }
}

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f176C0.c.
 * Prototype void gameLoadTilemapLayer(s32, s32, s32) in
 * prototypes.h; D_80129F64/D_8012A00C/D_8012A06C and
 * D_80208358..D_8020836A absent from globals.h, local
 * externs. Loads a tilemap layer: allocates 0x14 bytes
 * with gameMalloc, decompresses a chunk with
 * gameLzDecompress(start, 0, end - start) and calls
 * gameTilemapLayerInit(layer, data, 0, 0, 0, 0, 0, 0,
 * 0x400, 0x400). For arg2 != 2 the chunk pair is
 * D_80129F64[arg0*2..+1]; the s16 descriptor at
 * D_80208330 (arg2 == 0, layer also stored at gameTilemapLayerSlot0)
 * or D_80208344 (arg2 != 0, gameTilemapLayerSlot1) takes arg1 ?
 * -0xC0 : 0x140, 0x30, 0x80, 0x80, 0, 0, 0, arg1, 0x400,
 * 0x400. For arg2 == 2 the 0x18-byte entry is
 * D_8012A00C + arg0*0x18 (chunk pair at +0/+4), the
 * descriptor at D_80208358 takes u16 entry fields
 * +8/+0xA/+0xC/+0xE/+0x10/+0x12, 0, u16 D_8012A06C[arg0],
 * entry +0x14/+0x16, the layer goes to gameTilemapLayerSlot2 and
 * D_8020836C = (char *)D_801224C0 + arg1*0x2D8.
 */

#ifdef NON_MATCHING
extern s32 D_80129F64[];
extern char D_8012A00C[];
extern u16 D_8012A06C[];
extern s16 D_80208358;
extern s16 D_8020835A;
extern s16 D_8020835C;
extern s16 D_8020835E;
extern s16 D_80208360;
extern s16 D_80208362;
extern s16 D_80208364;
extern s16 D_80208366;
extern s16 D_80208368;
extern s16 D_8020836A;

void gameLoadTilemapLayer(s32 arg0, s32 arg1, s32 arg2) {
    char *layer;
    s32 data;

    if (arg2 == 2) {
        char *entry = D_8012A00C + arg0 * 0x18;

        layer = gameMalloc(0x14);
        data = gameLzDecompress(*(s32 *)entry, 0,
                                *(s32 *)(entry + 4) -
                                    *(s32 *)entry);
        gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0, 0, 0,
                             0x400, 0x400);
        D_80208358 = *(u16 *)(entry + 8);
        D_8020835A = *(u16 *)(entry + 0xA);
        D_8020835C = *(u16 *)(entry + 0xC);
        D_8020835E = *(u16 *)(entry + 0xE);
        D_80208360 = *(u16 *)(entry + 0x10);
        D_80208362 = *(u16 *)(entry + 0x12);
        D_80208364 = 0;
        D_80208366 = D_8012A06C[arg0];
        D_80208368 = *(u16 *)(entry + 0x14);
        D_8020836A = *(u16 *)(entry + 0x16);
        gameTilemapLayerSlot2 = (s32)layer;
        D_8020836C = (void *)((char *)D_801224C0 + arg1 * 0x2D8);
    } else {
        s32 *pair = &D_80129F64[arg0 * 2];
        s16 *desc = arg2 == 0 ? &D_80208330 : &D_80208344;

        layer = gameMalloc(0x14);
        data = gameLzDecompress(pair[0], 0, pair[1] - pair[0]);
        if (arg2 == 0) {
            gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0,
                                 0, 0, 0x400, 0x400);
        } else {
            gameTilemapLayerInit(layer, (void *)data, 0, 0, 0, 0,
                                 0, 0, 0x400, 0x400);
        }
        desc[0] = arg1 != 0 ? -0xC0 : 0x140;
        desc[1] = 0x30;
        desc[2] = 0x80;
        desc[3] = 0x80;
        desc[4] = 0;
        desc[5] = 0;
        desc[6] = 0;
        desc[7] = arg1;
        desc[8] = 0x400;
        desc[9] = 0x400;
        if (arg2 == 0) {
            gameTilemapLayerSlot0 = (s32)layer;
        } else {
            gameTilemapLayerSlot1 = (s32)layer;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameLoadTilemapLayer.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800AF790(int arg0, int arg1) {
    short *var_v0; short *var_v1; int ret;
    if (arg1 == 0) {
        var_v0 = &D_8020833E;
        var_v1 = &D_80208330;
    } else {
        var_v0 = &D_80208352;
        var_v1 = &D_80208344;
    }
    ret = 0;
    if (*var_v0 == 0) {
        *var_v1 -= arg0;
        if (*var_v1 < 0x81) { *var_v1 = 0x80; ret = 1; }
    } else {
        *var_v1 += arg0;
        if (*var_v1 >= 0) { *var_v1 = 0; ret = 1; }
    }
    return ret;
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: 109 flagged (docs/near-misses.md wave 158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameFreeTilemapLayers(void)  (include/prototypes.h has it
 * unspecified; the three D_80129Fxx words and D_8016B544 are
 * s32 in include/globals.h.)
 *
 * Takes the unsigned minimum of three pending values
 * gameTilemapLayerSlot0/2C/30, where a zero word counts as absent (-1,
 * the unsigned maximum) and gameTilemapLayerSlot0 is also absent while
 * D_8016B544 is nonzero. If any value is present the minimum
 * goes to gameFree. Afterwards gameTilemapLayerSlot1 and gameTilemapLayerSlot2
 * are cleared unconditionally and gameTilemapLayerSlot0 is cleared only
 * when D_8016B544 is zero.
 */

void gameFree(s32);

#ifdef NON_MATCHING
void gameFreeTilemapLayers(void) {
    u32 best = 0xFFFFFFFF;
    u32 cand;
    cand = (gameTilemapLayerSlot0 != 0 && D_8016B544 == 0) ? (u32)gameTilemapLayerSlot0 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = gameTilemapLayerSlot1 != 0 ? (u32)gameTilemapLayerSlot1 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = gameTilemapLayerSlot2 != 0 ? (u32)gameTilemapLayerSlot2 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    if (best != 0xFFFFFFFF) {
        gameFree((s32)best);
    }
    if (D_8016B544 == 0) {
        gameTilemapLayerSlot0 = 0;
    }
    gameTilemapLayerSlot1 = 0;
    gameTilemapLayerSlot2 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameFreeTilemapLayers.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AF8FC(void) {}
