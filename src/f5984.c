#include "common.h"

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f5984.c.
 * func_8009AD84, 1000B. Piece includes only common.h, so
 * all globals/callees are local externs (D_80122468 is s32
 * in globals.h, gameGfxPtr/D_122950 absent there).
 * Filled-circle vertex builder: centre (arg0, arg1),
 * radius (s16)arg2, colour bytes arg3-arg6. Radius 0 frees
 * D_80122468 if set, zeroes it and returns. Top row
 * 0xF0 - arg1 - radius >= 0xF1 returns untouched. The
 * 0x1E00-byte vertex buffer is gameMalloc'd once and kept.
 * Rows are emitted in pairs of 16-byte vertices
 * {s16 x, s16 y, four zero s16, r, g, b, a} at
 * x = clamp(arg0 - dx, 0, ..) and clamp(arg0 + dx, ..,
 * 0x140), dx = (s32)sqrtf(radius*radius - dy*dy), y
 * starting at min(0xF0, arg1 + radius) and decreasing:
 * first dy from min(radius - 1, radius + 0xF0 - arg1 -
 * radius) down to 0, then dy from 0 up to radius - 1,
 * at most 0xF1 rows total. Then gameSetupOrthoProjection
 * and display-list words through gameGfxPtr:
 * {0x06000000, D_122950}, per 32 vertices a
 * {0x04000000 | ((chunk << 10) | ((chunk << 4) - 1)) &
 * 0xFFFF, vertex pointer} load, per vertex pair
 * {0xB5000000, ((2i) & 0xFF) << 16 | ((2i + 2) & 0xFF) <<
 * 8}, and a final {0xE7000000, 0}.
 */

#ifdef NON_MATCHING
extern char *D_80122468;
extern s32 *gameGfxPtr;
extern char D_122950[];
extern void gameFree(void *);
extern void *gameMalloc(s32);
extern void gameSetupOrthoProjection(void);
extern f32 sqrtf(f32);

#define EMIT_PAIR(dx)                                                  \
    do {                                                               \
        s32 x0 = arg0 - (dx);                                         \
        s32 x1 = arg0 + (dx);                                         \
        *(s16 *)(verts + 0) = x0 >= 0 ? x0 : 0;                        \
        *(s16 *)(verts + 2) = y;                                       \
        *(s16 *)(verts + 4) = 0;                                       \
        *(s16 *)(verts + 6) = 0;                                       \
        *(s16 *)(verts + 8) = 0;                                       \
        *(s16 *)(verts + 10) = 0;                                      \
        verts[12] = arg3;                                              \
        verts[13] = arg4;                                              \
        verts[14] = arg5;                                              \
        verts[15] = arg6;                                              \
        verts += 16;                                                   \
        *(s16 *)(verts + 0) = x1 < 0x141 ? x1 : 0x140;                 \
        *(s16 *)(verts + 2) = y;                                       \
        *(s16 *)(verts + 4) = 0;                                       \
        *(s16 *)(verts + 6) = 0;                                       \
        *(s16 *)(verts + 8) = 0;                                       \
        *(s16 *)(verts + 10) = 0;                                      \
        verts[12] = arg3;                                              \
        verts[13] = arg4;                                              \
        verts[14] = arg5;                                              \
        verts[15] = arg6;                                              \
        verts += 16;                                                   \
    } while (0)

void func_8009AD84(s16 arg0, s16 arg1, s32 arg2, u8 arg3, u8 arg4,
                   u8 arg5, u8 arg6) {
    s32 radius = (s16)arg2;
    s32 top;
    s32 dy;
    s32 y;
    s32 rows = 0;
    char *verts;
    s32 total;
    s32 i;

    if (radius == 0) {
        if (D_80122468 != NULL) {
            gameFree(D_80122468);
        }
        D_80122468 = NULL;
        return;
    }
    top = 0xF0 - arg1 - radius;
    y = top;
    if (top >= 0xF1) {
        return;
    }
    dy = radius - 1;
    if (top < 0) {
        dy = radius + top;
        y = 0;
    }
    y = 0xF0 - y;
    if (D_80122468 == NULL) {
        D_80122468 = gameMalloc(0x1E00);
    }
    verts = D_80122468;
    while (dy >= 0 && rows < 0xF1) {
        s32 dx = (s32)sqrtf((f32)(radius * radius - dy * dy));
        dy--;
        rows++;
        EMIT_PAIR(dx);
        y--;
    }
    dy = 0;
    while (radius > 0 && rows < 0xF1 && dy != radius) {
        s32 dx = (s32)sqrtf((f32)(radius * radius - dy * dy));
        dy++;
        rows++;
        EMIT_PAIR(dx);
        y--;
    }
    gameSetupOrthoProjection();
    gameGfxPtr[0] = 0x06000000;
    gameGfxPtr[1] = (s32)D_122950;
    gameGfxPtr += 2;
    total = rows * 2;
    verts = D_80122468;
    for (i = 0; i < total; i += 2) {
        if ((i & 0x1F) == 0) {
            s32 chunk = total - i < 0x21 ? total - i : 0x20;
            gameGfxPtr[0] =
                0x04000000 | (((chunk << 10) | ((chunk << 4) - 1)) & 0xFFFF);
            gameGfxPtr[1] = (s32)verts;
            gameGfxPtr += 2;
            verts += chunk * 16;
        }
        gameGfxPtr[0] = 0xB5000000;
        gameGfxPtr[1] = (((i * 2) & 0xFF) << 16) | (((i * 2 + 2) & 0xFF) << 8);
        gameGfxPtr += 2;
    }
    gameGfxPtr[0] = 0xE7000000;
    gameGfxPtr[1] = 0;
    gameGfxPtr += 2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5984/func_8009AD84.s")
#endif
