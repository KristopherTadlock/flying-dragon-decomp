/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameStepEffectObjectFrameStream(char *p) -- matches include/prototypes.h.
 * func_8011F80C/func_8011DB30 are absent from prototypes.h,
 * local unspecified externs below (flagged).
 *
 * Script-stream stepper. If the s16 wait at p+2 is neither 0
 * nor 0xFF it is decremented. If p[0x5F] (signed delta) is
 * nonzero, p[0x5B] += delta clamped to [0, 0xFF] and the
 * delta is cleared. If wait is then nonzero, returns 1.
 * Otherwise interprets u16 codes from the stream pointer at
 * p+8 until wait becomes nonzero (return 1) or code 0xFFFF
 * (return 0): code without 0x8000 sets wait = code & 0xFF,
 * advances the stream, and calls func_8011F80C(*(p+0x10),
 * (code>>8) < *(s32 *)*(p+0x10) ? (code>>8) & 0xFFFF : 0),
 * passing its result to func_8011DB30(*(p+0x14), result).
 * Code with 0x8000: 0x1000 class rewinds the stream by
 * (code & 0xFF) * 2 bytes; 0x2000 class stores code to
 * p[0x5B], then two stream words to p[0x59]/p[0x58] (high/
 * low byte) and p[0x5A], clearing p[0x5F]; 0x3000 class
 * stores code to p[0x5F]; other classes do nothing.
 */

extern s32 func_8011F80C();
extern s32 func_8011DB30();

#ifdef NON_MATCHING
s32 gameStepEffectObjectFrameStream(char *p) {
    s16 wait = *(s16 *)(p + 2);

    if (wait != 0 && wait != 0xFF) {
        *(s16 *)(p + 2) = wait - 1;
    }
    if (p[0x5F] != 0) {
        s32 val = (s16)(p[0x5B] + (s8)p[0x5F]);
        if (val < 0) {
            p[0x5B] = 0;
        } else if (val < 0xFF) {
            p[0x5B] = val;
        } else {
            p[0x5B] = 0xFF;
        }
        p[0x5F] = 0;
    }
    if (*(s16 *)(p + 2) != 0) {
        return 1;
    }
    for (;;) {
        u16 *stream = *(u16 **)(p + 8);
        u16 code = *stream;

        if (code == 0xFFFF) {
            return 0;
        }
        if (!(code & 0x8000)) {
            s32 idx;
            s32 result;
            *(u16 **)(p + 8) = stream + 1;
            *(s16 *)(p + 2) = code & 0xFF;
            idx = code >> 8;
            result = func_8011F80C(*(s32 *)(p + 0x10),
                                   idx < *(s32 *)*(char **)(p + 0x10)
                                       ? idx & 0xFFFF : 0);
            func_8011DB30(*(s32 *)(p + 0x14), result);
        } else {
            *(u16 **)(p + 8) = stream + 1;
            switch (code & 0x7000) {
            case 0x1000:
                *(char **)(p + 8) -= (code & 0xFF) * 2;
                break;
            case 0x2000: {
                u16 *next = *(u16 **)(p + 8);
                u16 word = *next;
                p[0x5B] = code;
                *(u16 **)(p + 8) = next + 1;
                p[0x59] = word >> 8;
                p[0x58] = word;
                word = next[1];
                *(u16 **)(p + 8) = next + 2;
                p[0x5F] = 0;
                p[0x5A] = word;
                break;
            }
            case 0x3000:
                p[0x5F] = code;
                break;
            default:
                break;
            }
        }
        if (*(s16 *)(p + 2) != 0) {
            return 1;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameStepEffectObjectFrameStream.s")
#endif
