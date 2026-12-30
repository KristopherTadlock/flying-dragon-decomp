#include "types.h"
#include "structs.h"
#include "prototypes.h"
s32 * __alMainBusProcess_func_8010F930(void*, s16*, s32, s32, s32*);
void __alAuxBusProcess_func_8010F930(void);
void __alCopyBytes_func_8010F930(u8*, u8*, s32);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
typedef struct C_func_8010F930 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[4];
} C_func_8010F930;
typedef struct B_func_8010F930 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    char pad9[3];
    C_func_8010F930 *unkC;
    C_func_8010F930 *unk10;
} B_func_8010F930;
typedef struct A_func_8010F930 {
    char pad0[4];
    void *unk4;
    char pad8[0x18 - 8];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    B_func_8010F930 *unk28;
    s32 unk2C;
    char pad30[8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} A_func_8010F930;



void func_8010F930_func_8010F930(A_func_8010F930 *arg0, s32 arg1, B_func_8010F930 *arg2) {
    switch (arg1) {
    case 5:
        arg0->unk28 = arg2;
        arg0->unk44 = arg2->unk0;
        arg0->unk38 = 0;
        switch (arg2->unk8) {
        case 0: {
            arg0->unk4 = __alAuxBusProcess_func_8010F930;
            arg0->unk28->unk4 = (arg0->unk28->unk4 / 9) * 9;
            arg0->unk2C = (arg0->unk28->unk10->unk0 << 4) * arg0->unk28->unk10->unk4;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
                __alCopyBytes_func_8010F930((char *)arg0->unk28->unkC + 0xC, arg0->unk18, 0x20);
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        case 1: {
            arg0->unk4 = __alMainBusProcess_func_8010F930;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        }
        break;
    case 4:
        arg0->unk3C = 0;
        arg0->unk40 = 1;
        arg0->unk38 = 0;
        if (arg0->unk28 != 0) {
            arg0->unk44 = arg0->unk28->unk0;
            if (arg0->unk28->unk8 == 0) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            } else if (arg0->unk28->unk8 == 1) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            }
        }
        break;
    }
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f7A530.c.
 * __alMainBusProcess (__alMainBusProcess, renames.json;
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

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f7A530.c.
 * Best known diff: masked 22 (docs/near-misses.md wave 154, audio).
 *
 * __alAuxBusProcess helper [tentative identification,
 * docs/libultra-identification.md]
 * AcmdView *__alAuxBusProcessVoices(AcmdView *cmd, s32 nsamp, void *voice,
 *                         s16 bufOffset, s32 flags, s16 gain,
 *                         s32 count)
 * (no prototype in include/prototypes.h; piece f7A530.c does
 * not include globals.h. ABI: the original is static/IPA and
 * takes cmd/nsamp/voice/bufOffset/flags/gain/count in
 * $s0-$s6; clean C uses a normal prototype, source-level
 * semantics only.)
 *
 * Emits RSP audio commands. If nsamp > 0, calls the sample
 * callback at voice+0x30 with (voice[0x44], nsamp, voice[0x34]),
 * pads the returned address down to a multiple of 8 (pad =
 * addr & 7, nsamp += pad), and emits {0x08000000|bufOffset,
 * (nsamp rounded down to 8) + 8} then {0x04000000, addr-pad}.
 * If flags & 2, emits {0x0F000000, voice[0x18] & 0x1FFFFFFF}.
 * Then emits {0x08000000|(bufOffset+pad),
 * (gain<<16)|((count*2)&0xFFFF)} and
 * {0x01000000|((flags&0xFF)<<16), voice[0x14] & 0x1FFFFFFF},
 * clears voice[0x40], and returns the advanced command
 * pointer.
 */

typedef struct {
    u32 w0;
    u32 w1;
} AcmdView;

#ifdef NON_MATCHING
AcmdView *__alAuxBusProcessVoices(AcmdView *cmd, s32 nsamp, void *voice,
                        s16 bufOffset, s32 flags, s16 gain,
                        s32 count) {
    char *v = (char *)voice;
    s32 pad = 0;
    if (nsamp > 0) {
        s32 addr = ((s32 (*)(s32, s32, s32))*(s32 *)(v + 0x30))(
            *(s32 *)(v + 0x44), nsamp, *(s32 *)(v + 0x34));
        pad = addr & 7;
        nsamp += pad;
        cmd->w0 = 0x08000000 | (bufOffset & 0xFFFF);
        cmd->w1 = ((nsamp - (nsamp & 7)) + 8) & 0xFFFF;
        cmd++;
        cmd->w0 = 0x04000000;
        cmd->w1 = addr - pad;
        cmd++;
    }
    if (flags & 2) {
        cmd->w0 = 0x0F000000;
        cmd->w1 = *(s32 *)(v + 0x18) & 0x1FFFFFFF;
        cmd++;
    }
    cmd->w0 = 0x08000000 | ((bufOffset + pad) & 0xFFFF);
    cmd->w1 = (gain << 16) | ((count * 2) & 0xFFFF);
    cmd++;
    cmd->w0 = 0x01000000 | ((flags & 0xFF) << 16);
    cmd->w1 = *(s32 *)(v + 0x14) & 0x1FFFFFFF;
    cmd++;
    *(s32 *)(v + 0x40) = 0;
    return cmd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alAuxBusProcessVoices.s")
#endif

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
