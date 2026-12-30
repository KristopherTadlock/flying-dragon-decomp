/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4678.c.
 * func_80099A78, 1296B. No prototype in prototypes.h,
 * no calls. The f64 constants D_801348D8..D_80134950,
 * record D_8013F940 and f32 D_8013FCDC/D_8013FCE0/
 * D_8013FD44/D_8013FD48/D_8013FD4C are absent from
 * globals.h, local externs; other records by offset
 * (D_8013FCE8 f32 +0/+4, s32 state +0xC; D_8013FCF8 and
 * D_8013FD08 f32 triples). State low byte kind =
 * state&0xFF, high = state>>8 (signed), n = (f32)
 * D_8013F978. kind < 8: nothing. kind > 12: state = 8.
 * Otherwise each kind either advances (D_8013F978++
 * except kind 12 high 0, state rewritten as
 * (high<<8)|kind with high incremented for kind 12
 * high 0) after writing clamped quotients
 * min(constant/n, cap) as f32, or resets: state = 0,
 * D_8013FCF8 triple = D_8013FD5C/D_8013FD60/D_8013FD64,
 * D_8013FD08 triple = D_8013FD68/D_8013FD6C/D_8013FD70,
 * D_8013F940 triple = D_8013FD44/D_8013FD48/D_8013FD4C.
 * Kind 8, when D_8013FCE0 != D_8013FCC0: FCF8+8 =
 * min(D_801348E0/n, D_801348D8). Kind 9, when
 * D_8013FCDC != D_8013FCBC or f32 FCE8+0 != f32
 * D_8013FCC8+0: FCF8+4 = min(D_801348F0/n, D_801348E8),
 * FD08+0 = min(D_801348F8/n, D_801348E8), FCF8+8 =
 * min(D_80134900/n, D_801348E8). Kind 10, when
 * D_8013FCE0 != D_8013FCC0 or f32 FCE8+4 != D_8013FCCC:
 * FCF8+8 = min(D_80134910/n, D_80134908), FD08+4 =
 * min(D_80134918/n, D_80134908). Kind 11, when
 * D_8013FCE0 != D_8013FCC0: FCF8+8 =
 * min(D_80134928/n, D_80134920). Kind 12 high 0: when
 * f32 FCE8+0 == f32 D_8013FCC8+0, D_8013FD3C and f32
 * FCE8+0 are zeroed and FD08+4 = min(D_80134938/n,
 * D_80134930); high increments either way and
 * D_8013F978 does not. Kind 12 high 1, when f32 FCE8+0
 * != f32 D_8013FCC8+0: FCF8+8 = min(D_80134948/n,
 * D_80134940), FD08+0 = min(D_80134950/n, D_80134940).
 * Kind 12 other high values: nothing (state not
 * rewritten). Comparisons are the asm's f64 c.lt.d
 * against the quotient, so a NaN quotient takes the
 * cap.
 */

#ifdef NON_MATCHING
extern f64 D_801348D8;
extern f64 D_801348E0;
extern f64 D_801348E8;
extern f64 D_801348F0;
extern f64 D_801348F8;
extern f64 D_80134900;
extern f64 D_80134908;
extern f64 D_80134910;
extern f64 D_80134918;
extern f64 D_80134920;
extern f64 D_80134928;
extern f64 D_80134930;
extern f64 D_80134938;
extern f64 D_80134940;
extern f64 D_80134948;
extern f64 D_80134950;
extern f32 D_8013F940[];
extern f32 D_8013FCDC;
extern f32 D_8013FCE0;
extern f32 D_8013FD44;
extern f32 D_8013FD48;
extern f32 D_8013FD4C;

#define CLAMPED(dst, numerator, cap)                                   \
    do {                                                               \
        f64 quotient_ = (numerator) / (f64)n;                         \
                                                                       \
        (dst) = (f32)((cap) < quotient_ ? quotient_ : (cap));          \
    } while (0)
#define RESET_STATE()                                                  \
    do {                                                               \
        *(s32 *)((char *)&D_8013FCE8 + 0xC) = 0;                       \
        *(f32 *)&D_8013FCF8 = D_8013FD5C;                              \
        *(f32 *)((char *)&D_8013FCF8 + 4) = D_8013FD60;                \
        *(f32 *)((char *)&D_8013FCF8 + 8) = D_8013FD64;                \
        *(f32 *)&D_8013FD08 = D_8013FD68;                              \
        *(f32 *)((char *)&D_8013FD08 + 4) = D_8013FD6C;                \
        *(f32 *)((char *)&D_8013FD08 + 8) = D_8013FD70;                \
        D_8013F940[0] = D_8013FD44;                                    \
        D_8013F940[1] = D_8013FD48;                                    \
        D_8013F940[2] = D_8013FD4C;                                    \
    } while (0)

void func_80099A78(void) {
    s32 state = *(s32 *)((char *)&D_8013FCE8 + 0xC);
    s32 kind = state & 0xFF;
    s32 high;
    f32 n;

    if (kind < 8) {
        return;
    }
    high = state >> 8;
    n = (f32)D_8013F978;
    if (kind > 12) {
        *(s32 *)((char *)&D_8013FCE8 + 0xC) = 8;
        return;
    }
    switch (kind) {
    case 8:
        if (D_8013FCE0 == D_8013FCC0) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_801348E0, D_801348D8);
        break;
    case 9:
        if (D_8013FCDC == D_8013FCBC &&
            *(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 4), D_801348F0, D_801348E8);
        CLAMPED(*(f32 *)&D_8013FD08, D_801348F8, D_801348E8);
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134900, D_801348E8);
        break;
    case 10:
        if (D_8013FCE0 == D_8013FCC0 &&
            *(f32 *)((char *)&D_8013FCE8 + 4) == D_8013FCCC) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134910, D_80134908);
        CLAMPED(*(f32 *)((char *)&D_8013FD08 + 4), D_80134918, D_80134908);
        break;
    case 11:
        if (D_8013FCE0 == D_8013FCC0) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134928, D_80134920);
        break;
    case 12:
        if (high == 0) {
            if (*(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
                D_8013FD3C = 0.0f;
                *(f32 *)&D_8013FCE8 = 0.0f;
                CLAMPED(*(f32 *)((char *)&D_8013FD08 + 4), D_80134938,
                        D_80134930);
            }
            *(s32 *)((char *)&D_8013FCE8 + 0xC) = ((high + 1) << 8) | kind;
            return;
        }
        if (high != 1) {
            return;
        }
        if (*(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134948, D_80134940);
        CLAMPED(*(f32 *)&D_8013FD08, D_80134950, D_80134940);
        break;
    }
    D_8013F978++;
    *(s32 *)((char *)&D_8013FCE8 + 0xC) = (high << 8) | kind;
}
#undef RESET_STATE
#undef CLAMPED
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099A78.s")
#endif
