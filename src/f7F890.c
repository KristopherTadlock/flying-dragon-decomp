#include "common.h"

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f7F890.c.
 * Best known diff: 52 (docs/near-misses.md wave 123, plateau).
 *
 * __alFxProcess [tentative identification,
 * docs/libultra-identification.md]
 * Acmd *__alFxProcess(ALFxView *fx, s16 *in, s32 bufOffset,
 *                     s32 nsamp, Acmd *cmd)
 * (no prototype in include/prototypes.h; piece f7F890.c includes
 * only common.h, so osVirtualToPhysical is declared locally.)
 *
 * Emits RSP audio commands loading nsamp s16 samples from the FX
 * delay line (base at fx+0x14, length in samples at fx+0x1C) into
 * the buffer at bufOffset: a 0x08000000 command carrying
 * (bufOffset<<16)|byteCount, then a 0x06000000 command carrying
 * the physical address. An in pointer below the base wraps by one
 * delay-line length. If the load would run past the end of the
 * delay line it is split: first chunk to the end (byte count
 * rounded down to even), second chunk from the base, then a final
 * 0x08000000 command with the total byte count. Returns the
 * command pointer past the emitted commands (2 or 5).
 */

/* Local views; move to include/structs.h on integrate. */
typedef struct {
    char pad00[0x14];
    s16 *base;                /* +0x14 delay-line base */
    char pad18[0x04];
    s32 len;                  /* +0x1C delay-line length, samples */
} ALFxView;

typedef struct {
    u32 w0;
    u32 w1;
} AcmdView;

u32 osVirtualToPhysical(u32); /* osVirtualToPhysical; not declared in this piece */

#ifdef NON_MATCHING
AcmdView *__alFxProcess(ALFxView *fx, s16 *in, s32 bufOffset,
                        s32 nsamp, AcmdView *cmd) {
    char *end = (char *)fx->base + fx->len * 2;
    if ((u32)in < (u32)fx->base) {
        in = (s16 *)((char *)in + fx->len * 2);
    }
    if ((u32)end < (u32)((char *)in + nsamp * 2)) {
        s32 first = (s32)(end - (char *)in) & ~1;
        s32 rest = (s32)((char *)in + nsamp * 2 - end) & ~1;
        cmd->w0 = 0x08000000;
        cmd->w1 = (bufOffset << 16) | (first & 0xFFFF);
        cmd++;
        cmd->w0 = 0x06000000;
        cmd->w1 = osVirtualToPhysical((u32)in);
        cmd++;
        cmd->w0 = 0x08000000;
        cmd->w1 = ((first + bufOffset) << 16) | (rest & 0xFFFF);
        cmd++;
        cmd->w0 = 0x06000000;
        cmd->w1 = osVirtualToPhysical((u32)fx->base);
        cmd++;
        cmd->w0 = 0x08000000;
        cmd->w1 = (nsamp * 2) & 0xFFFF;
        cmd++;
    } else {
        cmd->w0 = 0x08000000;
        cmd->w1 = (bufOffset << 16) | ((nsamp * 2) & 0xFFFF);
        cmd++;
        cmd->w0 = 0x06000000;
        cmd->w1 = osVirtualToPhysical((u32)in);
        cmd++;
    }
    return cmd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7F890/__alFxProcess.s")
#endif
