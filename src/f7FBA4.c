#include "common.h"

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f7FBA4.c.
 * Best known diff: 148 (docs/near-misses.md wave 123).
 *
 * __alFxUpdate [tentative identification,
 * docs/libultra-identification.md]
 * AcmdView *func_80114FA4(void *fx, void *section, s32 buf,
 *                         s32 nsamp, AcmdView *cmd)
 * (no prototype in include/prototypes.h; piece f7FBA4.c
 * includes only common.h, so callees are declared locally.
 * func_80114E18's header prototype differs; it is declared
 * here in the shape this call site uses.)
 *
 * FX parameter update emitting RSP audio commands. If
 * section[0x24] is null, delegates to func_80114E18(fx,
 * fx[0x18] - 2*section[4], buf, nsamp, cmd) and returns its
 * result. Otherwise computes a fractional rate:
 * rate = func_80114B30(section, nsamp), span = section[4] -
 * section[0], frac = 1.0 - trunc(rate/span * 32768)/32768,
 * accumulates frac*nsamp into the float at section[0x24]+0x20
 * keeping the fractional part there and taking whole, calls
 * func_80114E18(fx, t - ((t&7)/2)*2, 0x280, whole + (t&7)/2,
 * cmd) where t = fx[0x18] - 2*(section[4] - section[0x18]),
 * then appends {0x08000000|((t&7)/2 + 0x280),
 * (buf<<16)|((nsamp*2)&0xFFFF)} and {0x05000000 |
 * ((state[0x24]&0xFF)<<16) | (trunc(frac*32768)&0xFFFF),
 * osVirtualToPhysical(state[0x14])} with state = section[0x24],
 * clears state[0x24], advances section[0x18] by whole - nsamp,
 * and returns the command pointer past the appended pair.
 */

typedef struct {
    u32 w0;
    u32 w1;
} AcmdView;

f32 func_80114B30(void *, s32);
AcmdView *func_80114E18(void *, s32, s32, s32, AcmdView *);
u32 osVirtualToPhysical(u32);

#ifdef NON_MATCHING
AcmdView *func_80114FA4(void *fx, void *section, s32 buf,
                        s32 nsamp, AcmdView *cmd) {
    char *f = (char *)fx;
    char *s = (char *)section;
    char *state = *(char **)(s + 0x24);
    AcmdView *out;
    if (state == NULL) {
        return func_80114E18(fx, *(s32 *)(f + 0x18) -
                             2 * *(s32 *)(s + 4), buf, nsamp, cmd);
    }
    {
        s32 span = *(s32 *)(s + 4) - *(s32 *)s;
        f32 rate = func_80114B30(section, nsamp);
        f32 frac = (f32)(1.0 - (f64)((f32)(s32)(rate / (f32)span *
                                                  32768.0f) / 32768.0f));
        f32 acc = *(f32 *)(state + 0x20) + frac * (f32)nsamp;
        s32 whole = (s32)acc;
        s32 t;
        s32 half;
        *(f32 *)(state + 0x20) = acc - (f32)whole;
        t = *(s32 *)(f + 0x18) -
            2 * (*(s32 *)(s + 4) - *(s32 *)(s + 0x18));
        half = (t & 7) / 2;
        out = func_80114E18(fx, t - half * 2, 0x280, whole + half, cmd);
        out[0].w0 = 0x08000000 | ((half + 0x280) & 0xFFFF);
        out[0].w1 = (buf << 16) | ((nsamp * 2) & 0xFFFF);
        out[1].w0 = 0x05000000 |
            ((*(s32 *)(state + 0x24) & 0xFF) << 16) |
            ((s32)(frac * 32768.0f) & 0xFFFF);
        out[1].w1 = osVirtualToPhysical(*(u32 *)(state + 0x14));
        *(s32 *)(state + 0x24) = 0;
        *(s32 *)(s + 0x18) += whole - nsamp;
        return out + 2;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7FBA4/func_80114FA4.s")
#endif
