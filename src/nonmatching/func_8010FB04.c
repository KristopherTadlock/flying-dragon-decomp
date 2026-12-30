/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f7A530.c.
 * __alMainBusProcess (func_8010FB04, renames.json;
 * libultra audio, tentative), 940B. PROTOTYPE FIX
 * REQUIRED: include/prototypes.h declares
 * void __alMainBusProcess(void); the asm takes
 * (bus, s16 *outp, outLen, unused, Acmd *cmd) and
 * returns the advanced cmd -- patch changes that
 * one line to match. Bus fields by offset: +0x1C
 * start position, +0x20 max position, +0x24 wrap
 * count, +0x28 pointer to {base, length}, +0x30 DMA
 * callback, +0x34 DMA state, +0x38 current position,
 * +0x44 current pointer. Zero outLen returns cmd.
 * When current + outLen fits under max (unsigned),
 * or the wrap count is zero: the bytes already past
 * the RSP buffer end, clamp(current pointer +
 * outLen*2 - base - length, 0, outLen*2), stay; the
 * rest is DMAed through the callback at the current
 * pointer, emitting 0x08000000|(u16)*outp /
 * aligned length + 8 and 0x04000000 / aligned DMA
 * address, *outp advances by the DMA alignment, and
 * position/pointer advance by outLen (pointer only
 * when nothing was DMAed, as in the asm); a nonzero
 * in-RSP remainder then emits 0x02000000 |
 * (*outp + max(outLen*2 - inRSP, 0)) & 0xFFFFFF with
 * the remainder. On wrap: the remaining
 * max - current samples are DMAed and emitted the
 * same way when positive, *outp takes the alignment,
 * position/pointer reset to start/base + start*2,
 * and while the chunk is short of the request:
 * outp value advances by chunk*2, the request drops
 * by the chunk, a wrap count other than 0/-1
 * decrements, the next chunk is min(request,
 * max - start) unsigned, DMAed at the current
 * pointer with 0x08/0x04 commands (outp value padded
 * to 8) plus a 0x0A000000 segment command when DMA
 * alignment or padding is nonzero. Finally position
 * and pointer advance by the remaining request.
 */

#ifdef NON_MATCHING
#define DMA_EMIT(bus, outVal, bytes)                                   \
    do {                                                               \
        s32 addr_ = (*(s32 (**)(s32, s32, s32))((char *)(bus) + 0x30))( \
            *(s32 *)((char *)(bus) + 0x44), (bytes),                   \
            *(s32 *)((char *)(bus) + 0x34));                           \
        align = addr_ & 7;                                            \
        cmd[0] = 0x08000000 | ((outVal) & 0xFFFF);                     \
        cmd[1] = ((((bytes) + align) & ~7) + 8) & 0xFFFF;              \
        cmd[2] = 0x04000000;                                           \
        cmd[3] = addr_ - align;                                        \
        cmd += 4;                                                      \
    } while (0)

s32 *__alMainBusProcess(void *busArg, s16 *outp, s32 outLen,
                        s32 unused, s32 *cmd) {
    char *bus = (char *)busArg;
    s32 align;
    s32 chunk;

    (void)unused;
    if (outLen == 0) {
        return cmd;
    }
    if ((u32)*(s32 *)(bus + 0x20) >=
            (u32)(*(s32 *)(bus + 0x38) + outLen) ||
        *(s32 *)(bus + 0x24) == 0) {
        s32 inRsp = *(s32 *)(bus + 0x44) + outLen * 2 -
                    **(s32 **)(bus + 0x28) -
                    (*(s32 **)(bus + 0x28))[1];

        if (inRsp < 0) {
            inRsp = 0;
        }
        if (inRsp > outLen * 2) {
            inRsp = outLen * 2;
        }
        if (inRsp < outLen * 2) {
            align = 0;
            if (outLen > 0) {
                DMA_EMIT(bus, *outp, outLen * 2 - inRsp);
            }
            *outp += align;
            *(s32 *)(bus + 0x38) += outLen;
            *(s32 *)(bus + 0x44) += outLen * 2;
        } else {
            *(s32 *)(bus + 0x44) += outLen * 2;
        }
        if (inRsp != 0) {
            s32 rest = outLen * 2 - inRsp;

            if (rest < 0) {
                rest = 0;
            }
            cmd[0] = 0x02000000 | ((*outp + rest) & 0xFFFFFF);
            cmd[1] = inRsp;
            cmd += 2;
        }
        return cmd;
    }
    chunk = *(s32 *)(bus + 0x20) - *(s32 *)(bus + 0x38);
    align = 0;
    if (chunk > 0) {
        DMA_EMIT(bus, *outp, chunk * 2);
    }
    *outp += align;
    *(s32 *)(bus + 0x38) = *(s32 *)(bus + 0x1C);
    *(s32 *)(bus + 0x44) =
        **(s32 **)(bus + 0x28) + *(s32 *)(bus + 0x1C) * 2;
    if (chunk < outLen) {
        do {
            s32 outVal = *outp + chunk * 2;
            s32 pad;
            s32 addr;

            outLen -= chunk;
            if (*(s32 *)(bus + 0x24) != -1 &&
                *(s32 *)(bus + 0x24) != 0) {
                *(s32 *)(bus + 0x24) -= 1;
            }
            chunk = *(s32 *)(bus + 0x20) - *(s32 *)(bus + 0x1C);
            if ((u32)outLen < (u32)chunk) {
                chunk = outLen;
            }
            addr = (*(s32 (**)(s32, s32, s32))(bus + 0x30))(
                *(s32 *)(bus + 0x44), chunk * 2,
                *(s32 *)(bus + 0x34));
            align = addr & 7;
            pad = (outVal & 7) != 0 ? 8 - (outVal & 7) : 0;
            cmd[0] = 0x08000000 | ((outVal + pad) & 0xFFFF);
            cmd[1] = (((chunk * 2 + align) & ~7) + 8) & 0xFFFF;
            cmd[2] = 0x04000000;
            cmd[3] = addr - align;
            cmd += 4;
            if (align != 0 || pad != 0) {
                cmd[0] = 0x0A000000 |
                         ((outVal + align + pad) & 0xFFFFFF);
                cmd[1] = (outVal << 16) | ((chunk * 2) & 0xFFFF);
                cmd += 2;
            }
        } while (chunk < outLen);
    }
    *(s32 *)(bus + 0x38) += outLen;
    *(s32 *)(bus + 0x44) += outLen * 2;
    return cmd;
}
#undef DMA_EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alMainBusProcess.s")
#endif
