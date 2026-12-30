#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f64 ldexp(f64 x, int n) {
    if (n) {
        x *= (f64)(1 << n);
    }
    return x;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

double frexp(double x, int *e) {
    double y;
    *e = 0;
    if (x == 0.0) return x;
    y = 0.0 < x ? x : -x;
    while (y >= 1.0) { y *= 0.5; (*e)++; }
    while (y < 0.5) { y += y; (*e)--; }
    return 0.0 < x ? y : -y;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80110894(char*s,int type,void*arg){char*o;switch(type){case 3:if((*((void**)((char*)(s)+0x40))))(*((char**)((char*)(((char*)(*((void**)((char*)(s)+0x40))))))))=arg;else (*((s32*)((char*)(s)+0x3C)))=(int)arg;(*((void**)((char*)(s)+0x40)))=arg;break;case 4:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x38)))=1;(*((s32*)((char*)(s)+0x48)))=0;(*((s16*)((char*)(s)+0x1A)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,4);break;case 9:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x48)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,9);break;case 1:(*((char**)((char*)(s))))=arg;break;default:o=(*((char**)((char*)(s))));if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,type);break;}return 0;}

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f7B380.c.
 * Best known diff: none recorded.
 * __alEnvmixerPitch (renames.json), 464B. No prototype in
 * prototypes.h (frexp matches it). ABI caveat: the original
 * is static/IPA -- out arrives in s1, the f64 args in
 * fa1/ft4; the clean prototype below is source-level
 * semantics only. D_801346A0 (8-entry f64 table) and the
 * f64 constants D_80137270 (ln 2) / D_80137278 (65535.0)
 * are absent from globals.h, local externs.
 * Pitch ratio to fixed point: arg0 == 0 stores -1 and
 * returns 0x7FFF when arg2 <= arg1, else stores 0 and
 * returns 0. Otherwise arg1 is clamped to >= 1.0 and
 * arg2 to 1.0 if <= 0; with exp = trunc(2.0 / arg0) and
 * frexp(arg1 / arg2) = frac * 2^e, computes
 * base = 1 + (table[trunc(frac * 16) - 8] + e) * ln2 / 2,
 * value = base^(8 * exp) by repeated squaring, stores
 * trunc(frac(value) * 65535.0) to *out (integer part taken
 * through f32, as in the asm) and returns (s16)trunc(value).
 */

#ifdef NON_MATCHING
extern f64 D_801346A0[];
extern f64 D_80137270;
extern f64 D_80137278;

s32 __alEnvmixerPitch(s32 arg0, f64 arg1, f64 arg2, s16 *out) {
    f64 table[8];
    f64 frac;
    f64 base;
    f64 result;
    f64 value;
    s32 exp;
    s32 e;
    s32 i;
    s32 intPart;

    if (arg0 == 0) {
        if (arg2 <= arg1) {
            *out = -1;
            return 0x7FFF;
        }
        *out = 0;
        return 0;
    }
    if (arg1 < 1.0) {
        arg1 = 1.0;
    }
    if (arg2 <= 0.0) {
        arg2 = 1.0;
    }
    for (i = 0; i < 8; i++) {
        table[i] = D_801346A0[i];
    }
    exp = (s32)(2.0 / (f64)arg0);
    frac = frexp(arg1 / arg2, &e);
    base = 1.0 + (table[(s32)(frac * 16.0) - 8] + (f64)e) *
                     D_80137270 / 2.0;
    result = 1.0;
    while (exp != 0) {
        if (exp & 1) {
            result *= base;
        }
        base *= base;
        exp >>= 1;
    }
    value = result * result;
    value = value * value;
    value = value * value;
    intPart = (s16)(s32)value;
    *out = (s16)(s32)((value - (f64)(f32)intPart) * D_80137278);
    return intPart;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/__alEnvmixerPitch.s")
#endif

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
