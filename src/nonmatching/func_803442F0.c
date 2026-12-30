/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_D4980.c.
 * func_803442F0, 208B, overlay1. Prototype
 * void(char*,s32,s32,s32,s32,char*) in prototypes.h for
 * func_80344220; func_803442F0 has none. Image view is a
 * local struct (fields by offset).
 *
 * Copies an arg3 x arg4 rectangle of u16 pixels into the image
 * from arg5. The image descriptor is at
 * *(arg0 + 0x10): its first word is the pixel base and the
 * u8 at +0x14 is the row stride in pixels. The rectangle
 * starts at pixel (arg1, arg2); arg5 rows are packed at
 * arg3 pixels. The asm unrolls the inner copy by four with
 * a remainder loop; the plain loops here are equivalent.
 * No copy when arg4 <= 0; rows still advance when
 * arg3 <= 0. */
typedef struct {
    u16 *pixels;
    char unk4[0x10];
    u8 stride;
} Image442F0;
#ifdef NON_MATCHING
void func_803442F0(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
             char *arg5) {
    Image442F0 *image = *(Image442F0 **)(arg0 + 0x10);
    u16 *src = image->pixels + arg2 * image->stride + arg1;
    u16 *dst = (u16 *)arg5;
    s32 row;
    if (arg4 <= 0) {
        return;
    }
    for (row = 0; row < arg4; row++) {
        s32 col;
        for (col = 0; col < arg3; col++) {
            src[col] = dst[col];
        }
        src += image->stride;
        dst += arg3;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803442F0.s")
#endif
