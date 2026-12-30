/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f68D0.c.
 * No prototype in prototypes.h; D_801696C8/D_801696D0,
 * the D_127xxx texture addresses and D_8012242C..
 * D_80122438 are absent from globals.h, local externs.
 * Emits display-list words through the cursor at
 * D_801696C8 (each emit stores two words and advances
 * it by 8): BC000006/0, 03800010/&D_801696D0,
 * 06000000/D_127D98, then by arg0 (jtbl_801349D0,
 * other values emit nothing here) 06000000 with
 * D_127A78 (0), D_127B18 (1), D_127C58 (3) or
 * D_127CF8 (4); arg0 == 2 emits 06000000/D_127BB8,
 * BC000008 with ((0x1F400/(D_8013FB74-D_8013FB70))<<16)
 * | (u16)((0x1F400+(-D_8013FB70<<8))/(D_8013FB74-
 * D_8013FB70)), and F8000000 with the low bytes of
 * D_8013FB78/D_8013FB7C/D_8013FB80/D_8013FB84 packed
 * big-endian. Finally ED000000|(((s32)((f32)(u32)
 * D_8012242C*4.0f)&0xFFF)<<12)|((s32)((f32)(u32)
 * D_80122430*4.0f)&0xFFF) and the same packing of
 * D_80122434-1/D_80122438-1. The unsigned-to-float
 * conversions are the asm's bgez/add-2^32 sequences;
 * the divisions carry the usual break-on-zero checks.
 */

#ifdef NON_MATCHING
extern s32 *D_801696C8;
extern char D_801696D0;
extern char D_127A78;
extern char D_127B18;
extern char D_127BB8;
extern char D_127C58;
extern char D_127CF8;
extern char D_127D98;
extern s32 D_8012242C;
extern s32 D_80122430;
extern s32 D_80122434;
extern s32 D_80122438;

#define EMIT(word0, word1)                                             \
    do {                                                               \
        s32 *cmd = D_801696C8;                                         \
                                                                       \
        D_801696C8 = cmd + 2;                                          \
        cmd[0] = (word0);                                              \
        cmd[1] = (word1);                                              \
    } while (0)

void func_8009C7A4(s32 arg0) {
    EMIT(0xBC000006, 0);
    EMIT(0x03800010, (s32)&D_801696D0);
    EMIT(0x06000000, (s32)&D_127D98);
    switch (arg0) {
    case 0:
        EMIT(0x06000000, (s32)&D_127A78);
        break;
    case 1:
        EMIT(0x06000000, (s32)&D_127B18);
        break;
    case 2: {
        s32 diff = D_8013FB74 - D_8013FB70;

        EMIT(0x06000000, (s32)&D_127BB8);
        EMIT(0xBC000008,
                          ((0x1F400 / diff) << 16) |
                              ((0x1F400 + (-D_8013FB70 << 8)) / diff &
                               0xFFFF));
        EMIT(0xF8000000,
                          ((D_8013FB78 & 0xFF) << 24) |
                              ((D_8013FB7C & 0xFF) << 16) |
                              ((D_8013FB80 & 0xFF) << 8) |
                              (D_8013FB84 & 0xFF));
        break;
    }
    case 3:
        EMIT(0x06000000, (s32)&D_127C58);
        break;
    case 4:
        EMIT(0x06000000, (s32)&D_127CF8);
        break;
    }
    EMIT(
        0xED000000 |
            (((s32)((f32)(u32)D_8012242C * 4.0f) & 0xFFF) << 12) |
            ((s32)((f32)(u32)D_80122430 * 4.0f) & 0xFFF),
        (((s32)((f32)(u32)(D_80122434 - 1) * 4.0f) & 0xFFF) << 12) |
            ((s32)((f32)(u32)(D_80122438 - 1) * 4.0f) & 0xFFF));
}
#undef EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C7A4.s")
#endif
