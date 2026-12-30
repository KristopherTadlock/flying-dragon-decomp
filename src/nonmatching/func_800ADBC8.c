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
