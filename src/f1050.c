#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_800965DC_func_80096450(s8, s8);
void func_8009732C_func_80096450(void);
s32 func_80098B28_func_80096450(void);
void func_8009ACEC_func_80096450(void);
s32 func_80102070_func_80096450(Struct_D_80129F40*,s32*,s32);
s32 func_80096450_func_800966C8();
s32 func_80102070_func_800966C8(Struct_D_80129F40*,s32*,s32);
s32 func_80102070_func_80096730(Struct_D_80129F40*,s32*,s32);
s32 func_801021C0_func_80096730();
void func_80102260_func_80096730(s32, s32);
int func_80102310_func_80096730(Struct_80102310S*, int, int, int, int, int, int);
void func_801223E8_func_800972F4(s32);
f32 func_801021B0_func_8009746C(f32);
f32 func_80102420_func_8009746C(f32);
f32 func_80102590_func_8009746C(f32);
void func_800ACAC0_func_80098A80(void);
s32 func_801021C0_func_80098A80();
void func_80103450_func_80098A80(Struct_D_80134320*, int);
s32 func_801021C0_func_80098AF0();
s32 func_80103530_func_80098B28(void);
s32 func_80098B28_func_80098B58(void);
void func_800966C8_func_80098E8C();
void func_800AADA8_func_80098E8C(void);
void func_80103298_func_80098EDC(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 func_801036B4_func_80098EDC(void*, f32, f32, f32, f32, f32, f32, f32);
s32 func_801038A8_func_80098EDC(s32);
s32 func_80096450_func_800995AC();
s32 func_80096450_func_80099650();
void func_800966C8_func_80099650();

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Requires proposals/globals-f974-u32.diff (D_8013F974/97C/980/984 u32). */






s32 func_80096450(s32 arg0) {
    s32 v1;
    arg0 /= 2;
    if (arg0 == 0) {
        arg0 = 1;
    }
    do {
        v1 = func_80102070_func_80096450(D_8013F9B0, 0, 1);
        v1 = D_80122498;
    } while (v1 < arg0);
    D_80122498 = 0;
    D_8013F974 &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    D_8013F974 |= func_800965DC_func_80096450(D_8013F988, D_8013F989);
    D_8013F974 |= func_800965DC_func_80096450(D_8013F98A, D_8013F98B) << 0x10;
    D_8013F980 = D_8013F974 >> 0x10;
    D_8013F97C = ~D_8013F970 & D_8013F974;
    D_8013F970 = D_8013F974;
    D_8013F984 = D_8013F97C >> 0x10;
    func_80098B28_func_80096450();
    D_80122488++;
    if ((*((void (**)(s32*))&D_8012247C)) != 0) {
        (*((void (**)(s32*))&D_8012247C))(&D_80122488);
    }
    if (D_80122460 != 0) {
        func_8009ACEC_func_80096450();
    }
    if (D_8013FA24 != 0 && D_8013FA24 < 0xE) {
        func_8009732C_func_80096450();
    }
    return arg0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800AF910_func_800965DC(float, float);
float func_801021B0_func_800965DC(float, float);

int func_800965DC_func_800965DC(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    Struct_D_801224CC *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)func_800AF910_func_800965DC(y, x) * D_801347D0);
    w = func_801021B0_func_800965DC(x * x + y * y, x);
    p = &D_801224CC; result = 0; while (1) { if (p->unk0 < w && w < p->unk4 && p->unk8 <= z) { result = p->unkC; break; } p++; if (p == (Struct_D_801224CC *)&D_8012263C) break; }
    return result;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800966C8(void) {
    s32 x;
    x = D_80122494;
    func_80096450_func_800966C8();
    if (x == D_80122494) {
        do {
            func_80102070_func_800966C8(D_8013F9B0, 0, 1);
        } while (x == D_80122494);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





int func_80096730(int a0, int a1, int a2) {
    char buf[0x18];
    int v;
    v = func_801021C0_func_80096730(1);
    if (a2 != 0) {
        if (a2 & 1) {
            a2++;
        }
        func_80102260_func_80096730(a1, a2);
        func_80102310_func_80096730(buf, 0, 0, a0, a1, a2, &D_80181D98);
        func_80102070_func_80096730(&D_80181D98, 0, 1);
    }
    return func_801021C0_func_80096730(v);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800967CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80096B24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097248.s")

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800972F4(void) { if (D_8013FA24 != 0) { D_8013FA24 = 0; func_801223E8_func_800972F4(D_8013FA20); } }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8009732C(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = (*((u16**)((char*)((*((char**)&D_8013FA20)))+0x8)));
    b = a + D_8013FA24 * 16;
    D_8013FA24++;
    if (D_8013FA24 >= 0xE) {
        D_8013FA24 = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800967CC_func_800973C4(char *, int, int);
void func_800ACBFC_func_800973C4(char *, int, int, int, int, int, int, int, int, int);
void func_800973C4_func_800973C4(void) {
    int v;
    if (&D_8013FA10) {} v = func_800967CC_func_800973C4(D_8CD050, 0, D_8D1210 - D_8CD050); func_800ACBFC_func_800973C4(D_8013FA10, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400); func_800967CC_func_800973C4(D_8D1BD0, *(*((s32**)&D_8013FA20)), D_8D1E20 - D_8D1BD0);
    D_8013FA24 = 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_8009746C(char *arg0, signed char *arg1, unsigned char *arg2) {
    float a;
    float b;
    float c;
    float p;
    float d;
    float scale;
    float t;
    float q;
    double k1;
    double k2;
    k1 = D_801347D8;
    k2 = D_801347E0;
    a = func_80102420_func_8009746C((*((f32*)((char*)(arg0)))) * k1 / k2);
    b = func_80102420_func_8009746C((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    c = func_80102590_func_8009746C((*((f32*)((char*)(arg0)))) * k1 / k2);
    d = func_80102590_func_8009746C((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    p = a * b;
    d = -d;
    q = c * b;
    t = p * p + d * d + q * q;
    scale = 120.0f / func_801021B0_func_8009746C(t);
    arg1[0] = p * scale;
    arg1[1] = d * scale;
    arg1[2] = q * scale;
    arg2[0] = (*((u8*)((char*)(arg0)+0x8)));
    arg2[1] = (*((u8*)((char*)(arg0)+0x9)));
    arg2[2] = (*((u8*)((char*)(arg0)+0xA)));
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800975C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097720.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097880.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097A98.s")

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f32 func_80098708(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 d;
    if (D_8013FCF4 != 0 && D_8013FCF4 < 8 && arg3 != 0) {
        return arg1;
    }
    d = arg1 - arg0;
    if (arg0 < arg1) {
        if (arg2 < d) {
            return arg0 + arg2;
        }
        return arg1;
    }
    d = -d;
    if (arg2 < d) {
        return arg0 - arg2;
    }
    return arg1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

float func_80098794(float a, float b, float c) {
    float d = b - a;
    if (a < b) {
        if (d <= c) {
            return b;
        }
        return a + c;
    }
    d = -d;
    if (d <= c) {
        return b;
    }
    return a - c;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f32 func_800987F8(f32 arg0, f32 arg1, f32 arg2) {
    f32 fv0;
    arg0 += arg2;
    if (arg0 > 360.0f) {
        arg0 -= 360.0f;
    }
    if (arg0 < 0.0f) {
        arg0 += 360.0f;
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    fv0 = arg1 - arg0;
    if (arg1 < arg0) {
        fv0 = -fv0;
    }
    if (fv0 <= arg2) {
        arg0 = arg1;
    }
    return arg0;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

float func_80098888(float arg0, float arg1, float arg2) {
    float d;
    float ad;
    float r;
    d = arg1 - arg0;
    if (arg1 < arg0) {
        if ((double)d < D_80134800) {
            d = (float)((double)d + D_80134808);
        }
    } else {
        if ((double)d > D_80134810) {
            d = (float)((double)d - D_80134818);
        }
    }
    ad = 0 < d ? d : -d;
    if (d >= 0) {
        if (ad <= arg2) r = arg1; else r = arg0 + arg2;
    } else {
        if (ad <= arg2) r = arg1; else r = arg0 - arg2;
    }
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098980.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = func_801021C0_func_80098A80(1);
    D_80122480 = arg0;
    (*((s32*)&D_8012247C)) = arg1;
    func_80103450_func_80098A80(((char*)&D_80146C50), 10);
    D_80123134 = 0;
    func_801021C0_func_80098A80(v);
    func_800ACAC0_func_80098A80();
    D_80122468 = 0;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80098AF0(int a) {
    int x;
    x = func_801021C0_func_80098AF0(1);
    D_80122484 = a;
    return func_801021C0_func_80098AF0(x);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80098B28(void) {
    int v = func_80103530_func_80098B28();
    if (v < 0) v = -v;
    return v;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80098B58(int a0) {
    return func_80098B28_func_80098B58() % (a0 + 1);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80098BAC(int arg0) {
    if (arg0 < func_80098B58(0x64)) {
        return 1;
    }
    return 0;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_80098BE4(s16 *a0, s16 *a1, s16 *a2, s16 *a3) {
    u16 in;
    u16 v;
    if (D_8013F96C != 0) {
        in = D_8013F976;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a1 = ~*a0 & v;
        *a0 = v;
        in = D_8013F982;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a3 = ~*a2 & v;
        *a2 = v;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CA88_func_80098E40();void func_8011D370();void func_80098E40_func_80098E40(char *a,int b,int c){func_8011D370(func_8011CA88_func_80098E40((*((s32*)((char*)(a)+0xC))),b,c),c);}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_80098E70(int a) {
    int old;
    D_80123138 = 0;
    old = D_8012312C;
    D_8012312C = a;
    return old;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_80098E8C(void) {
    func_800966C8_func_80098E8C(1);
    (*((u16*)((char*)(&D_80122450)))) = (*((u16*)((char*)(&D_80122450)+0x2))) = 0;
    D_80122464 = 0;
    D_8012312C = -1;
    func_800AADA8_func_80098E8C();
    func_800966C8_func_80098E8C(1);
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_80098EDC(void) {
    func_801036B4_func_80098EDC(&D_8013F6C8, 0.0f, (f32) D_80122420, 0.0f, (f32) D_80122424, -1.0f, 10.0f, 1.0f);
    func_80103298_func_80098EDC(&D_8013F710, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01030040; _g->w1 = (s32) &D_8013F6C8; }
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01010040; _g->w1 = (s32) &D_8013F710; }
    func_801038A8_func_80098EDC(&D_8013F750);
    { Gfx *_g = D_801696C8++; _g->w0 = 0x01020040; _g->w1 = (s32) &D_13F750; }
    { Gfx *_g = D_801696C8++; _g->w0 = 0xED000000 | (((s32) ((f32) D_8012242C * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122430 * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) D_80122434 * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122438 * 4.0f) & 0xFFF); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099130.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800993A8.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800995AC(int arg0, int arg1) {
    int i;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = D_80122420;
    D_80122450.unkA = D_80122424;
    (*((char*)&(D_80122450.unkC))) = 0;
    (*((char*)&(D_80122450.unkD))) = 0;
    (*((char*)&(D_80122450.unkE))) = 0;
    D_80122450.unkF = 0xFF;
    (*((u16*)&(D_80122450.unk0))) = 0xFF;
    D_8012312C = arg0;
    i = 0xFF;
    do {
        D_80122450.unkF = i;
        func_80096450_func_800995AC(1);
        i -= arg1;
    } while (i > 0);
    (*((u16*)&(D_80122450.unk0))) = 0;
    func_80096450_func_800995AC(1);
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_80099650(int arg0) {
    int i;
    int saved;
    if (D_8012312C != -1) {
        saved = D_80123134;
        D_80123134 = 0;
        D_80122450.unk2 = 0;
        D_80122450.unk4 = 0;
        D_80122450.unk6 = 0;
        D_80122450.unk8 = D_80122420;
        D_80122450.unkA = D_80122424;
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
        D_80122450.unk0 = 0xFF;
        i = 0;
        do {
            D_80122450.unkF = i;
            func_80096450_func_80099650(1);
            i += arg0;
        } while (i < 0xFF);
        D_80122450.unk0 = 0;
        D_8012312C = -1;
        func_800966C8_func_80099650(1);
        D_80123134 = saved;
    }
}
