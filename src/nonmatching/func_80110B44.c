/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f7B380.c.
 * Best known diff: none recorded.
 * __alEnvmixerProcess (renames.json, libultra audio). No
 * prototype in prototypes.h. ABI caveat: the original is
 * static/IPA -- cmds arrives in t0, state in s3, n in s5,
 * pos in s6 and dmaPos in s0; the clean prototype below is
 * source-level semantics only. __alEnvmixerPitch is declared
 * here with its tranche-10 definition's signature (also
 * IPA); the s16 tables D_801345A0/D_8013469E are absent
 * from globals.h, local externs.
 * Returns cmds unchanged unless state+0x48 == 1 and n != 0.
 * Calls fn+4 of *state with (*state, pos, n) for the command
 * pointer, emits four commands from *pos, n * 2 and *dmaPos
 * (+0x440/+0x580/+0x6C0/+0x800 offsets), then either, when
 * state+0x38 is set (clearing it), recomputes the two
 * channels' gains from D_801345A0[state s16+0x18] and
 * D_8013469E[-state s16+0x18] times state s16+0x1A >> 15
 * and their pitches via __alEnvmixerPitch, and emits the
 * 0x0906/0x0904/0x0902/0x0900/0x0908 command set plus
 * 0x03090000/osVirtualToPhysical(state+0x14), or just
 * 0x03080000/osVirtualToPhysical(state+0x14). Advances *pos
 * by n * 2 and state+0x30 by n, and returns the command
 * pointer.
 */

#ifdef NON_MATCHING
extern s16 D_801345A0[];
extern s16 D_8013469E[];
s32 __alEnvmixerPitch(s32, f64, f64, s16 *);

char *__alEnvmixerProcess(char *cmds, char *state, s32 n, s16 *pos,
                          s16 *dmaPos) {
    char *out;

    if (*(s32 *)(state + 0x48) != 1 || n == 0) {
        return cmds;
    }
    out = ((char * (*)(char *, s16 *, s32)) *
           (void **)(*(char **)state + 4))(*(char **)state, pos, n);
    *(s32 *)out = 0x08000000 | (u16)*pos;
    *(s32 *)(out + 4) = ((u16)(*dmaPos + 0x440) << 16) | (u16)(n * 2);
    *(s32 *)(out + 8) = 0x08080000 | (u16)(*dmaPos + 0x580);
    *(s32 *)(out + 0xC) =
        ((u16)(*dmaPos + 0x6C0) << 16) | (u16)(*dmaPos + 0x800);
    out += 0x10;
    if (*(s32 *)(state + 0x38) != 0) {
        *(s32 *)(state + 0x38) = 0;
        *(s16 *)(state + 0x28) =
            (D_801345A0[*(s16 *)(state + 0x18)] *
             *(s16 *)(state + 0x1A)) >>
            15;
        *(s16 *)(state + 0x26) = __alEnvmixerPitch(
            *(s32 *)(state + 0x34), (f64) * (s16 *)(state + 0x1C),
            (f64) * (s16 *)(state + 0x28), (s16 *)(state + 0x24));
        *(s16 *)(state + 0x2E) =
            (D_8013469E[-*(s16 *)(state + 0x18)] *
             *(s16 *)(state + 0x1A)) >>
            15;
        *(s16 *)(state + 0x2C) = __alEnvmixerPitch(
            *(s32 *)(state + 0x34), (f64) * (s16 *)(state + 0x1E),
            (f64) * (s16 *)(state + 0x2E), (s16 *)(state + 0x2A));
        *(s32 *)out = 0x09060000 | (u16) * (s16 *)(state + 0x1C);
        *(s32 *)(out + 4) = 0;
        *(s32 *)(out + 8) = 0x09040000 | (u16) * (s16 *)(state + 0x1E);
        *(s32 *)(out + 0xC) = 0;
        *(s32 *)(out + 0x10) = 0x09020000 | (u16) * (s16 *)(state + 0x28);
        *(s32 *)(out + 0x14) = (*(s16 *)(state + 0x26) << 16) |
                               (u16) * (s16 *)(state + 0x24);
        *(s32 *)(out + 0x18) = 0x09000000 | (u16) * (s16 *)(state + 0x2E);
        *(s32 *)(out + 0x1C) = (*(s16 *)(state + 0x2C) << 16) |
                               (u16) * (s16 *)(state + 0x2A);
        *(s32 *)(out + 0x20) = 0x09080000 | (u16) * (s16 *)(state + 0x20);
        *(s32 *)(out + 0x24) = (u16) * (s16 *)(state + 0x22);
        *(s32 *)(out + 0x28) = 0x03090000;
        *(s32 *)(out + 0x2C) =
            osVirtualToPhysical(*(s32 *)(state + 0x14));
        out += 0x30;
    } else {
        *(s32 *)out = 0x03080000;
        *(s32 *)(out + 4) = osVirtualToPhysical(*(s32 *)(state + 0x14));
        out += 8;
    }
    *pos += n * 2;
    *(s32 *)(state + 0x30) += n;
    return out;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/__alEnvmixerProcess.s")
#endif
