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

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/__alEnvmixerProcess.s")
