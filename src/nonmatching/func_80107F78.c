/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f72970.c.
 * Best known diff: none recorded.
 * alAudioFrame (renames.json, libultra audio). No prototype
 * in prototypes.h. __alSynth header struct pointer cast to
 * char*; the f64 constant D_80136EE8 is absent from
 * globals.h, local extern.
 * Builds one audio frame of n samples into buf, emitting
 * commands at cmds and storing the command count (8-byte
 * units) to *outCount. With no synth event list, stores 0
 * and returns cmds. Otherwise repeatedly takes the event
 * (next +0, handler +8, time +0x10) with the smallest
 * time - synth+0x20; while that delta is < n, sets
 * synth+0x1C to the event time aligned down to 16, calls
 * the handler, and advances the event time by
 * trunc(f32((f32)ret * (f32)synth+0x44 / D_80136EE8 + 0.5))
 * before rescanning. Then, in chunks of min(synth+0x48, n),
 * emits 0x07000000/0 and calls the driver at synth+0x38:
 * fn+8(driver, 6, buf), then fn+4(driver, &zero, chunk,
 * synth+0x20, cmds + 8) returning the new command pointer;
 * buf advances 4 bytes per sample and synth+0x20 by the
 * chunk. Finally stores the count, calls
 * __alSynMoveFreeVoices(synth) and returns the command
 * pointer.
 */

#ifdef NON_MATCHING
extern f64 D_80136EE8;

char *alAudioFrame(char *cmds, s32 *outCount, char *buf, s32 n) {
    char *synth = (char *)__alSynth;
    char *orig = cmds;
    char *best;
    char *event;
    s16 zero = 0;

    if (*(char **)synth == 0) {
        *outCount = 0;
        return cmds;
    }
    best = 0;
    {
        s32 bestDelta = 0x7FFFFFFF;

        for (event = *(char **)synth; event != 0;
             event = *(char **)event) {
            s32 delta = *(s32 *)(event + 0x10) - *(s32 *)(synth + 0x20);

            if (delta < bestDelta) {
                best = event;
                bestDelta = delta;
            }
        }
    }
    *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10);
    while (*(s32 *)(best + 0x10) - *(s32 *)(synth + 0x20) < n) {
        s32 ret;

        *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10) & ~0xF;
        ret = ((s32 (*)(char *)) * (void **)(best + 8))(best);
        *(s32 *)(best + 0x10) +=
            (s32)(f32)((f64)((f32)ret * (f32) * (s32 *)(synth + 0x44)) /
                           D_80136EE8 +
                       0.5);
        best = 0;
        {
            s32 bestDelta = 0x7FFFFFFF;

            for (event = *(char **)synth; event != 0;
                 event = *(char **)event) {
                s32 delta =
                    *(s32 *)(event + 0x10) - *(s32 *)(synth + 0x20);

                if (delta < bestDelta) {
                    best = event;
                    bestDelta = delta;
                }
            }
        }
        *(s32 *)(synth + 0x1C) = *(s32 *)(best + 0x10);
    }
    *(s32 *)(synth + 0x1C) &= ~0xF;
    while (n > 0) {
        s32 chunk = *(s32 *)(synth + 0x48) < n ? *(s32 *)(synth + 0x48) : n;
        char *driver = *(char **)(synth + 0x38);

        *(s32 *)cmds = 0x07000000;
        *(s32 *)(cmds + 4) = 0;
        ((void (*)(char *, s32, char *)) * (void **)(driver + 8))(driver, 6,
                                                                  buf);
        cmds = ((char * (*)(char *, s16 *, s32, s32, char *)) *
                (void **)(driver + 4))(driver, &zero, chunk,
                                       *(s32 *)(synth + 0x20), cmds + 8);
        n -= chunk;
        buf += chunk * 4;
        *(s32 *)(synth + 0x20) += chunk;
    }
    *outCount = (cmds - orig) >> 3;
    __alSynMoveFreeVoices(synth);
    return cmds;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f72970/alAudioFrame.s")
#endif
