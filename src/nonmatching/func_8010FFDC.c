/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f7A530.c.
 * __alAuxBusProcess (func_8010FFDC), 1184B. PROTOTYPE
 * FIX REQUIRED: include/prototypes.h declares
 * void __alAuxBusProcess(void); the asm takes
 * (bus, s16 *outp, outLen, unused, Acmd *cmd) and
 * returns the advanced cmd -- patch changes that one
 * line to s32 *__alAuxBusProcess(void*, s16*, s32,
 * s32, s32*), as for __alMainBusProcess. ABI:
 * __alAuxBusProcessVoices is static/IPA and takes its
 * arguments in $s0-$s6; the clean calls below use its
 * NON_MATCHING prototype in this piece in that register
 * order (cmd, byte count, bus, 0, flags, gain, sample
 * count), source-level semantics only. Bus fields by
 * offset: +0x1C start position, +0x20 max position,
 * +0x24 wrap count, +0x28 pointer to {base, length,
 * ..., +0x10}, +0x2C segment value, +0x38 current
 * position, +0x3C sub-position, +0x40 flags, +0x44
 * current pointer. Zero outLen returns cmd. First
 * emits {0x0B000000|(s32 +0x2C & 0xFFFFFF),
 * (*(s32 *)(*(bus+0x28)+0x10)+8) & 0x1FFFFFFF}. Wrap
 * when (u32)max < (u32)(current+outLen) and wrap count
 * != 0: chunk = max-current (else outLen), pad =
 * +0x3C ? 16-+0x3C : 0, n = max(chunk-pad, 0); voices
 * for n, *outp += +0x3C ? +0x3C*2 : 0x20 (s16 store),
 * +0x3C = start&0xF, +0x44 = base + (start>>4)*9 + 9,
 * +0x38 = start. While chunk < outLen: buffer offset
 * (((n+15)>>4)+1)*32 + *outp-so-far, aligned down to
 * 32; remaining = outLen-chunk; wrap count other than
 * 0/-1 decrements; chunk = min(remaining, max-start)
 * unsigned; n = max(chunk + +0x3C - 16, 0); voices
 * with flags|2 and gain (s16)buffer offset; then emits
 * {0x0A000000|((+0x3C*2+buffer offset)&0xFFFFFF),
 * ((*outp-so-far + old chunk*2)<<16)|(chunk*2 &
 * 0xFFFF)} and repeats with outLen = remaining.
 * Finally +0x3C = (+0x3C+outLen)&0xF, +0x38 += outLen,
 * +0x44 += the last voices byte count. No wrap:
 * blocks = (n+15)>>4, bytes = blocks*9, inRsp =
 * clamp(+0x44+bytes-base-length, 0, ...), a0 =
 * min((inRsp/9)*16, blocks*16+pad); when
 * a0-(a0&0xF) < outLen, voices with byte count
 * bytes-inRsp and sample count blocks*16-a0, *outp
 * advances as above, and +0x3C/+0x38/+0x44 advance by
 * outLen/outLen/bytes; otherwise +0x3C = 0 and +0x44
 * += bytes. When a0 != 0, +0x3C = 0 and it emits
 * {0x02000000|((*outp + (voices ran ?
 * (blocks*16+pad-a0)*2 : 0))&0xFFFFFF), a0*2}.
 * Returns the advanced cmd.
 */

#ifdef NON_MATCHING
s32 *__alAuxBusProcess(void *busArg, s16 *outp, s32 outLen,
                       s32 unused, s32 *cmd) {
    char *bus = (char *)busArg;
    s32 wrap;
    s32 chunk;
    s32 pad;
    s32 n;
    s32 blocks;
    s32 bytes;

    (void)unused;
    if (outLen == 0) {
        return cmd;
    }
    cmd[0] = 0x0B000000 | (*(s32 *)(bus + 0x2C) & 0xFFFFFF);
    cmd[1] = (*(s32 *)(*(char **)(bus + 0x28) + 0x10) + 8) & 0x1FFFFFFF;
    cmd += 2;
    wrap = (u32)*(s32 *)(bus + 0x20) <
               (u32)(*(s32 *)(bus + 0x38) + outLen) &&
           *(s32 *)(bus + 0x24) != 0;
    chunk = wrap ? *(s32 *)(bus + 0x20) - *(s32 *)(bus + 0x38) : outLen;
    pad = *(s32 *)(bus + 0x3C) != 0 ? 0x10 - *(s32 *)(bus + 0x3C) : 0;
    n = chunk - pad;
    if (n < 0) {
        n = 0;
    }
    blocks = (n + 0xF) >> 4;
    bytes = blocks * 9;
    if (wrap) {
        s32 outVal;

        cmd = (s32 *)__alAuxBusProcessVoices(
            (AcmdView *)cmd, bytes, bus, 0, *(s32 *)(bus + 0x40),
            *outp, n);
        *outp += *(s32 *)(bus + 0x3C) != 0 ? *(s32 *)(bus + 0x3C) * 2
                                           : 0x20;
        *(s32 *)(bus + 0x3C) = *(s32 *)(bus + 0x1C) & 0xF;
        *(s32 *)(bus + 0x44) = **(s32 **)(bus + 0x28) +
                               (*(s32 *)(bus + 0x1C) >> 4) * 9 + 9;
        *(s32 *)(bus + 0x38) = *(s32 *)(bus + 0x1C);
        outVal = *outp;
        while (chunk < outLen) {
            s32 bufOffset = (((blocks + 1) << 5) + outVal) & ~0x1F;
            s32 remaining = outLen - chunk;
            s32 nextChunk;

            outVal += chunk * 2;
            if (*(s32 *)(bus + 0x24) != -1 &&
                *(s32 *)(bus + 0x24) != 0) {
                *(s32 *)(bus + 0x24) -= 1;
            }
            nextChunk = *(s32 *)(bus + 0x20) - *(s32 *)(bus + 0x1C);
            if ((u32)remaining < (u32)nextChunk) {
                nextChunk = remaining;
            }
            chunk = nextChunk;
            n = chunk + *(s32 *)(bus + 0x3C) - 0x10;
            if (n < 0) {
                n = 0;
            }
            blocks = (n + 0xF) >> 4;
            bytes = blocks * 9;
            cmd = (s32 *)__alAuxBusProcessVoices(
                (AcmdView *)cmd, bytes, bus, 0,
                *(s32 *)(bus + 0x40) | 2, (s16)bufOffset, n);
            cmd[0] = 0x0A000000 |
                     ((*(s32 *)(bus + 0x3C) * 2 + bufOffset) & 0xFFFFFF);
            cmd[1] = (outVal << 16) | ((chunk * 2) & 0xFFFF);
            cmd += 2;
            outLen = remaining;
        }
        *(s32 *)(bus + 0x3C) = (*(s32 *)(bus + 0x3C) + outLen) & 0xF;
        *(s32 *)(bus + 0x38) += outLen;
        *(s32 *)(bus + 0x44) += bytes;
        return cmd;
    }
    {
        s32 inRsp = *(s32 *)(bus + 0x44) + bytes -
                    **(s32 **)(bus + 0x28) -
                    (*(s32 **)(bus + 0x28))[1];
        s32 a0;
        s32 ran = 0;

        if (inRsp < 0) {
            inRsp = 0;
        }
        a0 = (inRsp / 9) * 0x10;
        if (blocks * 0x10 + pad < a0) {
            a0 = blocks * 0x10 + pad;
        }
        if (a0 - (a0 & 0xF) < outLen) {
            cmd = (s32 *)__alAuxBusProcessVoices(
                (AcmdView *)cmd, bytes - inRsp, bus, 0,
                *(s32 *)(bus + 0x40), *outp, blocks * 0x10 - a0);
            *outp += *(s32 *)(bus + 0x3C) != 0
                         ? *(s32 *)(bus + 0x3C) * 2
                         : 0x20;
            ran = 1;
            *(s32 *)(bus + 0x3C) =
                (*(s32 *)(bus + 0x3C) + outLen) & 0xF;
            *(s32 *)(bus + 0x38) += outLen;
            *(s32 *)(bus + 0x44) += bytes;
        } else {
            *(s32 *)(bus + 0x3C) = 0;
            *(s32 *)(bus + 0x44) += bytes;
        }
        if (a0 != 0) {
            *(s32 *)(bus + 0x3C) = 0;
            cmd[1] = a0 * 2;
            cmd[0] = 0x02000000 |
                     ((*outp + (ran ? (blocks * 0x10 + pad - a0) * 2 : 0)) &
                      0xFFFFFF);
            cmd += 2;
        }
        return cmd;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alAuxBusProcess.s")
#endif
