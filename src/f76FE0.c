#include "common.h"

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f76FE0.c.
 * __osViSwapContext (__osViSwapContext, renames.json; libultra,
 * confident). Prototype void __osViSwapContext(void) in
 * prototypes.h, but the piece includes only common.h, so all
 * globals/callees are local externs (__osViCurrContext is
 * __osViCurrContext in globals.h; the VI_*_REG symbols are
 * absent from the headers). Programs the VI registers from
 * the context at D_801343B4: field = VI_CURRENT_REG & 1,
 * mode = word ctx+8, field record = mode + field*20. The
 * DRAM address starts as field word +0x28 plus
 * osVirtualToPhysical(word ctx+4). Flag bit 2 merges mode
 * word +0x20's high bits into ctx word +0x20 (else copies
 * it); flag bit 4 sets ctx word +0x2C to the unsigned
 * conversion of float ctx+0x24 times the low 12 bits of
 * field word +0x2C, merged with that word's high bits
 * (else copies it) -- the asm does the conversion with the
 * FCSR rounding mode forced and restored. VI_V_START is
 * field word +0x30 - (D_8013310C << 16) + D_8013310C;
 * VI_H_START is mode word +0x1C, zeroed by flag bit 0x20.
 * Flag bit 0x40 zeroes ctx word +0x2C and flag bit 0x80
 * sets it from u16 ctx+0x28 << 16 & 0x03FF0000, either
 * resetting the DRAM address to the plain physical
 * framebuffer. Then WIDTH/BURST/V_SYNC/H_SYNC/LEAP from
 * mode +8..+0x18, V_BURST/INTR from field +0x34/+0x38,
 * X/Y_SCALE from ctx +0x20/+0x2C, STATUS from ctx +0xC.
 * Finally __osViCurrContext/D_801343B4 swap and the old context's
 * first 0x30 bytes copy into the new one.
 */

#ifdef NON_MATCHING
extern char *D_801343B4;
extern char *__osViCurrContext;
extern s32 D_8013310C;
extern volatile s32 VI_CURRENT_REG;
extern volatile s32 VI_DRAM_ADDR_REG;
extern volatile s32 VI_WIDTH_REG;
extern volatile s32 VI_BURST_REG;
extern volatile s32 VI_V_SYNC_REG;
extern volatile s32 VI_H_SYNC_REG;
extern volatile s32 VI_LEAP_REG;
extern volatile s32 VI_H_START_REG;
extern volatile s32 VI_V_START_REG;
extern volatile s32 VI_V_BURST_REG;
extern volatile s32 VI_INTR_REG;
extern volatile s32 VI_X_SCALE_REG;
extern volatile s32 VI_Y_SCALE_REG;
extern volatile s32 VI_STATUS_REG;
extern u32 osVirtualToPhysical(u32);

void __osViSwapContext(void) {
    char *ctx = D_801343B4;
    char *mode = *(char **)(ctx + 8);
    char *fieldRec = mode + (VI_CURRENT_REG & 1) * 20;
    s32 dram = *(s32 *)(fieldRec + 0x28) +
               osVirtualToPhysical(*(s32 *)(ctx + 4));
    u16 flags = *(u16 *)ctx;
    s32 hStart;
    s32 vStart;
    char *other;
    s32 i;

    if (flags & 2) {
        *(s32 *)(ctx + 0x20) =
            (*(s32 *)(mode + 0x20) & ~0xFFF) | *(s32 *)(ctx + 0x20);
    } else {
        *(s32 *)(ctx + 0x20) = *(s32 *)(mode + 0x20);
    }
    if (flags & 4) {
        *(s32 *)(ctx + 0x2C) = (s32)(u32)(
            *(f32 *)(ctx + 0x24) *
            (f32)(u32)(*(s32 *)(fieldRec + 0x2C) & 0xFFF));
        *(s32 *)(ctx + 0x2C) |= *(s32 *)(fieldRec + 0x2C) & ~0xFFF;
    } else {
        *(s32 *)(ctx + 0x2C) = *(s32 *)(fieldRec + 0x2C);
    }
    vStart = *(s32 *)(fieldRec + 0x30) - (D_8013310C << 16) +
             D_8013310C;
    hStart = *(s32 *)(mode + 0x1C);
    if (flags & 0x20) {
        hStart = 0;
    }
    if (flags & 0x40) {
        *(s32 *)(ctx + 0x2C) = 0;
        dram = osVirtualToPhysical(*(s32 *)(ctx + 4));
    }
    if (flags & 0x80) {
        *(s32 *)(ctx + 0x2C) =
            (*(u16 *)(ctx + 0x28) << 16) & 0x03FF0000;
        dram = osVirtualToPhysical(*(s32 *)(ctx + 4));
    }
    VI_DRAM_ADDR_REG = dram;
    VI_WIDTH_REG = *(s32 *)(mode + 8);
    VI_BURST_REG = *(s32 *)(mode + 0xC);
    VI_V_SYNC_REG = *(s32 *)(mode + 0x10);
    VI_H_SYNC_REG = *(s32 *)(mode + 0x14);
    VI_LEAP_REG = *(s32 *)(mode + 0x18);
    VI_H_START_REG = hStart;
    VI_V_START_REG = vStart;
    VI_V_BURST_REG = *(s32 *)(fieldRec + 0x34);
    VI_INTR_REG = *(s32 *)(fieldRec + 0x38);
    VI_X_SCALE_REG = *(s32 *)(ctx + 0x20);
    VI_Y_SCALE_REG = *(s32 *)(ctx + 0x2C);
    VI_STATUS_REG = *(s32 *)(ctx + 0xC);
    other = __osViCurrContext;
    __osViCurrContext = ctx;
    D_801343B4 = other;
    for (i = 0; i < 0x30; i += 4) {
        *(s32 *)(other + i) = *(s32 *)(ctx + i);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f76FE0/__osViSwapContext.s")
#endif
