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
