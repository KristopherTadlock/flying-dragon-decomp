#include "common.h"

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f7B16C.c.
 * Best known diff: none recorded.
 * __alSynVoiceProcess (renames.json), 520B. No prototype in
 * prototypes.h; piece includes only common.h, so
 * osVirtualToPhysical is a local extern (header type
 * u32(u32), cast at the use site).
 * Emits one voice's command words at out and returns the
 * next free word. count == 0 emits nothing. Otherwise the
 * target's process callback (*(voice)+4) is called as
 * (target, &param, count, arg3, out) with param preset to
 * 0x140. If voice+0x1C is set, emits 0x0A000000 |
 * (param & 0xFFFFFF) and (*arg1 << 16) | (2 * count &
 * 0xFFFF). Else the f32 pitch at voice+0x18 is clamped to
 * 1.999959946f, quantized to 1/32768, and accumulated with
 * voice+0x20 over count samples; the callback gets the
 * whole-sample part, and four words are emitted:
 * 0x08000000 | (param & 0xFFFF), the arg1/count word,
 * 0x05000000 | (voice byte+0x24 << 16) | quantized pitch,
 * and osVirtualToPhysical(voice+0x14); voice+0x24 is
 * cleared. Constants D_80137258/D_80137260 in the asm are
 * the clamp bound/value, written as literals here.
 */

#ifdef NON_MATCHING
extern u32 osVirtualToPhysical(u32);

char *__alSynVoiceProcess(char *voice, s16 *arg1, s32 count,
                          s32 arg3, s32 *out) {
    s16 param = 0x140;
    char *target = *(char **)voice;

    if (count == 0) {
        return (char *)out;
    }
    if (*(s32 *)(voice + 0x1C) != 0) {
        (*(void (**)(char *, s16 *, s32, s32, s32 *))(target + 4))(
            target, &param, count, arg3, out);
        out[0] = 0x0A000000 | (param & 0xFFFFFF);
        out[1] = (*arg1 << 16) | ((count * 2) & 0xFFFF);
        return (char *)(out + 2);
    }
    if (*(f32 *)(voice + 0x18) > 1.99995999999999996) {
        *(f32 *)(voice + 0x18) = 1.999959946f;
    }
    *(f32 *)(voice + 0x18) =
        (f32)(s32)(*(f32 *)(voice + 0x18) * 32768.0f);
    *(f32 *)(voice + 0x18) /= 32768.0f;
    {
        f32 accum = *(f32 *)(voice + 0x20) +
                    *(f32 *)(voice + 0x18) * (f32)count;
        s32 whole = (s32)accum;

        *(f32 *)(voice + 0x20) = accum - (f32)whole;
        (*(void (**)(char *, s16 *, s32, s32, s32 *))(target + 4))(
            target, &param, whole, arg3, out);
    }
    out[0] = 0x08000000 | (param & 0xFFFF);
    out[1] = (*arg1 << 16) | ((count * 2) & 0xFFFF);
    out[2] = 0x05000000 | (((u8 *)voice)[0x24] << 16) |
             ((s32)(*(f32 *)(voice + 0x18) * 32768.0f) & 0xFFFF);
    out[3] = (s32)osVirtualToPhysical(*(u32 *)(voice + 0x14));
    *(s32 *)(voice + 0x24) = 0;
    return (char *)(out + 4);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7B16C/__alSynVoiceProcess.s")
#endif
