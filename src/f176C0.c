#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* func_80122324_func_800ACB18(s32);
void func_800ACBC8_func_800ACBFC(s32*);
Gfx* func_800ADEA8_func_800AE19C(Gfx*, void*, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800ACBFC_func_800AE8FC(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
s32 func_800967CC_func_800AE8FC(s32, s32, s32);
void func_801223E8_func_800AE9E4(s32);
void func_800AE9E4_func_800AF3EC(void);
void func_801223E8_func_800AF3EC(s32);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800ACAC0(void) {
    D_80129F34 = 0x4B0;
    D_80129F3C = (int)D_80200D60;
    D_80129F38 = 0x32;
    D_80129F40 = (int)D_80207DE0;
    D_801224C4 = 2;
    D_801224C0 = (int)D_8013EFE0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800ACB18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        D_80129F34 = arg0;
        D_80129F3C = func_80122324_func_800ACB18(arg0 * 0x18);
    }
    if (arg1 != 0) {
        D_80129F38 = arg1;
        D_80129F40 = func_80122324_func_800ACB18(arg1 * 0x18);
    }
    if (arg2 != 0) {
        D_801224C4 = arg2;
        D_801224C0 = func_80122324_func_800ACB18(arg2 * 0x2D8);
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800ACBC8(int *arg0) {
    arg0[0] += (int)arg0;
    arg0[1] += (int)arg0;
    arg0[2] += (int)arg0;
    arg0[3] += (int)arg0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800ACBFC(char *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    (*((s16*)((char*)(arg0)))) = arg2;
    (*((s16*)((char*)(arg0)+0x2))) = arg3;
    (*((s16*)((char*)(arg0)+0x4))) = arg4;
    (*((s16*)((char*)(arg0)+0x6))) = arg5;
    (*((s16*)((char*)(arg0)+0x8))) = arg6;
    (*((s16*)((char*)(arg0)+0xA))) = arg7;
    (*((s16*)((char*)(arg0)+0xC))) = arg8;
    (*((s16*)((char*)(arg0)+0xE))) = arg9;
    if (arg1 != 0) {
        func_800ACBC8_func_800ACBFC(arg1);
    }
    (*((void**)((char*)(arg0)+0x10))) = arg1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800ACC78(void) { D_80129F44 = 0; }

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ACC84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AD32C.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800ADA54(char *a0) {
    char *v0;
    unsigned short *p;
    int i;
    int w;
    int h;
    int n;
    v0 = (*((char**)((char*)(a0)+0x10)));
    if (v0 != 0) {
        w = (*((u8*)((char*)(v0)+0x14))) ? (*((u8*)((char*)(v0)+0x14))) : 0x100;
        h = (*((u8*)((char*)(v0)+0x15))) ? (*((u8*)((char*)(v0)+0x15))) : 0x100;
        n = h * w;
        i = 0; p = (*((u16**)((char*)(v0)))); for (; i < n; i++) *p++ = 0xFFFF;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800ADAC4(char *arg0, int arg1, int arg2, int arg3, int arg4, unsigned short arg5) {
    int width;
    char *dst;
    unsigned short *p;
    int i;
    int j;
    char *t;
    t = (*((char**)((char*)(arg0)+0x10)));
    if (t != 0) {
        width = (*((u8*)((char*)(t)+0x14))) ? (*((u8*)((char*)(t)+0x14))) : 0x100;
        dst = (char *)(*((u16**)((char*)(t)))) + (arg2 * width + arg1) * 2;
        for (j = 0; j < arg4; j++) {
                i = 0;
                p = (unsigned short *)dst;
                if (arg3 > 0) {
                    do {
                        *p++ = arg5;
                        i++;
                    } while (i != arg3);
                }
            dst += width * 2;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

short *func_800ADB80(Struct_D_801342CC *s, int a1, int a2, unsigned short a3) {
    Struct_D_80129F40 *inner;
    short *ptr;
    inner = (*((Struct_D_80129F40**)((char*)(s)+0x10)));
    if (inner == 0) return 0;
    ptr = (a2 * (*((u8*)((char*)(inner)+0x14))) + a1)+ (*((s16**)((char*)(inner)))) ;
    *ptr = a3;
    return ptr;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: wdiff 1 (docs/near-misses.md wave 150, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800ADBC8(void *arg0, s32 x, s32 y, void *src)
 * (prototype: include/prototypes.h)
 *
 * Draws a u16 tile/text stream src into the framebuffer-like object
 * at *(void **)(arg0+0x10): base pointer at obj+0, row width in
 * pixels at obj+0x14 (0 means 0x100). Writing starts at
 * base + y*width + x. Stream codes: 0xFFFC ends, 0xFFFD moves to
 * the start of the next row, 0xFFFE returns to the start of the
 * current row, anything else is stored and advances one pixel.
 * No-op if the object pointer is null.
 */

#ifdef NON_MATCHING
void func_800ADBC8(void *arg0, s32 x, s32 y, void *src) {
    char *obj = *(char **)((char *)arg0 + 0x10);
    u16 *stream = (u16 *)src;
    u16 *row;
    u16 *dst;
    s32 width;
    u16 code;
    if (obj == NULL) {
        return;
    }
    width = (u8)obj[0x14];
    if (width == 0) {
        width = 0x100;
    }
    row = (u16 *)(*(char **)obj + (y * width + x) * 2);
    dst = row;
    for (;;) {
        code = *stream++;
        if (code == 0xFFFC) {
            return;
        }
        if (code == 0xFFFD) {
            row += width;
            dst = row;
        } else if (code == 0xFFFE) {
            dst = row;
        } else {
            *dst++ = code;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADBC8.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800ADC70(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6) {
    s32 i;
    s32 v;
    char pad;
    char *p;
    char *q;
    char buf[0x14];
    char *b;
    u16 *dst;
    if ((*((char**)((char*)(arg0)+0x10))) != 0) {
        if (arg6 == 0) {
            arg6 = D_80129F4C;
        }
        pad = (arg4 & 0x80) ? '0' : ' ';
        if (arg3 >= 0x14) {
            arg3 = 0x13;
        }
        for (i = 0, p = buf; i < arg3; i++) {
            *p = pad;
            p++;
        }
        *p = 0;
        p = buf + arg3;
        if (arg5 < 0) {
            pad = ':';
            v = -arg5;
        } else {
            v = arg5;
        }
        p--;
        for (i = arg3 - 1; i >= 0; i--) {
            *p = ((v % 10) & 0xFF) | 0x30;
            v = v / 10;
            p--;
            if (v == 0) {
                break;
            }
        }
        if (i > 0 && arg5 < 0) {
            if (arg4 & 0x80) {
                buf[0] = pad;
            }
        } else if (i >= 2) {
            p--;
            *p = pad;
        }
        if (arg4 & 1) {
            q = buf;
            while (*p != 0) {
                *q = *p;
                q++;
                p++;
            }
            while (*q != 0) {
                *q = ' ';
                q++;
            }
        }
        b = (*((char**)((char*)(arg0)+0x10)));
        dst = (*((u16**)((char*)(b)))) + (((*((u8*)((char*)(b)+0x14))) ? (*((u8*)((char*)(b)+0x14))) : 0x100) * arg2 + arg1);
        for (p = buf; *p != 0; p++, dst++) {
            if (*p == ' ') {
                *dst = 0xFFFF;
            } else {
                *dst = arg6[*p & 0xF];
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800ADEA8.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AE02C(void) { D_80129F48 = 0; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800AE038(char *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    Struct_D_80129F40 *e;
    if ((*((s32*)((char*)(arg0)+0x10))) != 0 && D_80129F48 < D_80129F38) {
        e = &D_80129F40[D_80129F48];
        (e->unk0) = arg0;
        (e->unk4) = arg1;
        (e->unk6) = arg2;
        (e->unk8) = arg3;
        (e->unkA) = arg4;
        (e->unkC) = arg5;
        (e->unkE) = arg6;
        (e->unk10) = arg7;
        (e->unk12) = arg8;
        (e->unk14) = arg9;
        (e->unk16) = arg10;
        (e->unk4) = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        (e->unk6) = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        (e->unk10) = arg7 * 0x10;
        D_80129F48++;
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


Gfx *func_800AE19C(Gfx *arg0, int arg1) {
    Struct_D_80129F40 *p; int i; int u; int arg2;
    p = D_80129F40;
    for (i = 0; i < (arg2 = D_80129F48); i++, p++) {
        u = (p->unk12 >> 2) & 0x3F;
        if (u == arg1) arg0 = (Gfx *)func_800ADEA8_func_800AE19C((int)arg0, p->unk0, p->unk4, p->unk6, p->unk8, p->unkA, p->unkC, p->unkE, p->unk10, p->unk12, p->unk14, p->unk16);
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AE274.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800AE8FC(void) {
    int v;
    D_802082A4 = D_802082BC = 0;
    v = func_800967CC_func_800AE8FC((int)&D_8B46A0, 0, &D_8C7DC0 - &D_8B46A0);
    func_800ACBFC_func_800AE8FC(&D_80208290, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    func_800ACBFC_func_800AE8FC(&D_802082A8, v + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    D_802082C0 = 1;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800AE9E4(void){
D_802082A4=D_802082BC=0;
if(D_802082A0)func_801223E8_func_800AE9E4(D_802082A0);
D_802082A0=D_802082A8.unk10=0;
D_802082C0=0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEA3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEC04.s")

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800AF1B4(unsigned char a){
switch(a){
case 1:return D_8013F97C;
case 2:return D_8013F984;
case 3:return D_8013F97C|D_8013F984;
case 4:return D_8020C038==0?D_8013F97C:D_8013F984;
default:return 0;
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF248.s")

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800AF3EC(void) {
    if (D_802082C4 != 0) { D_802082C4 = D_802082F8 = 0; if (D_802082C0 == 2) func_800AE9E4_func_800AF3EC(); func_801223E8_func_800AF3EC(*D_802082D8); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF450.s")

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800AF790(int arg0, int arg1) {
    short *var_v0; short *var_v1; int ret;
    if (arg1 == 0) {
        var_v0 = &D_8020833E;
        var_v1 = &D_80208330;
    } else {
        var_v0 = &D_80208352;
        var_v1 = &D_80208344;
    }
    ret = 0;
    if (*var_v0 == 0) {
        *var_v1 -= arg0;
        if (*var_v1 < 0x81) { *var_v1 = 0x80; ret = 1; }
    } else {
        *var_v1 += arg0;
        if (*var_v1 >= 0) { *var_v1 = 0; ret = 1; }
    }
    return ret;
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: 109 flagged (docs/near-misses.md wave 158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800AF820(void)  (include/prototypes.h has it
 * unspecified; the three D_80129Fxx words and D_8016B544 are
 * s32 in include/globals.h.)
 *
 * Takes the unsigned minimum of three pending values
 * D_80129F28/2C/30, where a zero word counts as absent (-1,
 * the unsigned maximum) and D_80129F28 is also absent while
 * D_8016B544 is nonzero. If any value is present the minimum
 * goes to func_801223E8. Afterwards D_80129F2C and D_80129F30
 * are cleared unconditionally and D_80129F28 is cleared only
 * when D_8016B544 is zero.
 */

void func_801223E8(s32);

#ifdef NON_MATCHING
void func_800AF820(void) {
    u32 best = 0xFFFFFFFF;
    u32 cand;
    cand = (D_80129F28 != 0 && D_8016B544 == 0) ? (u32)D_80129F28 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = D_80129F2C != 0 ? (u32)D_80129F2C : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = D_80129F30 != 0 ? (u32)D_80129F30 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    if (best != 0xFFFFFFFF) {
        func_801223E8((s32)best);
    }
    if (D_8016B544 == 0) {
        D_80129F28 = 0;
    }
    D_80129F2C = 0;
    D_80129F30 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF820.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AF8FC(void) {}
