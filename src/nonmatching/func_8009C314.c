/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f68D0.c.
 * func_8009C314, 1168B. Prototype void(s32) in
 * prototypes.h; gameGfxPtr (Gfx *) and
 * gameScissorLeft/Top/Right/Bottom (u32) are in
 * globals.h, cast at use sites; D_80123174, D_8013FB88,
 * D_801696D0 and the D_127xxx texture addresses are
 * absent, local externs. Emits display-list words
 * through gameGfxPtr (each emit stores two words and
 * advances it by 8): BC000006/0, 03800010/&D_801696D0,
 * 06000000/D_127D98. When D_80123174 is nonzero it
 * emits the scissor command ED000000|(((s32)((f32)
 * gameScissorLeft*4.0f)&0xFFF)<<12)|((s32)((f32)
 * gameScissorTop*4.0f)&0xFFF) with the same packing of
 * gameScissorRight-1/gameScissorBottom-1, then
 * 06000000/D_1277E0, and clears D_80123174. Then by
 * arg0: 0 emits 06000000/D_1278C8; 1 switches on
 * D_8013FB88 -- 0 emits 06000000/D_127950, 1 emits
 * 06000000/D_1279D8, BC000008 with
 * ((0x1F400/(D_8013FB74-D_8013FB70))<<16)|((0x1F400+
 * (-D_8013FB70<<8))/(D_8013FB74-D_8013FB70)&0xFFFF)
 * and F8000000 with the low bytes of
 * D_8013FB78/D_8013FB7C/D_8013FB80/D_8013FB84 packed
 * big-endian, 2 and other values emit nothing; other
 * arg0 values emit nothing. Finally the scissor
 * command is emitted again unconditionally. The
 * unsigned-to-float conversions are the asm's
 * bgez/add-2^32 sequences; the divisions carry the
 * usual break-on-zero checks.
 */

#ifdef NON_MATCHING
extern s32 D_80123174;
extern s32 D_8013FB88;
extern char D_801696D0;
extern char D_1277E0;
extern char D_1278C8;
extern char D_127950;
extern char D_1279D8;
extern char D_127D98;

#define GFX_EMIT(word0, word1)                                         \
    do {                                                               \
        s32 *cmd = (s32 *)gameGfxPtr;                                  \
                                                                       \
        gameGfxPtr = (Gfx *)(cmd + 2);                                 \
        cmd[0] = (word0);                                              \
        cmd[1] = (word1);                                              \
    } while (0)
#define GFX_SCISSOR()                                                  \
    GFX_EMIT(                                                          \
        0xED000000 |                                                   \
            (((s32)((f32)gameScissorLeft * 4.0f) & 0xFFF) << 12) |    \
            ((s32)((f32)gameScissorTop * 4.0f) & 0xFFF),              \
        (((s32)((f32)(gameScissorRight - 1) * 4.0f) & 0xFFF) << 12) | \
            ((s32)((f32)(gameScissorBottom - 1) * 4.0f) & 0xFFF))

void func_8009C314(s32 arg0) {
    GFX_EMIT(0xBC000006, 0);
    GFX_EMIT(0x03800010, (s32)&D_801696D0);
    GFX_EMIT(0x06000000, (s32)&D_127D98);
    if (D_80123174 != 0) {
        GFX_SCISSOR();
        GFX_EMIT(0x06000000, (s32)&D_1277E0);
        D_80123174 = 0;
    }
    switch (arg0) {
    case 0:
        GFX_EMIT(0x06000000, (s32)&D_1278C8);
        break;
    case 1:
        switch (D_8013FB88) {
        case 0:
            GFX_EMIT(0x06000000, (s32)&D_127950);
            break;
        case 1: {
            s32 diff = D_8013FB74 - D_8013FB70;

            GFX_EMIT(0x06000000, (s32)&D_1279D8);
            GFX_EMIT(0xBC000008,
                     ((0x1F400 / diff) << 16) |
                         (((0x1F400 + (-D_8013FB70 << 8)) / diff) & 0xFFFF));
            GFX_EMIT(0xF8000000,
                     ((D_8013FB78 & 0xFF) << 24) |
                         ((D_8013FB7C & 0xFF) << 16) |
                         ((D_8013FB80 & 0xFF) << 8) | (D_8013FB84 & 0xFF));
            break;
        }
        }
        break;
    }
    GFX_SCISSOR();
}
#undef GFX_SCISSOR
#undef GFX_EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C314.s")
#endif
