#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800F9840_func_800F98D8(char*,s32);
void func_800F992C_func_800F9960(char*);
void func_800F99A8_func_800F9A60(char*);
void func_800F9AA8_func_800F9B34(char*);
void func_800F9B7C_func_800F9BFC(char*);
void func_800F9C44_func_800F9E58(char*);
void func_800FB548_func_800FAD88();
void func_800FB548_func_800FB21C();
void func_800FB4A8_func_800FB548(u8*, f32*, f32);
void func_800DC480_func_800FB548(void);
void func_800DEDE8_func_800FB548(void);
f32 sqrtf_func_800FB548(f32);
void func_800E83B4_func_800FC374();
s32 func_800FC52C_func_800FC374();
void func_800FE04C_func_800FDF94(char*,s32);
void func_800FE52C_func_800FDF94(void);
void func_800FDF08_func_800FE04C(s32);
void func_800FE720_func_800FE04C(char*,s32);
void func_800DC350_func_800FE04C();
void func_800DC480_func_800FE04C(void);
void func_800DE5E0_func_800FE04C(void);
void func_800DED20_func_800FE04C();
s32 func_800ED978_func_800FE04C();
void func_800FD0E8_func_800FE04C(void*, void**);
f32 sqrtf_func_800FE04C(f32);
s32 gamePlaySound_func_800FE52C();
void gameSpawnEffectWithMatchEventLog_func_800FE52C(u16, u16, u16, s32, s32, s32, s32, f32, s32, s32);
s32 func_8011D6EC_func_800FE52C(void*, void*);
void func_800FE720_func_800FE840(char*,s32);
s32 func_800FF2F8_func_800FF12C(Struct_801224C0*,f32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F9840(char *arg0, int arg1) {
    int i;
    (*((u16*)((char*)(arg0)+0xA2))) = 0; (*((u16*)((char*)(arg0)+0xA4))) = 0; (*((u8*)((char*)(arg0)+0xA8))) = 0;
    for (i = 0; i < 9; i++) {
        ((u8*)((char*)(arg0)+0xA9))[i] = ((u8 (*)[9])((char*)(&D_8020FE80)+0x114))[arg1][i];
        ((u8*)((char*)(arg0)+0xB2))[i] = ((u8 (*)[9])((char*)(&D_8020FE80)+0x126))[arg1][i];
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800F98D8(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_800F9840_func_800F98D8(&D_8020AEA8[i], i);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F992C(char *arg0) {
    (*((u8*)((char*)(arg0)))) = 0;
    (*((u8*)((char*)(arg0)+0x1))) = 0;
    (*((u8*)((char*)(arg0)+0x2))) = 0;
    (*((u8*)((char*)(arg0)+0x3))) = 0;
    (*((u8*)((char*)(arg0)+0x4))) = 0;
    (*((u8*)((char*)(arg0)+0x5))) = 0;
    (*((u8*)((char*)(arg0)+0x6))) = 0;
    (*((u8*)((char*)(arg0)+0x7))) = 0;
    (*((u8*)((char*)(arg0)+0x8))) = 0;
    (*((u8*)((char*)(arg0)+0x9))) = 0;
    (*((s16*)((char*)(arg0)+0xA))) = 0;
    (*((s16*)((char*)(arg0)+0xC))) = 0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F9960(void) { Struct_8020AEA8 *p;
p = &D_8020AEA8[0]; do {
func_800F992C_func_800F9960(p);
p++;
} while (p != (Struct_8020AEA8 *)&D_8020B4A0[0]); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F99A8(char *arg0) {
    (*((u8*)((char*)(arg0)+0x24))) = 0;
    (*((u8*)((char*)(arg0)+0x25))) = 0;
    (*((u8*)((char*)(arg0)+0x26))) = 0;
    (*((u8*)((char*)(arg0)+0x28))) = 0;
    (*((u16*)((char*)(arg0)+0x30))) = 0;
    (*((u16*)((char*)(arg0)+0x32))) = 0;
    (*((u16*)((char*)(arg0)+0x34))) = 0;
    (*((u16*)((char*)(arg0)+0x36))) = 0;
    (*((u16*)((char*)(arg0)+0x38))) = 0;
    (*((u16*)((char*)(arg0)+0x3A))) = 0;
    (*((u16*)((char*)(arg0)+0x3C))) = 0;
    (*((u16*)((char*)(arg0)+0x3E))) = 0;
    (*((u8*)((char*)(arg0)+0x40))) = 0;
    (*((u16*)((char*)(arg0)+0x42))) = 0;
    (*((u16*)((char*)(arg0)+0x44))) = 0;
    (*((u16*)((char*)(arg0)+0x46))) = 0;
    (*((u16*)((char*)(arg0)+0x48))) = 0;
    (*((u16*)((char*)(arg0)+0x4A))) = 0;
    (*((u8*)((char*)(arg0)+0x4C))) = 0;
    (*((u16*)((char*)(arg0)+0x4E))) = 0;
    (*((u16*)((char*)(arg0)+0x50))) = 0;
    (*((u8*)((char*)(arg0)+0x52))) = 0;
    (*((u8*)((char*)(arg0)+0x53))) = 0;
    (*((s32*)((char*)(arg0)+0x54))) = 0;
    (*((s32*)((char*)(arg0)+0x58))) = 0;
    (*((u8*)((char*)(arg0)+0x5C))) = 0;
    (*((u8*)((char*)(arg0)+0x5D))) = 0;
    (*((u16*)((char*)(arg0)+0x5E))) = 0;
    (*((u8*)((char*)(arg0)+0x60))) = 0;
    (*((u16*)((char*)(arg0)+0x62))) = 0;
    (*((u16*)((char*)(arg0)+0x64))) = 0;
    (*((u8*)((char*)(arg0)+0x66))) = 0;
    (*((u8*)((char*)(arg0)+0x67))) = 0;
    (*((u8*)((char*)(arg0)+0x68))) = 0;
    (*((u16*)((char*)(arg0)+0x6A))) = 0;
    (*((u8*)((char*)(arg0)+0x6C))) = 0;
    (*((u8*)((char*)(arg0)+0x6D))) = 0;
    (*((u8*)((char*)(arg0)+0x6E))) = 0;
    (*((f32*)((char*)(arg0)+0x10))) = 0.0f;
    (*((f32*)((char*)(arg0)+0x14))) = 0.0f;
    (*((f32*)((char*)(arg0)+0x18))) = 0.0f;
    (*((f32*)((char*)(arg0)+0x1C))) = 0.0f;
    (*((f32*)((char*)(arg0)+0x20))) = 0.0f;
    (*((f32*)((char*)(arg0)+0x2C))) = 0.0f;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F9A60(void) {
    Struct_8020AEA8 *p = &D_8020AEA8, *end = &D_8020B4A0;
    do {
        func_800F99A8_func_800F9A60(p);
        p++;
    } while (p != end);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F9AA8(char *a0) {
    (*((u8*)((char*)(a0)+0x6F))) = 0; (*((u8*)((char*)(a0)+0x70))) = 0; (*((u8*)((char*)(a0)+0x71))) = 0; (*((u16*)((char*)(a0)+0x72))) = 0;
    (*((u8*)((char*)(a0)+0x74))) = 0; (*((u8*)((char*)(a0)+0x75))) = 0; (*((u8*)((char*)(a0)+0x76))) = 0; (*((u8*)((char*)(a0)+0x77))) = 0;
    (*((u8*)((char*)(a0)+0x78))) = 0; (*((u8*)((char*)(a0)+0x79))) = 0; (*((u8*)((char*)(a0)+0x7A))) = 0; (*((u16*)((char*)(a0)+0x7C))) = 0;
    (*((s32*)((char*)(a0)+0x80))) = 0; (*((u16*)((char*)(a0)+0x84))) = 0; (*((u8*)((char*)(a0)+0x86))) = 0; (*((u8*)((char*)(a0)+0x87))) = 0;
    (*((u8*)((char*)(a0)+0x88))) = 0; (*((u8*)((char*)(a0)+0x89))) = 0; (*((u8*)((char*)(a0)+0x8A))) = 0; (*((u8*)((char*)(a0)+0x8B))) = 0;
    (*((u16*)((char*)(a0)+0x8C))) = 0; (*((u16*)((char*)(a0)+0x8E))) = 0; (*((u16*)((char*)(a0)+0x90))) = 0; (*((u16*)((char*)(a0)+0x92))) = 0;
    (*((u16*)((char*)(a0)+0x94))) = 0; (*((u16*)((char*)(a0)+0x96))) = 0; (*((u16*)((char*)(a0)+0x98))) = 0; (*((u16*)((char*)(a0)+0x9A))) = 0;
    (*((u16*)((char*)(a0)+0x9C))) = 0; (*((u16*)((char*)(a0)+0x9E))) = 0; (*((u8*)((char*)(a0)+0xA0))) = 0;
    (*((s32*)((char*)(a0)+0x2F0))) = 0; (*((s32*)((char*)(a0)+0x2F4))) = 0; (*((s32*)((char*)(a0)+0x2F8))) = 0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F9B34(void) {
    char *p; char *end;
    p = (char *)D_8020AEA8; end = (char *)&D_8020B4A0;
    do { func_800F9AA8_func_800F9B34(p); p += 0x2FC; } while (p != end);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F9B7C(char*a){(*((s32*)((char*)(a)+0x180)))=0;(*((s32*)((char*)(a)+0x184)))=0;(*((s32*)((char*)(a)+0x188)))=0;(*((s32*)((char*)(a)+0x18C)))=0;(*((s32*)((char*)(a)+0x190)))=0;(*((s32*)((char*)(a)+0x194)))=0;(*((s32*)((char*)(a)+0x198)))=0;(*((s32*)((char*)(a)+0x19C)))=0;(*((s32*)((char*)(a)+0x1A0)))=0;(*((s32*)((char*)(a)+0x1A4)))=0;(*((s16*)((char*)(a)+0x1A8)))=0;(*((s16*)((char*)(a)+0x1AA)))=0;(*((s32*)((char*)(a)+0x1AC)))=0;(*((s32*)((char*)(a)+0x1B0)))=0;(*((s32*)((char*)(a)+0x1B4)))=0;(*((s32*)((char*)(a)+0x1B8)))=0;(*((s32*)((char*)(a)+0x1BC)))=0;(*((s32*)((char*)(a)+0x1C0)))=0;(*((s32*)((char*)(a)+0x1C4)))=0;(*((s32*)((char*)(a)+0x1C8)))=0;(*((s32*)((char*)(a)+0x1CC)))=0;(*((s32*)((char*)(a)+0x1D0)))=0;(*((s16*)((char*)(a)+0x1D4)))=0;(*((s16*)((char*)(a)+0x1D6)))=0;(*((s32*)((char*)(a)+0x1D8)))=0;(*((s32*)((char*)(a)+0x1DC)))=0;(*((s32*)((char*)(a)+0x1E0)))=0;(*((s32*)((char*)(a)+0x1E4)))=0;(*((s32*)((char*)(a)+0x1E8)))=0;(*((s32*)((char*)(a)+0x1EC)))=0;(*((s32*)((char*)(a)+0x1F0)))=0;}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F9BFC(void) {
    char *p = &D_8020AEA8, *end = &D_8020B4A0;
    do {
        func_800F9B7C_func_800F9BFC(p);
        p += 0x2FC;
    } while (p != end);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F9C44(char *a0) {
    (*((u8*)((char*)(a0)))) = 0;
    (*((u8*)((char*)(a0)+0x1))) = 0;
    (*((u8*)((char*)(a0)+0x2))) = 0;
    (*((s16*)((char*)(a0)+0x4))) = 0;
    (*((s16*)((char*)(a0)+0x6))) = 0;
    (*((s32*)((char*)(a0)+0x8))) = 0;
    (*((s32*)((char*)(a0)+0xC))) = 0;
    (*((s32*)((char*)(a0)+0x10))) = 0;
    (*((s16*)((char*)(a0)+0x14))) = 0;
    (*((s16*)((char*)(a0)+0x16))) = 0;
    (*((u8*)((char*)(a0)+0x18))) = 0;
    (*((u8*)((char*)(a0)+0x19))) = 0;
    (*((s16*)((char*)(a0)+0x1A))) = 0;
    (*((s16*)((char*)(a0)+0x1C))) = 0;
    (*((s16*)((char*)(a0)+0x1E))) = 0;
    (*((s16*)((char*)(a0)+0x20))) = 0;
    (*((s16*)((char*)(a0)+0x22))) = 0;
    (*((u8*)((char*)(a0)+0x24))) = 0;
    (*((u8*)((char*)(a0)+0x25))) = 0;
    (*((u8*)((char*)(a0)+0x26))) = 0;
    (*((u8*)((char*)(a0)+0x27))) = 0;
    (*((u8*)((char*)(a0)+0x28))) = 0;
    (*((u8*)((char*)(a0)+0x29))) = 0;
    (*((u8*)((char*)(a0)+0x2A))) = 0;
    (*((u8*)((char*)(a0)+0x2B))) = 0;
    (*((u8*)((char*)(a0)+0x2C))) = 0;
    (*((u8*)((char*)(a0)+0x2D))) = 0;
    (*((u8*)((char*)(a0)+0x2E))) = 0;
    (*((s16*)((char*)(a0)+0x30))) = 0;
    (*((s16*)((char*)(a0)+0x32))) = 0;
    (*((u8*)((char*)(a0)+0x34))) = 0;
    (*((u8*)((char*)(a0)+0x35))) = 0;
    (*((u8*)((char*)(a0)+0x36))) = 0;
    (*((u8*)((char*)(a0)+0x37))) = 0;
    (*((u8*)((char*)(a0)+0x38))) = 0;
    (*((u8*)((char*)(a0)+0x39))) = 0;
    (*((u8*)((char*)(a0)+0x3A))) = 0;
    (*((u8*)((char*)(a0)+0x3B))) = 0;
    (*((u8*)((char*)(a0)+0x3C))) = 0;
    (*((s16*)((char*)(a0)+0x3E))) = 0;
    (*((u8*)((char*)(a0)+0x40))) = 0;
    (*((u8*)((char*)(a0)+0x41))) = 0;
    (*((s16*)((char*)(a0)+0x42))) = 0;
    (*((u8*)((char*)(a0)+0x44))) = 0;
    (*((u8*)((char*)(a0)+0x45))) = 0;
    (*((u8*)((char*)(a0)+0x46))) = 0;
    (*((u8*)((char*)(a0)+0x47))) = 0;
    (*((s16*)((char*)(a0)+0x48))) = 0;
    (*((u8*)((char*)(a0)+0x4A))) = 0;
    (*((u8*)((char*)(a0)+0x4B))) = 0;
    (*((u8*)((char*)(a0)+0x4C))) = 0;
    (*((u8*)((char*)(a0)+0x4D))) = 0;
    (*((u8*)((char*)(a0)+0x4E))) = 0;
    (*((u8*)((char*)(a0)+0x4F))) = 0;
    (*((u8*)((char*)(a0)+0x50))) = 0;
    (*((u8*)((char*)(a0)+0x51))) = 0;
    (*((u8*)((char*)(a0)+0x52))) = 0;
    (*((s32*)((char*)(a0)+0x54))) = 0;
    (*((u8*)((char*)(a0)+0x58))) = 0;
    (*((s32*)((char*)(a0)+0x5C))) = 0;
    (*((s32*)((char*)(a0)+0x60))) = 0;
    (*((s32*)((char*)(a0)+0x64))) = 0;
    (*((s32*)((char*)(a0)+0x68))) = 0;
    (*((s32*)((char*)(a0)+0x6C))) = 0;
    (*((s32*)((char*)(a0)+0x70))) = 0;
    (*((u8*)((char*)(a0)+0x78))) = 0;
    (*((u8*)((char*)(a0)+0x79))) = 0;
    (*((u8*)((char*)(a0)+0x7A))) = 0;
    (*((u8*)((char*)(a0)+0x7B))) = 0;
    (*((u8*)((char*)(a0)+0x7C))) = 0;
    (*((u8*)((char*)(a0)+0x7D))) = 0;
    (*((s16*)((char*)(a0)+0x7E))) = 0;
    (*((u8*)((char*)(a0)+0x80))) = 0;
    (*((s16*)((char*)(a0)+0x82))) = 0;
    (*((s16*)((char*)(a0)+0x84))) = 0;
    (*((u8*)((char*)(a0)+0x86))) = 0;
    (*((s16*)((char*)(a0)+0x88))) = 0;
    (*((s16*)((char*)(a0)+0x8A))) = 0;
    (*((s16*)((char*)(a0)+0x8C))) = 0;
    (*((s16*)((char*)(a0)+0x8E))) = 0;
    (*((s16*)((char*)(a0)+0x90))) = 0;
    (*((s32*)((char*)(a0)+0x94))) = 0;
    (*((s32*)((char*)(a0)+0x98))) = 0;
    (*((s32*)((char*)(a0)+0x9C))) = 0;
    (*((u8*)((char*)(a0)+0xF0))) = 0;
    (*((u8*)((char*)(a0)+0x144))) = 0;
    (*((u8*)((char*)(a0)+0x145))) = 0;
    (*((s32*)((char*)(a0)+0x148))) = 0;
    (*((s32*)((char*)(a0)+0x14C))) = 0;
    (*((s32*)((char*)(a0)+0x150))) = 0;
    (*((s32*)((char*)(a0)+0x154))) = 0;
    (*((s32*)((char*)(a0)+0x158))) = 0;
    (*((u8*)((char*)(a0)+0x15C))) = 0;
    (*((s32*)((char*)(a0)+0x1A8))) = 0;
    (*((s32*)((char*)(a0)+0x1AC))) = 0;
    (*((s32*)((char*)(a0)+0x1E0))) = 0;
    (*((u8*)((char*)(a0)+0x2EC))) = 0;
    (*((u8*)((char*)(a0)+0x2ED))) = 0;
    (*((s32*)((char*)(a0)+0x3FC))) = 0;
    (*((u8*)((char*)(a0)+0x2EE))) = 0;
    (*((u8*)((char*)(a0)+0x2EF))) = 0;
    (*((s32*)((char*)(a0)+0x2F0))) = 0;
    (*((s32*)((char*)(a0)+0x2F4))) = 0;
    (*((s32*)((char*)(a0)+0x2F8))) = 0;
    (*((u8*)((char*)(a0)+0x401))) = 0;
    (*((u8*)((char*)(a0)+0x402))) = 0;
    (*((u8*)((char*)(a0)+0x403))) = 0;
    (*((s16*)((char*)(a0)+0x404))) = 0;
    (*((s16*)((char*)(a0)+0x406))) = 0;
    (*((u8*)((char*)(a0)+0x408))) = 0;
    (*((u8*)((char*)(a0)+0x409))) = 0;
    (*((u8*)((char*)(a0)+0x40A))) = 0;
    (*((u8*)((char*)(a0)+0x40B))) = 0;
    (*((u8*)((char*)(a0)+0x40C))) = 0;
    (*((s32*)((char*)(a0)+0x410))) = 0;
    (*((s32*)((char*)(a0)+0x414))) = 0;
    (*((s32*)((char*)(a0)+0x418))) = 0;
    (*((s32*)((char*)(a0)+0x41C))) = 0;
    (*((s32*)((char*)(a0)+0x420))) = 0;
    (*((s32*)((char*)(a0)+0x424))) = 0;
    (*((s32*)((char*)(a0)+0x428))) = 0;
    (*((s32*)((char*)(a0)+0x42C))) = 0;
    (*((s32*)((char*)(a0)+0x430))) = 0;
    (*((s32*)((char*)(a0)+0x450))) = 0;
    (*((s32*)((char*)(a0)+0x454))) = 0;
    (*((u8*)((char*)(a0)+0x458))) = 0;
    (*((u8*)((char*)(a0)+0x459))) = 0;
    (*((f32*)((char*)(a0)+0x194))) = 0;
    (*((f32*)((char*)(a0)+0x198))) = 0;
    (*((f32*)((char*)(a0)+0x19C))) = 0;
    (*((f32*)((char*)(a0)+0x1A0))) = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800F9E58(void) {
    char *p;
    char *end;
    p = ((char*)&D_8020B780); end = ((char*)&D_8020C038);
    do {
        func_800F9C44_func_800F9E58(p);
        p += 0x45C;
    } while (p != end);
}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800F9EA0, 1632B. No prototype in prototypes.h;
 * definition void(void). Match-state reset: zeroes the
 * s16s at D_8020AE88/AE8A/AE8C/AE8E (declared u8/char in
 * globals.h, stored with sh in asm), a long list of s32
 * globals in the D_8020C038..D_8020C100 and
 * D_8020C180..D_8020C26E ranges (s16 D_8020C260, bytes
 * D_8020C262..D_8020C26E), the s32 ranges
 * D_8020C190..D_8020C1D0 and D_8020C1D0..D_8020C210 by
 * pointer loop, and the s16 pairs D_8020C118/C110/C114/
 * C11C (zero) and D_8020C10C (3, 3). Then, for each of
 * the two fighters (B = D_8020B780 stride 0x45C until
 * D_8020C038, R = D_8020AEA8 stride 0x2FC, S =
 * &D_8020FE80 stride 9): clears R bytes +0x25C..+0x27B
 * and +0x27C..+0x29B, sets R bytes +0x2C6..+0x2E5 and
 * +0x2E6..+0x2EF to 0xFF, copies 9 bytes S+0x114.. to
 * R+0xA9.. and S+0x126.. to R+0xB2.., zeroes s32s at
 * B+0xA0..+0xEC step 4 (+0x9C base) and B+0xF4..+0x140
 * step 4, and eight groups of s32s at B+0x2FC/+0x300/
 * +0x304/+0x308 and B+0x37C/+0x380/+0x384/+0x388,
 * each group stepping 0x10. Then for each R again:
 * zeroes s32s R+0xBC..R+0x110 step 4, s16 R+0x154,
 * s32s R+0x178/R+0x17C, and four groups of s32s at
 * R+0x114/+0x118/+0x11C/+0x120 (step 0x10) with s16s
 * at R+0x156/+0x158/+0x15A/+0x15C (step 8). Finally
 * zeroes s32 globals D_8020C270..D_8020C300 (with the
 * D_8020C2E8/C2F0/C2F8 pairs) and calls func_800F98D8,
 * func_800F9960, func_800F9A60, func_800F9B34,
 * func_800F9BFC and func_800F9E58. Globals absent from
 * globals.h are local externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_8020AE90;
extern s32 D_8020AE94;
extern s32 D_8020AE98;
extern s32 D_8020C058;
extern s32 D_8020C074;
extern s32 D_8020C078;
extern s32 D_8020C0BC;
extern s32 D_8020C0C4;
extern s32 D_8020C0CC;
extern s32 D_8020C0D0;
extern s32 D_8020C0D8;
extern s32 D_8020C0DC;
extern s32 D_8020C0E0;
extern s32 D_8020C0E4;
extern s32 D_8020C0E8;
extern s32 D_8020C0EC;
extern s32 D_8020C0F8;
extern s32 D_8020C0FC;
extern s32 D_8020C100;
extern s32 D_8020C180;
extern s32 D_8020C188;
extern s32 D_8020C234;
extern s32 D_8020C23C;
extern s32 D_8020C240;
extern s32 D_8020C244;
extern s32 D_8020C248;
extern s32 D_8020C24C;
extern s32 D_8020C258;
extern s32 D_8020C270;
extern s32 D_8020C284;
extern s32 D_8020C28C;
extern s32 D_8020C290;
extern s32 D_8020C2C4;
extern s32 D_8020C300;
extern s8 D_8020C266;
extern s8 D_8020C267;
extern s8 D_8020C26A;
extern s32 D_8020C2E8[];
extern s32 D_8020C2F0[];

void func_800F9EA0(void) {
    char *p;
    char *b;
    char *r;
    char *s;
    s32 i;

    *(s16 *)&D_8020AE88 = 0;
    *(s16 *)&D_8020AE8A = 0;
    *(s16 *)&D_8020AE8C = 0;
    *(s16 *)&D_8020AE8E = 0;
    D_8020C038 = 0;
    D_8020AE9C = 0;
    D_8020C048 = 0;
    D_8020C04C = 0;
    D_8020C040 = 0;
    D_8020C050 = 0;
    D_8020C054 = 0;
    D_8020C058 = 0;
    D_8020C05C = 0;
    D_8020C060 = 0;
    D_8020C064 = 0;
    ((s32 *)&D_8020C068)[0] = 0;
    ((s32 *)&D_8020C068)[1] = 0;
    D_8020AE90 = 0;
    D_8020AE94 = 0;
    D_8020AE98 = 0;
    D_8020C070 = 0;
    D_8020C074 = 0;
    D_8020C078 = 0;
    D_8020C07C = 0;
    D_8020C080 = 0;
    D_8020C084 = 0;
    D_8020C088 = 0;
    D_8020C08C = 0;
    D_8020C090 = 0;
    D_8020C094 = 0;
    D_8020C09C = 0;
    D_8020C0A0 = 0;
    D_8020C0A4 = 0;
    D_8020C0A8 = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C0BC = 0;
    D_8020C0C0 = 0;
    D_8020C0C4 = 0;
    D_8020C0C8 = 0;
    D_8020C0CC = 0;
    D_8020C0D0 = 0;
    D_8020C0D4 = 0;
    D_8020C0D8 = 0;
    D_8020C0DC = 0;
    D_8020C0E0 = 0;
    D_8020C0E4 = 0;
    D_8020C0E8 = 0;
    D_8020C0EC = 0;
    D_8020C0F0 = 0;
    D_8020C0F4 = 0;
    D_8020C0F8 = 0;
    D_8020C0FC = 0;
    D_8020C100 = 0;
    D_8020C180 = 0;
    D_8020C184 = 0;
    D_8020C188 = 0;
    for (p = (char *)D_8020C190; p < (char *)D_8020C1D0; p += 4) {
            *(s32 *)p = 0;
        }
    for (p = (char *)D_8020C1D0; p < (char *)&D_8020C210; p += 4) {
            *(s32 *)p = 0;
        }
    D_8020C210 = 0;
    D_8020C214 = 0;
    D_8020C218 = 0;
    D_8020C21C = 0;
    D_8020C220 = 0;
    D_8020C224 = 0;
    D_8020C228 = 0;
    D_8020C22C = 0;
    D_8020C230 = 0;
    D_8020C234 = 0;
    D_8020C238 = 0;
    D_8020C23C = 0;
    D_8020C240 = 0;
    D_8020C244 = 0;
    D_8020C248 = 0;
    D_8020C24C = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C258 = 0;
    D_8020C25C = 0;
    D_8020C260 = 0;
    D_8020C262 = 0;
    D_8020C263 = 0;
    D_8020C264 = 0;
    D_8020C265 = 0;
    D_8020C266 = 0;
    D_8020C267 = 0;
    D_8020C268 = 0;
    D_8020C269 = 0;
    D_8020C26A = 0;
    D_8020C26B = 0;
    D_8020C26C = 0;
    D_8020C26D = 0;
    D_8020C26E = 0;
    D_8020C118[0] = 0;
    D_8020C118[1] = 0;
    D_8020C110[0] = 0;
    D_8020C114[0] = 0;
    D_8020C110[1] = 0;
    D_8020C114[1] = 0;
    D_8020C10C[0] = 3;
    D_8020C11C[0] = 0;
    D_8020C10C[1] = 3;
    D_8020C11C[1] = 0;
    for (b = (char *)D_8020B780, r = (char *)D_8020AEA8,
                 s = (char *)&D_8020FE80;
             (u32)b < (u32)&D_8020C038; b += 0x45C, r += 0x2FC, s += 9) {
            for (i = 1; i <= 0x20; i++) {
                r[i + 0x25B] = 0;
                r[i + 0x27B] = 0;
                r[i + 0x2C5] = 0xFF;
            }
            for (i = 1; i <= 0xA; i++) {
                r[i + 0x2E5] = 0xFF;
            }
            for (i = 0; i < 9; i++) {
                r[0xA9 + i] = s[0x114 + i];
                r[0xB2 + i] = s[0x126 + i];
            }
            for (i = 1; i <= 0x14; i++) {
                *(s32 *)(b + i * 4 + 0x9C) = 0;
                *(s32 *)(b + i * 4 + 0xF0) = 0;
            }
            for (i = 0; i < 8; i++) {
                *(s32 *)(b + i * 0x10 + 0x300) = 0;
                *(s32 *)(b + i * 0x10 + 0x380) = 0;
                *(s32 *)(b + i * 0x10 + 0x304) = 0;
                *(s32 *)(b + i * 0x10 + 0x308) = 0;
                *(s32 *)(b + i * 0x10 + 0x384) = 0;
                *(s32 *)(b + i * 0x10 + 0x388) = 0;
                *(s32 *)(b + i * 0x10 + 0x2FC) = 0;
                *(s32 *)(b + i * 0x10 + 0x37C) = 0;
            }
        }
    for (r = (char *)D_8020AEA8; r != (char *)D_8020B4A0; r += 0x2FC) {
            *(s32 *)(r + 0xBC) = 0;
            *(s32 *)(r + 0xC0) = 0;
            *(s32 *)(r + 0xC4) = 0;
            *(s32 *)(r + 0xC8) = 0;
            *(s32 *)(r + 0xCC) = 0;
            *(s32 *)(r + 0xD0) = 0;
            *(s32 *)(r + 0xD4) = 0;
            *(s32 *)(r + 0xD8) = 0;
            *(s32 *)(r + 0xDC) = 0;
            *(s32 *)(r + 0xE0) = 0;
            *(s32 *)(r + 0xE4) = 0;
            *(s32 *)(r + 0xE8) = 0;
            *(s32 *)(r + 0xEC) = 0;
            *(s32 *)(r + 0xF0) = 0;
            *(s32 *)(r + 0xF4) = 0;
            *(s32 *)(r + 0xF8) = 0;
            *(s32 *)(r + 0xFC) = 0;
            *(s32 *)(r + 0x100) = 0;
            *(s32 *)(r + 0x104) = 0;
            *(s32 *)(r + 0x108) = 0;
            *(s32 *)(r + 0x10C) = 0;
            *(s32 *)(r + 0x110) = 0;
            *(s16 *)(r + 0x154) = 0;
            *(s32 *)(r + 0x178) = 0;
            *(s32 *)(r + 0x17C) = 0;
            for (i = 0; i < 4; i++) {
                *(s32 *)(r + i * 0x10 + 0x114) = 0;
                *(s16 *)(r + i * 8 + 0x156) = 0;
                *(s32 *)(r + i * 0x10 + 0x118) = 0;
                *(s16 *)(r + i * 8 + 0x158) = 0;
                *(s32 *)(r + i * 0x10 + 0x11C) = 0;
                *(s16 *)(r + i * 8 + 0x15A) = 0;
                *(s32 *)(r + i * 0x10 + 0x120) = 0;
                *(s16 *)(r + i * 8 + 0x15C) = 0;
            }
        }
    D_8020C270 = 0;
    D_8020C274 = 0;
    D_8020C278 = 0;
    D_8020C27C = 0;
    D_8020C280 = 0;
    D_8020C284 = 0;
    D_8020C288 = 0;
    D_8020C28C = 0;
    D_8020C290 = 0;
    D_8020C294 = 0;
    D_8020C298 = 0;
    D_8020C2C0 = 0;
    D_8020C2C4 = 0;
    D_8020C2C8 = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C2D8 = 0;
    D_8020C2DC = 0;
    D_8020C2E0 = 0;
    D_8020C2E4 = 0;
    D_8020C2E8[0] = 0;
    D_8020C2E8[1] = 0;
    D_8020C2F0[0] = 0;
    D_8020C2F0[1] = 0;
    D_8020C2F8[0] = 0;
    D_8020C2F8[1] = 0;
    D_8020C300 = 0;
    func_800F98D8();
    func_800F9960();
    func_800F9A60();
    func_800F9B34();
    func_800F9BFC();
    func_800F9E58();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9EA0.s")
#endif

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FA500, 2184B. Prototype s32(void) in
 * prototypes.h. func_800FAE5C/func_800FB998 absent from
 * prototypes.h and D_80130650/D_8013F9A0/D_8020FFF4 from
 * globals.h, local externs.
 *
 * Round-end / KO transition check; returns 1 when no
 * transition runs, 0 after running it. Gates, in order:
 * !(D_801224A4 & 0x40000000);
 * (D_8020AD5C->unk104 & 0xC800000) == 0xC800000; when
 * (D_8020AD6C->unk104 & 0x8800000) != 0x8800000, sets
 * unk104 |= 0x8000000 and returns 1. Sets unk104 |=
 * 0x400000 on both. Then !(D_8020AD60->unk7A & 8),
 * D_8020AD6C->unk0 >= 0, !(D_8020AD74->unk2 & 8), and
 * (unk120 or unk158 of D_8020AD6C per unk104 &
 * 0x4000000) + D_8020AD5C->unk120 >= D_8020AD5C->unk16C
 * (unsigned) with ((unk4 pair 0xD/0x89) or
 * D_8020AD64->unk4 == 0xA0 or D_8020AD6C->unk15C >=
 * *(s16 *)((char *)D_8020AD5C + 0x164) - 0x96) and
 * func_8009A5D8(D_8020AD5C, D_8020AD6C) != 0.
 * func_80098E40(D_8020AD6C, unk114, &D_8013F9A0);
 * state = func_800FB21C(): 1 sets D_8020AD60->unk24 |= 1
 * for unk4 pair 0xD/0x91 and returns 1. Otherwise
 * func_800FB548(1) and return 1 when the opponent record
 * is in a listed state: D_8020FED4 != 0 form excludes
 * D_8020AD64->unk4 == 0x71, D_8020FED4 == 0 form
 * excludes 0x78/0x7A; listed is D_8020AD74->unk148 != 0,
 * unk78 & 4, or unk4 in {0x45, 0x46, 0x4A, 0x4B,
 * 0x39..0x42}.
 * Then requires D_80130650[(D_8020AD5C->unk126 * 6 +
 * D_8020AD6C->unk124) & 0xFFFF] == 0,
 * func_800FAD88(0) != 1 and func_800FAE5C() != 1, else
 * return 1. Transition: D_8020AD60->unk7A |= 8, unk76
 * bit 0x10 from D_8020AD74->unk26 >> 3, func_800DC480(),
 * func_800DE5E0(), func_800DED20(), func_800DC480(),
 * D_8020AD6C->unk2C1 = 1, D_8020AD70->unk24 &= 0x7F,
 * D_8020AD74->unk25 |= 0x20, byte +0x24 = D_8020AE9C,
 * unk42 = D_8020AD5C->unk11C. state == 0x80: when
 * D_8020AD74->unk2F8 & 8, zeroes D_8020AD60 unk18/unk14/
 * unk10, D_8020AD5C->unk2B9 = D_8020AD70->unk84 * 0xF / 2,
 * D_8020AD64->unk37C[7] = 1, return 1; else when unk2F0
 * & 0x80 clears it, unk37C[7] = 0,
 * gameStartLoadedSequence(), D_8020AD6C->unk2B9 = 0;
 * then the common tail. Otherwise: unk2F0/unk2F4 |=
 * 0x100000 and unk41C = 0xA on D_8020AD74 when
 * D_8020AD64->unk2F8 & 0x20 and unk4 == 0x94;
 * func_800FB548(0, &D_8020AD74, &D_8020AD70,
 * &D_8020AD5C), func_800F5A8C(), func_800F33A8(),
 * D_8020AD70->unk26 = 0 unless D_8020AD74->unk49 & 4,
 * unk25 |= 0x20 when (unk19 & 1) and unk30 == 0,
 * func_800FB998(), unk104 |= 0x4000 and
 * D_8020AD74->unk78 &= 0xF8 when D_8020AD6C unk4 ==
 * 0x14 and unk27C != 0, unk79 &= 0xEF (then |= 0x10 with
 * unk49 = (unk49 & 0xFC) | 2 for unk4 pair 4/0x95),
 * D_8020AD70 byte +0x74 = 6 when
 * D_8020AD68->unk118[D_8020AD64->unk4] & 4. Mode from
 * D_8020AD74->unk49 bits 1/2/4/8 (last wins):
 * (arg, mode) = (1, 0) default, (2, 2), (3, 3), (5, 4),
 * (4, 1); when D_8020FED4 != 0 and arg == 1 and
 * D_8020AD64->unk2EC != 0xFF, arg = group + 0x1F for the
 * first of 5 groups of 7 rows of 7 bytes at D_80131090
 * whose row-leading byte equals unk2EC.
 * func_800FE720(D_8020AD6C, arg), func_800FE840(),
 * func_800B25BC(each side, mode, byte at
 * D_8020AD6C->unk118 + unk114 - 1, D_8020FFF4).
 * Tail: D_8020AD6C->unk104 &= ~0x800; unk98++ on
 * D_8020AD74 when D_8020FED8 == 1, D_8020C104 == 0 and
 * !(unk49 & 4); return 0.
 * Fields by offset.
 */

extern s32 func_800FAE5C(void);
extern void func_800FB998(void);
extern u8 D_80130650[];
extern u8 D_8013F9A0;
extern s32 D_8020FFF4;

#ifdef NON_MATCHING
s32 func_800FA500(void) {
    s32 state;
    s32 arg;
    s32 mode;
    s32 group;
    s32 row;
    u8 flags;
    u8 tail;

    if (D_801224A4 & 0x40000000) {
        return 1;
    }
    if ((D_8020AD5C->unk104 & 0x0C800000) != 0x0C800000) {
        return 1;
    }
    if ((D_8020AD6C->unk104 & 0x08800000) != 0x08800000) {
        D_8020AD6C->unk104 |= 0x08000000;
        return 1;
    }
    D_8020AD5C->unk104 |= 0x400000;
    D_8020AD6C->unk104 |= 0x400000;
    if ((D_8020AD60->unk7A & 8) || D_8020AD6C->unk0 < 0 ||
        (D_8020AD74->unk2 & 8)) {
        return 1;
    }
    if ((u32)((D_8020AD6C->unk104 & 0x04000000
                   ? D_8020AD6C->unk120
                   : D_8020AD6C->unk158) +
              D_8020AD5C->unk120) < (u32)D_8020AD5C->unk16C ||
        !((D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x89) ||
          D_8020AD64->unk4 == 0xA0 ||
          *(s16 *)((char *)D_8020AD6C + 0x15C) >=
              *(s16 *)((char *)D_8020AD5C + 0x164) - 0x96) ||
        func_8009A5D8((char *)D_8020AD5C, (char *)D_8020AD6C) ==
            0) {
        return 1;
    }
    func_80098E40((char *)D_8020AD6C, D_8020AD6C->unk114,
                  (s32)&D_8013F9A0);
    state = func_800FB21C();
    if (state == 1) {
        if (D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x91) {
            D_8020AD60->unk24 |= 1;
        }
        return 1;
    }
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk4 != 0x71 &&
            (D_8020AD74->unk148 != 0 || (D_8020AD74->unk78 & 4) ||
             D_8020AD74->unk4 == 0x45 || D_8020AD74->unk4 == 0x46 ||
             D_8020AD74->unk4 == 0x4A || D_8020AD74->unk4 == 0x4B ||
             (D_8020AD74->unk4 >= 0x39 &&
              D_8020AD74->unk4 < 0x43))) {
            func_800FB548(1);
            return 1;
        }
    } else if (D_8020AD64->unk4 != 0x78 &&
               D_8020AD64->unk4 != 0x7A &&
               (D_8020AD74->unk148 != 0 ||
                (D_8020AD74->unk78 & 4) ||
                D_8020AD74->unk4 == 0x45 ||
                D_8020AD74->unk4 == 0x46 ||
                D_8020AD74->unk4 == 0x4A ||
                D_8020AD74->unk4 == 0x4B ||
                (D_8020AD74->unk4 >= 0x39 &&
                 D_8020AD74->unk4 < 0x43))) {
        func_800FB548(1);
        return 1;
    }
    if (D_80130650[(D_8020AD5C->unk126 * 6 +
                    D_8020AD6C->unk124) &
                   0xFFFF] != 0 ||
        func_800FAD88(0) == 1 || func_800FAE5C() == 1) {
        return 1;
    }
    D_8020AD60->unk7A |= 8;
    D_8020AD60->unk76 = (D_8020AD60->unk76 & 0xEF) |
                        ((D_8020AD74->unk26 >> 3) & 0x10);
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    D_8020AD6C->unk2C1 = 1;
    D_8020AD70->unk24 &= 0x7F;
    D_8020AD74->unk25 |= 0x20;
    ((u8 *)D_8020AD74)[0x24] = (u8)D_8020AE9C;
    D_8020AD74->unk42 = ((u8 *)D_8020AD5C)[0x11C];
    if (state == 0x80) {
        if (D_8020AD74->unk2F8 & 8) {
            D_8020AD60->unk18 = 0.0f;
            D_8020AD60->unk14 = D_8020AD60->unk18;
            D_8020AD60->unk10 = D_8020AD60->unk18;
            D_8020AD5C->unk2B9 =
                (u8)(D_8020AD70->unk84 * 0xF / 2);
            D_8020AD64->unk37C[7] = 1;
            return 1;
        }
        if (D_8020AD74->unk2F0 & 0x80) {
            D_8020AD74->unk2F0 &= ~0x80;
            D_8020AD74->unk37C[7] = 0;
            gameStartLoadedSequence();
            D_8020AD6C->unk2B9 = 0;
        }
        goto tail;
    }
    if ((D_8020AD64->unk2F8 & 0x20) && D_8020AD64->unk4 == 0x94) {
        D_8020AD74->unk2F0 |= 0x100000;
        D_8020AD74->unk2F4 |= 0x100000;
        *(s32 *)((char *)D_8020AD74 + 0x41C) = 0xA;
    }
    func_800FB548(0, &D_8020AD74, &D_8020AD70, &D_8020AD5C);
    func_800F5A8C();
    func_800F33A8();
    if (!(D_8020AD74->unk49 & 4)) {
        D_8020AD70->unk26 = 0;
    }
    if ((D_8020AD74->unk19 & 1) && D_8020AD74->unk30 == 0) {
        D_8020AD74->unk25 |= 0x20;
    }
    func_800FB998();
    if (D_8020AD6C->unk4 == 0x14 && D_8020AD6C->unk27C != 0) {
        D_8020AD6C->unk104 |= 0x4000;
        D_8020AD74->unk78 &= 0xF8;
    }
    D_8020AD74->unk79 &= 0xEF;
    if (D_8020AD5C->unk4 == 4 && D_8020AD64->unk4 == 0x95) {
        D_8020AD74->unk79 |= 0x10;
        D_8020AD74->unk49 &= 0xFC;
        D_8020AD74->unk49 |= 2;
    }
    if (D_8020AD68->unk118[D_8020AD64->unk4] & 4) {
        ((u8 *)D_8020AD70)[0x74] = 6;
    }
    mode = 0;
    D_8020AD6C->unk104 &= ~0x800;
    arg = 1;
    flags = D_8020AD74->unk49;
    if (flags & 1) {
        arg = 2;
        mode = 2;
    }
    if (flags & 2) {
        arg = 3;
        mode = 3;
    }
    if (flags & 4) {
        arg = 5;
        mode = 4;
    }
    if (flags & 8) {
        arg = 4;
        mode = 1;
    }
    if (D_8020FED4 != 0 && arg == 1 &&
        D_8020AD64->unk2EC != 0xFF) {
        for (group = 0; group < 5; group++) {
            for (row = 0; row < 7; row++) {
                if (D_8020AD64->unk2EC ==
                    ((u8 *)D_80131090)[group * 49 + row * 7]) {
                    break;
                }
            }
            if (row != 7) {
                break;
            }
        }
        if (group != 5) {
            arg = group + 0x1F;
        }
    }
    func_800FE720((char *)D_8020AD6C, arg);
    func_800FE840();
    tail = (*(u8 **)((char *)D_8020AD6C + 0x118))
               [D_8020AD6C->unk114 - 1];
    func_800B25BC((char *)D_8020AD5C, mode, tail, D_8020FFF4);
    func_800B25BC((char *)D_8020AD6C, mode, tail, D_8020FFF4);
tail:
    D_8020AD6C->unk104 &= ~0x800;
    if (D_8020FED8 == 1 && D_8020C104 == 0 &&
        !(D_8020AD74->unk49 & 4)) {
        D_8020AD74->unk98 += 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FA500.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800FAD88(int arg0) {
    unsigned char *p;
    if (D_8020AD74->unk4 == 0xBE || D_8020AD74->unk4 == 0xBF) {
        return 0;
    }
    p = D_8020AD6C->unk14C;
    if (p == 0) {
        return 0;
    }
    if (D_8020AD6C->unk190 < D_8020AD6C->unk148 + 1 || D_8020AD6C->unk14A + 1 < D_8020AD6C->unk190) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            if (arg0 == 0) {
                func_800FB548_func_800FAD88(1, D_8020AD6C, arg0);
            }
            return 1;
        }
    }
    return 0;
}

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f64440.c.
 * func_800FAE5C, 960B. No prototype in prototypes.h.
 * Header struct pointers cast to char*; 45.0 double
 * D_80136BA0 and 90.0f written as literals.
 * Returns 0/1. u16 D_8020AD5C+0x124 must be 0 or 5 and
 * byte D_8020AD64+0x79 bit 8 clear, else 0. When s16
 * D_8020AD64+0x14 == 0x1F: word D_8020AD5C+4 == 0xFF with
 * move s16 +4 == 0x94 and word +0x190 == 8 returns
 * func_800FB548(1), 1 when 45.0 < func_800F5500(float
 * D_8020AD6C+0x28, float +0x170), else 0; word +4 == 5
 * with move 0x96 / word +0x190 >= 7, or move 0x97 /
 * word +0x190 >= 5, drops to the second part. Otherwise
 * the byte string at word D_8020AD6C+0x110 is scanned for
 * word +0x114: null pointer or no match calls
 * func_800FB548(1) and returns 1, a match returns 0.
 * Second part (s16 +0x14 != 0x1F, or the drops above):
 * word D_8020AD74+0x68 == 0 or s16 +0x14 != 0x17 returns
 * 0, as does 90.0f < func_800F5500(...). Flag is byte
 * D_8020AD74+0x50 bit 0x40. u16 D_8020AD5C+0x126 selects
 * (code, slot) via jtbl_80136BA8: 1 -> (0x1B, 1),
 * 2 -> (0x1A, 2), 3 -> (0x1B, 3), 7/12 -> (0x1C, 4),
 * else return 0. Byte at word D_8020AD78+0x58 +
 * (slot - 1) * 2 + flag == 0xFF returns 0. Else:
 * func_800DC480, func_800ED978(byte), set byte
 * D_8020AD64+0x79 bit 0x20, func_800DC480, byte +0x42 =
 * code, func_800FC52C, func_800DE5E0, func_800DED20,
 * func_800DC480, func_800DE5E0, func_800DED20;
 * D_801224B0 = D_8020AE9C + 1, D_8020C26D = 0x3C; when
 * D_8020FED8 == 1, D_8020C104 == 0 and D_8020C2E4 != 0:
 * gamePlaySound(0xC5), D_8020C088++, D_8020C084 =
 * func_800DB5B0(D_8020C084). Then func_800DC480,
 * func_800F558C, return 1.
 */

#ifdef NON_MATCHING
s32 func_800FAE5C(void) {
    s32 flag;
    s32 code;
    s32 slot;
    u8 *p;
    u8 byte;

    if (*(u16 *)((char *)D_8020AD5C + 0x124) != 0 &&
        *(u16 *)((char *)D_8020AD5C + 0x124) != 5) {
        return 0;
    }
    if ((((u8)((char *)D_8020AD64)[0x79]) & 8) != 0) {
        return 0;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x14) == 0x1F) {
        if (*(s32 *)((char *)D_8020AD5C + 4) == 0xFF &&
            *(s16 *)((char *)D_8020AD64 + 4) == 0x94 &&
            *(s32 *)((char *)D_8020AD5C + 0x190) == 8) {
            if (45.0 < (f64)func_800F5500(
                           *(f32 *)((char *)D_8020AD6C + 0x28),
                           *(f32 *)((char *)D_8020AD6C + 0x170))) {
                func_800FB548(1);
                return 1;
            }
            return 0;
        }
        if (*(s32 *)((char *)D_8020AD5C + 4) == 5 &&
            ((*(s16 *)((char *)D_8020AD64 + 4) == 0x96 &&
              *(s32 *)((char *)D_8020AD5C + 0x190) >= 7) ||
             (*(s16 *)((char *)D_8020AD64 + 4) == 0x97 &&
              *(s32 *)((char *)D_8020AD5C + 0x190) >= 5))) {
            goto second;
        }
        p = *(u8 **)((char *)D_8020AD6C + 0x110);
        if (p != NULL) {
            while (*p != 0) {
                if (*(s32 *)((char *)D_8020AD6C + 0x114) == *p) {
                    return 0;
                }
                p++;
            }
        }
        func_800FB548(1);
        return 1;
    }
second:
    if (*(s32 *)((char *)D_8020AD74 + 0x68) == 0 ||
        *(s16 *)((char *)D_8020AD74 + 0x14) != 0x17) {
        return 0;
    }
    if (90.0f < func_800F5500(*(f32 *)((char *)D_8020AD6C + 0x28),
                              *(f32 *)((char *)D_8020AD6C + 0x170))) {
        return 0;
    }
    flag = ((((u8)((char *)D_8020AD74)[0x50]) & 0x40) != 0) ? 1 : 0;
    switch (*(u16 *)((char *)D_8020AD5C + 0x126)) {
    case 1:
        code = 0x1B;
        slot = 1;
        break;
    case 2:
        code = 0x1A;
        slot = 2;
        break;
    case 3:
        code = 0x1B;
        slot = 3;
        break;
    case 7:
    case 12:
        code = 0x1C;
        slot = 4;
        break;
    default:
        return 0;
    }
    byte = ((u8 *)*(s32 *)((char *)D_8020AD78 + 0x58))[(slot - 1) * 2 +
                                                         flag];
    if (byte == 0xFF) {
        return 0;
    }
    func_800DC480();
    func_800ED978(byte);
    ((char *)D_8020AD64)[0x79] |= 0x20;
    func_800DC480();
    ((char *)D_8020AD64)[0x42] = code;
    func_800FC52C();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    D_801224B0 = D_8020AE9C + 1;
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        gamePlaySound(0xC5);
        D_8020C088++;
        D_8020C084 = func_800DB5B0(D_8020C084);
    }
    func_800DC480();
    func_800F558C();
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAE5C.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



s32 func_800FB21C(void) {
    char *e;
    e = (*((char**)((char*)(D_8020AD68))));
    while ((*((s16*)((char*)(e)))) != 0xFF) {
        if ((*((s16*)((char*)(e)+0x4))) == 2) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if (func_800F5500((D_8020AD6C->unk28), (D_8020AD6C->unk170)) > D_80136BD8 ||
                    ((D_8020AD6C->unk124) >= 2 && (D_8020AD6C->unk124) != 5) ||
                    ((D_8020AD6C->unk150) != (D_8020AD6C->unk152) &&
                     (D_8020AD6C->unk150) < (D_8020AD6C->unk190) &&
                     (D_8020AD6C->unk152) + 1 >= (D_8020AD6C->unk190)) ||
                    (D_8020AD74->unk148) != 0 || ((D_8020AD74->unk78) & 4) ||
                    (D_8020AD74->unk4) == 0x44 || (D_8020AD74->unk4) == 0x45 ||
                    (D_8020AD74->unk4) == 0x46 || (D_8020AD74->unk4) == 0x4A ||
                    (D_8020AD74->unk4) == 0x4B ||
                    ((D_8020AD74->unk4) >= 0x39 && (D_8020AD74->unk4) < 0x43) ||
                    ((D_8020AD74->unk29) & 0x80) || (D_8020AD6C->unk126) != 0) {
                    func_800FB548_func_800FB21C(1);
                    return 1;
                }
                return 0x80;
            }
        } else if ((*((s16*)((char*)(e)+0x4))) == 9) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if ((D_8020AD6C->unk124) != 3) {
                    if ((D_8020AD6C->unk2B9) == 0) {
                        func_800FB548_func_800FB21C(1);
                    }
                    return 1;
                }
                return 0x80;
            }
        } else if ((*((s16*)((char*)(e)+0x4))) == 0xA) {
            if ((*((s16*)((char*)(e)))) == (D_8020AD64->unk4)) {
                if (func_800F5500((D_8020AD6C->unk28), (D_8020AD6C->unk170)) > D_80136BE0 ||
                    ((((D_8020AD6C->unk190) < (D_8020AD6C->unk150) + 1) ||
                      ((D_8020AD6C->unk152) + 1 < (D_8020AD6C->unk190))) &&
                     (D_8020AD6C->unk124) != 2) ||
                    (D_8020AD74->unk148) != 0 || ((D_8020AD74->unk78) & 4)) {
                    func_800FB548_func_800FB21C(1);
                    return 1;
                }
                return 0x80;
            }
        }
        e += 10;
    }
    return 0;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74->unk25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64->unk26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64->unk26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_800FB548(s32 arg0) {
    u8 *e;
    f32 var_fa0;
    f32 var_fv0;
    u8 sp33;
    sp33 = (D_8020AD74->unk26);
    e = &(D_8020AD68->unk118)[(D_8020AD64->unk4)];
    if (*e & 2) {
        (D_8020AD70->unk20) = 0.0f;
        goto block_36;
    }
        if (((D_8020AD64->unk14) == 0x31) || ((D_8020AD64->unk14) == 0x35)) {
            (D_8020AD74->unk25) |= 0x80;
        }
        if (((D_8020AD5C->unk4) == 8) && (((D_8020AD64->unk4) == 0xA4) || ((D_8020AD64->unk4) == 0xB3)) && (func_800F5500((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > 90.0f)) {
            (D_8020AD74->unk25) |= 0x80;
        }
        if ((D_8020AD74->unk25) & 0x80) {
            if ((((D_8020AD74->unk14) == 9) || ((D_8020AD74->unk14) == 0x1B) || ((D_8020AD74->unk14) == 0x23) || ((D_8020AD74->unk14) == 0x31)) && (((D_8020AD74->unk14) != 9) || ((D_8020AD6C->unk2AC) != 0))) {
                sp33 ^= 0x80;
            }
        } else {
            if ((((D_8020AD74->unk14) == 9) || ((D_8020AD74->unk14) == 0x1B) || ((D_8020AD74->unk14) == 0x23) || ((D_8020AD74->unk14) == 0x31)) && (((D_8020AD74->unk14) != 9) || ((D_8020AD6C->unk2AC) != 0))) {
                sp33 ^= 0x80;
            }
        }
        if ((D_8020AD64->unk35) & 0xC) {
            return;
        }
        {
            var_fa0 = sqrtf_func_800FB548((D_8020AD6C->unk1B8) * (D_8020AD6C->unk1B8) + (D_8020AD6C->unk1C0) * (D_8020AD6C->unk1C0));
            var_fa0 = ((f32)(u32)(D_8020AD5C->unk120) - (f32)(u32)(*((s32*)((char*)(D_8020AD6C)+0x16C))) - 50.0f) + var_fa0;
            if ((f64)var_fa0 < 15.0) {
                var_fa0 = 15.0f;
            }
            if ((f64)var_fa0 > 0.0) {
                func_800FB4A8_func_800FB548(&sp33, &(D_8020AD70->unk2C), var_fa0);
                (D_8020AD70->unk18) = (f32)((f64)(D_8020AD70->unk18) + (f64)(D_8020AD70->unk2C) * 0.5);
                (D_8020AD70->unk2C) = (f32)((f64)(D_8020AD70->unk2C) * 0.5);
                (D_8020AD70->unk26) = 1;
            }
            if (!(*(e = &(*((u8**)((char*)(D_8020AD68)+0xEC)))[(D_8020AD64->unk4)]) & 0x80)) {
                (D_8020AD70->unk20) = 0.0f;
                func_800FB4A8_func_800FB548(&sp33, &(D_8020AD70->unk20), 16.0f);
            }
        }
block_36:
    if (((D_8020AD70->unkA3) & 0x40) && !((*((u8**)((char*)(D_8020AD68)+0xEC)))[(D_8020AD64->unk4)] & 0x40)) {
        if ((D_8020AD74->unk409) >= 4) {
            var_fv0 = (f32)(((f64)(f32)((D_8020AD74->unk409) - 4) * 10.0) + 40.0);
            if ((f64)var_fv0 > 100.0) {
                var_fv0 = 100.0f;
            }
            func_800FB4A8_func_800FB548(&sp33, &(D_8020AD70->unk20), var_fv0);
        }
    }
    func_800DC480_func_800FB548();
    func_800DEDE8_func_800FB548();
    func_800DC480_func_800FB548();
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FB998, 2524B. No prototype in prototypes.h; definition
 * void(void). D_8020FEF4 absent from globals.h, local extern;
 * D_8020AD68 fields unk108/10C/110/168/16C/EC absent from structs.h,
 * offset casts, as is D_8020AD64 unk188. ROM f32 constants at D_80136BE8/BEC/BF0/BF4 all
 * verified 1.35f.
 *
 * Interrupt/queue polling for D_8020AD64 against the byte at
 * D_8020AD68 unkEC + unk4. When D_8020AD74->unk2F8 & 8:
 * D_8020AD60 unk10/unk14/unk18 are zeroed,
 * D_8020AD5C->unk2B9 = (u8)(D_8020AD70->unk84 * 0xF / 2),
 * byte 0x383 of D_8020AD64 is set to 1, return. A "trigger"
 * below is D_8020AD60->unk24 |= 0x40, func_800DE5E0(),
 * func_800DED20(), D_8020AD5C byte 0x2D4 = 1; the common tail
 * is: when *(s32 *)((char *)D_8020AD64 + 0x188) != 0, D_8020AD5C byte 0x2C4 =
 * func_800FF2F8(D_8020AD5C, D_8020FEF0 == 3 ? 1.35f : 1.25f)
 * and byte 0x2C5 = 0xFF. The three list checks, in order, are
 * func_800EED7C(D_8020AD68 unk16C) == 1;
 * func_800EEE4C(unk160) == 1 with !(D_8020AD60->unk25 & 1) and
 * func_800EED7C(unk164) == 1; func_800EEE4C(unk164) == 1 with
 * unk25 bit 2 clear, bit 4 set and func_800EED7C(unk168) == 1
 * -- each triggers and goes to the tail.
 * Table byte & 1: the list checks run when D_8020FED4 == 0,
 * D_8020FEF4 != 0 and !(D_8020AD60->unkA3 & 0x40). Then, when
 * (D_8020FEF4 != 0 and !(unkA3 & 0x40)) or (D_8020FED4 != 0 and
 * (unk2F0 & 0x40030000 or byte 0x445 != 0)): with D_8020FED4
 * != 0, unk15C |= 0x20 precedes func_800EED7C(unk10C) (when
 * unk2F0 & 0x30000 or byte 0x445) else func_800EED7C(unk110)
 * (when unk2F0 & 0x20000), triggering on 1; failing those, or
 * with D_8020FED4 == 0, !(unk25 & 4) sets unk15C |= 0x20 and
 * func_800EED7C(unk108) == 1 triggers. Tail.
 * Table byte bit 1 clear: D_8020AD74->unk19 & 1 is cleared and
 * the function returns. The list checks run when
 * D_8020FE80.unk54 == 0, unk74 != 0 and !(unkA3 & 0x40). Then,
 * when (unk74 != 0 and !(unkA3 & 0x40)) or (unk54 != 0 and
 * (unk2F0 & 0x40030000 or byte 0x445)): D_8020AD60->unk30 is
 * set from unk408 (0 below 8, else unk408 * 2 - 0x10) when
 * unk18C != 0, else to 1 (unk54 != 0) or 2 when
 * !(D_8020AD60->unk4C & 0x80), !(unk15C & 0x80) and the table
 * byte lacks bit 0x20; with unk54 != 0 the unk10C and unk110
 * checks above both run (unk15C |= 0x20 before each); the
 * unk108 check runs as above. Tail.
 * Fields by offset.
 */

extern s32 D_8020FEF4;

#define LIST68FB(off) (*(u16 **)((char *)D_8020AD68 + (off)))
#define TRIGGERFB998()                                                 \
    do {                                                               \
        D_8020AD60->unk24 |= 0x40;                                     \
        func_800DE5E0();                                               \
        func_800DED20();                                               \
        ((u8 *)D_8020AD5C)[0x2D4] = 1;                                 \
    } while (0)
#define LISTCHECKSFB998(target)                                              \
    do {                                                               \
        if (func_800EED7C(LIST68FB(0x16C)) == 1) {                  \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
        if (func_800EEE4C((u16 *)D_8020AD68->unk160) == 1 &&           \
            !(D_8020AD60->unk25 & 1) &&                                \
            func_800EED7C((u16 *)D_8020AD68->unk164) == 1) {           \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
        if (func_800EEE4C((u16 *)D_8020AD68->unk164) == 1 &&           \
            !(D_8020AD60->unk25 & 2) &&                                \
            (D_8020AD60->unk25 & 4) &&                                 \
            func_800EED7C(LIST68FB(0x168)) == 1) {                     \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
    } while (0)


#define TAILFB998()                                                    \
    do {                                                               \
        if (*(s32 *)((char *)D_8020AD64 + 0x188) != 0) {               \
            ((u8 *)D_8020AD5C)[0x2C4] = func_800FF2F8(                 \
                D_8020AD5C, D_8020FEF0 == 3 ? 1.35f : 1.25f);          \
            ((u8 *)D_8020AD5C)[0x2C5] = 0xFF;                          \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
void func_800FB998(void) {
    u8 *tableByte =
        *(u8 **)((char *)D_8020AD68 + 0xEC) + D_8020AD64->unk4;

    if (D_8020AD74->unk2F8 & 8) {
        D_8020AD60->unk18 = 0.0f;
        D_8020AD60->unk14 = D_8020AD60->unk18;
        D_8020AD60->unk10 = D_8020AD60->unk18;
        D_8020AD5C->unk2B9 = (u8)(D_8020AD70->unk84 * 0xF / 2);
        ((u8 *)D_8020AD64)[0x383] = 1;
        return;
    }
    if (*tableByte & 1) {
        if (D_8020FED4 == 0 && D_8020FEF4 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            LISTCHECKSFB998(tailA);
        }
        if ((D_8020FEF4 != 0 && !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FED4 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020FED4 != 0 &&
                ((D_8020AD64->unk2F0 & 0x30000) ||
                 ((u8 *)D_8020AD64)[0x445] != 0) &&
                (D_8020AD64->unk15C |= 0x20,
                 func_800EED7C(LIST68FB(0x10C)) == 1)) {
                TRIGGERFB998();
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD64->unk2F0 & 0x20000) &&
                       (D_8020AD64->unk15C |= 0x20,
                        func_800EED7C(LIST68FB(0x110)) == 1)) {
                TRIGGERFB998();
            } else if (!(D_8020AD60->unk25 & 4)) {
                D_8020AD64->unk15C |= 0x20;
                if (func_800EED7C(LIST68FB(0x108)) == 1) {
                    TRIGGERFB998();
                }
            }
            goto tailA;
        }
        TAILFB998();
        goto done;
    tailA:
        TAILFB998();
        goto done;
    } else {
        if (D_8020AD74->unk19 & 1) {
            D_8020AD74->unk19 &= 0xFE;
            return;
        }
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            LISTCHECKSFB998(tailC);
        }
        if ((D_8020FE80.unk74 != 0 &&
             !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FE80.unk54 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020AD64->unk18C != 0) {
                D_8020AD60->unk30 = D_8020AD64->unk408 < 8
                                        ? 0
                                        : D_8020AD64->unk408 * 2 -
                                              0x10;
            } else if (!(D_8020AD60->unk4C & 0x80) &&
                       !(D_8020AD64->unk15C & 0x80) &&
                       !(*tableByte & 0x20)) {
                D_8020AD60->unk30 = D_8020FE80.unk54 != 0 ? 1 : 2;
            }
            if (D_8020FE80.unk54 != 0) {
                if ((D_8020AD64->unk2F0 & 0x30000) ||
                    ((u8 *)D_8020AD64)[0x445] != 0) {
                    D_8020AD64->unk15C |= 0x20;
                    if (func_800EED7C(LIST68FB(0x10C)) == 1) {
                        TRIGGERFB998();
                    }
                }
                if (D_8020AD64->unk2F0 & 0x20000) {
                    D_8020AD64->unk15C |= 0x20;
                    if (func_800EED7C(LIST68FB(0x110)) == 1) {
                        TRIGGERFB998();
                    }
                }
            }
            if (!(D_8020AD60->unk25 & 4)) {
                D_8020AD64->unk15C |= 0x20;
                if (func_800EED7C(LIST68FB(0x108)) == 1) {
                    TRIGGERFB998();
                }
            }
            goto tailC;
        }
        TAILFB998();
        goto done;
    tailC:
        TAILFB998();
    }
done:
    ;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")
#endif
#undef TAILFB998
#undef LISTCHECKSFB998
#undef TRIGGERFB998
#undef LIST68FB

/* Converted wave176 w1 proposal (needs b780-unk42-s16): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800FC374(void) {
    int r;
    r = 0;
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk14 == 0xF && !(D_8020AD64->unk4A & 0x10)) return 0;
    } else {
        if (D_8020AD64->unk14 == 0xF && !(D_8020AD64->unk4A & 0x10) && !(D_8020AD5C->unk104 & 0x2000000)) return 0;
    }
    if (D_8020AD64->unk25 & 0x20) {
        D_8020AD64->unk4A &= 0xED;
        D_8020AD64->unk78 &= 7;
        D_8020AD64->unk79 &= 0xD8;
        D_8020AD64->unk7A &= 0xFE;
        if (D_8020AD64->unk14 == 0x22 || D_8020AD64->unk14 == 0x23) D_801224A8 = 0;
        if (D_801224A8 == D_8020AEA0 + 1) func_800E83B4_func_800FC374(&D_8020AD64);
        if (!(D_8020AD64->unk49 & 4)) {
            if (D_8020AD64->unk30 != 0) D_8020AD60->unk76 |= 1;
            func_800FC52C_func_800FC374(&D_8020AD64);
            D_8020AD64->s_unk42.unk42 = 1;
            r = 1;
        }
    }
    D_8020AD64->unk25 &= 0x5F;
    D_8020AD64->unk49 &= 0xFB;
    return r;
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FC52C, 2712B. Prototype s32() unspecified in
 * prototypes.h; definition s32(void), return value unused. Globals D_80130998/
 * D_801310B4/D_80131F7C absent from globals.h, local externs;
 * D_8020AD68 unk4/unk8 byte-pointer views absent from
 * structs.h, as is D_8020AD64 unk428; offset casts. Jump table jtbl_80136BF8 (6
 * entries) read from ROM; D_8020AD5C->unk124 above 5 leaves
 * the slot uninitialized in the asm. ROM f64 constants at
 * D_80136C10/38 = 180.0, D_80136C18/30 = 360.0.
 *
 * Pick and fire the next action for D_8020AD64. The FED8 state
 * (D_8020FED8 == 1, D_8020C104 == 0, D_8020C2E4 != 0) with
 * unk42 != 0x2A first runs func_800DB80C(D_8020AD64,
 * D_8020AD6C, 0) and zeroes unk145/unk54/unk58/unk5C via
 * D_8020AD5C unk13C/unk138. D_8020FED4 != 0 with (unk2F0 & 8
 * or unk2F8 & 0x40), unk30 != 0 and !(unk49 & 0xB):
 * func_800B21DC(D_8020AD5C, 0, 0x10E, 0, 0xFF, 0, 0xFF, 3),
 * byte 0x2EE = 0, return. D_8020FED4 != 0 with
 * D_8020AD60->unk24 & 0x80, unk2F0 & 2 and unk30 != 0:
 * gamePlaySound(0x92), func_800B21DC(D_8020AD5C, 0, 0x10E, 0,
 * 0, 0xBF or 0xFF by byte 0x401 in {1, 2}, 0, 3) when that
 * byte is 1 or 2, unk24 &= 0x7F, byte 0x2EE = 0, return.
 * Slot selection: unk30 == 0 with unk42 == 0x26 or
 * D_8020AD5C->unk124 outside {3, 4}: slot 8 when unk190 is in
 * [unk150, unk152] or unk124 == 2, else 0x12. Else unk14 ==
 * 0xB: slot 8 when D_8020FED4 != 0, D_8020AD74->unk2F0 sign
 * set and unk1AC < D_8020AD74 byte 0x402 + 2, else 0x14. Else
 * unk150 == unk152 or unk190 outside [unk150, unk152] switches
 * on unk124: 0/5 base 0, 1 base 4, each raised by 2 with
 * unk49 &= 0xF4 when unk49 & 0xB, else 0xE/0x10 when
 * D_8020AD74->unk70 != 0, else base + 2 when D_8020FED4 != 0
 * and D_8020AD74->unk2F0 & 0x40000, and slot 8 when unk30 ==
 * 0; 2/3/4 give slot 8/0xA/0xC. Inside the unk190 window slot
 * is 8.
 * Facing byte is D_8020AD74 byte 0x86 when unk7D & 0x7F, else
 * unk26. unk14 in {9, 0x1B, 0x23, 0x31, 0x35} (unk14 != 9 or
 * D_8020AD5C->unk2AC != 0) or unk4 in {0x4A, 0x4B} first adds
 * 180 (wrapped at 360) to unk88 (D_8020AD74 unk7D & 0x7F) or
 * D_8020AD5C->unk28. Slot then increments by the unk25 bit
 * 0x80 (cleared) against (unk26 ^ facing) & 0x80, with facing
 * pre-flipped by 0x80 for the unk14 set above, or for unk4 in
 * {0x4A, 0x4B} outside that set; increment when the xor bit
 * matches unk25 bit 0x80 being set.
 * Byte 0x2EE set with slot < 8 or 0xE <= slot < 0x12 fires
 * func_800ED978(0x158), zeroes the byte and returns. Else the
 * byte is zeroed, unk8A = unk4, unk94 = (s32)D_8020AD5C->
 * unk28, and action is the s32 at (D_8020FED4 ? D_80131F7C :
 * D_801310B4) + unk42 * 0x16 + slot. The 0xFFF-terminated s16
 * quadruples at D_80130998 remap action to entry[1] (with
 * D_8020AD5C->unk28 += 180 wrapped) whenever action matches
 * entry[0] and !(unk26 & 0x80), scanning on.
 * Action in [0x2B, 0x43), {0x51, 0x52, 0x56} or [0x58, 0x5D)
 * with unk14 == 0xB and D_8020AD5C->unk100 > 0 plays sounds
 * instead: gamePlaySound(0x80) clearing unk79 bit 0x10 when
 * set, else the byte at D_8020AD68 unk4 + action when not
 * 0/0xFF; then the byte at unk8 + action likewise. Otherwise
 * func_800ED978(action); unk4 == 0x4F with unk8A == 0x51 adds
 * 180 wrapped to D_8020AD5C->unk28; unk49 |= 0x80; action in
 * {0x138, 0x13A, 0x15D, 0x15E} sets D_8020AD5C->unk104 |=
 * 0x100 and returns; unk104 & 0x800 sets bit 0x200 and
 * unk428 = 0x3C.
 * Fields by offset.
 */

extern s16 D_80130998[];
extern s32 D_801310B4[];
extern s32 D_80131F7C[];

#ifdef NON_MATCHING
s32 func_800FC52C(void) {
    s32 slot;
    s32 action;
    s32 i;
    u8 facing;
    u8 sound;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 &&
        D_8020AD64->unk42 != 0x2A) {
        func_800DB80C((Struct_801224C0 *)D_8020AD64, D_8020AD6C, 0);
        D_8020AD64->unk145 = 0;
        D_8020AD64->unk54 = 0;
        D_8020AD5C->unk13C = 0;
        D_8020AD64->unk58 = D_8020AD5C->unk13C;
        D_8020AD5C->unk138 = 0;
        D_8020AD64->unk5C = D_8020AD5C->unk138;
    }
    if (D_8020FED4 != 0 &&
        ((D_8020AD64->unk2F0 & 8) || (D_8020AD64->unk2F8 & 0x40)) &&
        D_8020AD64->unk30 != 0 && !(D_8020AD64->unk49 & 0xB)) {
        func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0xFF, 0,
                      0xFF, 3);
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    if (D_8020FED4 != 0 && (D_8020AD60->unk24 & 0x80) &&
        (D_8020AD64->unk2F0 & 2) && D_8020AD64->unk30 != 0) {
        gamePlaySound(0x92);
        switch (((u8 *)D_8020AD64)[0x401]) {
        case 1:
            func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0, 0xBF,
                          0, 3);
            break;
        case 2:
            func_800B21DC((char *)D_8020AD5C, 0, 0x10E, 0, 0, 0xFF,
                          0, 3);
            break;
        }
        D_8020AD60->unk24 &= 0x7F;
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    facing = (D_8020AD74->unk7D & 0x7F)
                 ? ((u8 *)D_8020AD74)[0x86]
                 : D_8020AD74->unk26;
    if (D_8020AD64->unk30 == 0 &&
        (D_8020AD64->unk42 == 0x26 ||
         (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4))) {
        slot = ((D_8020AD5C->unk190 >= D_8020AD5C->unk150 &&
                 D_8020AD5C->unk152 >= D_8020AD5C->unk190) ||
                D_8020AD5C->unk124 == 2)
                   ? 8
                   : 0x12;
    } else if (D_8020AD64->unk14 == 0xB) {
        slot = (D_8020FED4 != 0 &&
                (D_8020AD74->unk2F0 & 0x80000000) &&
                D_8020AD64->unk1AC <
                    ((u8 *)D_8020AD74)[0x402] + 2)
                   ? 8
                   : 0x14;
    } else if (D_8020AD5C->unk150 == D_8020AD5C->unk152 ||
               D_8020AD5C->unk190 < D_8020AD5C->unk150 ||
               D_8020AD5C->unk152 < D_8020AD5C->unk190) {
        switch (D_8020AD5C->unk124) {
        case 0:
        case 5:
            slot = 0;
            if (D_8020AD64->unk49 & 0xB) {
                D_8020AD64->unk49 &= 0xF4;
                slot = 2;
            } else if (D_8020AD74->unk70 != 0) {
                slot = 0xE;
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD74->unk2F0 & 0x40000)) {
                slot = 2;
            }
            if (D_8020AD64->unk30 == 0) {
                slot = 8;
            }
            break;
        case 1:
            slot = 4;
            if (D_8020AD64->unk49 & 0xB) {
                D_8020AD64->unk49 &= 0xF4;
                slot = 6;
            } else if (D_8020AD74->unk70 != 0) {
                slot = 0x10;
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD74->unk2F0 & 0x40000)) {
                slot = 6;
            }
            if (D_8020AD64->unk30 == 0) {
                slot = 8;
            }
            break;
        case 2:
            slot = 8;
            break;
        case 3:
            slot = 0xA;
            break;
        case 4:
            slot = 0xC;
            break;
        }
    } else {
        slot = 8;
    }
    if (((D_8020AD64->unk14 == 9 || D_8020AD64->unk14 == 0x1B ||
          D_8020AD64->unk14 == 0x23 || D_8020AD64->unk14 == 0x31 ||
          D_8020AD64->unk14 == 0x35 || D_8020AD64->unk4 == 0x4A ||
          D_8020AD64->unk4 == 0x4B)) &&
        (D_8020AD64->unk14 != 9 || D_8020AD5C->unk2AC != 0)) {
        if (D_8020AD74->unk7D & 0x7F) {
            D_8020AD64->unk88 =
                (s16)(s32)((f32)D_8020AD64->unk88 + 180.0f);
            if ((f32)D_8020AD64->unk88 >= 360.0f) {
                D_8020AD64->unk88 =
                    (s16)(s32)((f32)D_8020AD64->unk88 - 360.0f);
            }
        } else {
            D_8020AD5C->unk28 += 180.0f;
            if (D_8020AD5C->unk28 >= 360.0f) {
                D_8020AD5C->unk28 -= 360.0f;
            }
        }
    }
    {
        s32 special = D_8020AD64->unk14 == 9 ||
                      D_8020AD64->unk14 == 0x1B ||
                      D_8020AD64->unk14 == 0x23 ||
                      D_8020AD64->unk14 == 0x31 ||
                      D_8020AD64->unk14 == 0x35;
        s32 flipped = D_8020AD64->unk25 & 0x80;

        if (special && (D_8020AD64->unk14 != 9 ||
                        D_8020AD5C->unk2AC != 0)) {
            facing ^= 0x80;
        } else if (!special &&
                   (D_8020AD64->unk4 == 0x4A ||
                    D_8020AD64->unk4 == 0x4B)) {
            facing ^= 0x80;
        }
        D_8020AD64->unk25 &= 0x7F;
        if (((D_8020AD64->unk26 ^ facing) & 0x80) ==
            (flipped ? 0x80 : 0)) {
            slot += 1;
        }
    }
    if (((u8 *)D_8020AD64)[0x2EE] != 0 &&
        (slot < 8 || (slot >= 0xE && slot < 0x12))) {
        func_800ED978(0x158);
        ((u8 *)D_8020AD64)[0x2EE] = 0;
        return 0;
    }
    ((u8 *)D_8020AD64)[0x2EE] = 0;
    D_8020AD64->unk8A = D_8020AD64->unk4;
    D_8020AD64->unk94 = (s32)D_8020AD5C->unk28;
    action = (D_8020FED4 != 0 ? D_80131F7C : D_801310B4)
                 [D_8020AD64->unk42 * 0x16 + slot];
    for (i = 0; D_80130998[i] != 0xFFF; i += 4) {
        if (action == D_80130998[i] &&
            !(D_8020AD64->unk26 & 0x80)) {
            action = D_80130998[i + 1];
            D_8020AD5C->unk28 =
                (f32)((f64)D_8020AD5C->unk28 + 180.0);
            if (360.0 <= (f64)D_8020AD5C->unk28) {
                D_8020AD5C->unk28 =
                    (f32)((f64)D_8020AD5C->unk28 - 360.0);
            }
        }
    }
    if (((action >= 0x2B && action < 0x43) || action == 0x51 ||
         action == 0x52 || action == 0x56 ||
         (action >= 0x58 && action < 0x5D)) &&
        D_8020AD64->unk14 == 0xB && D_8020AD5C->unk100 > 0.0f) {
        if (D_8020AD64->unk79 & 0x10) {
            D_8020AD64->unk79 &= 0xEF;
            gamePlaySound(0x80);
        } else {
            sound = (*(u8 **)((char *)D_8020AD68 + 4))[action];
            if (sound != 0 && sound != 0xFF) {
                gamePlaySound(sound);
            }
        }
        sound = (*(u8 **)((char *)D_8020AD68 + 8))[action];
        if (sound != 0 && sound != 0xFF) {
            gamePlaySound(sound);
        }
        return 0;
    }
    func_800ED978(action);
    if (D_8020AD64->unk4 == 0x4F && D_8020AD64->unk8A == 0x51) {
        D_8020AD5C->unk28 = (f32)((f64)D_8020AD5C->unk28 + 180.0);
        if (360.0 <= (f64)D_8020AD5C->unk28) {
            D_8020AD5C->unk28 =
                (f32)((f64)D_8020AD5C->unk28 - 360.0);
        }
    }
    D_8020AD64->unk49 |= 0x80;
    if (action == 0x138 || action == 0x13A || action == 0x15D ||
        action == 0x15E) {
        D_8020AD5C->unk104 |= 0x100;
        return 0;
    }
    if (D_8020AD5C->unk104 & 0x800) {
        D_8020AD5C->unk104 |= 0x200;
        *(s32 *)((char *)D_8020AD64 + 0x428) = 0x3C;
    return 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC52C.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f64440.c.
 * Best known diff: 54 (near-misses).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800FCFC4(void)
 * (include/prototypes.h has it unspecified. D_8020AD74/64/5C/
 * 68/70 are struct pointers in include/globals.h, cast to
 * char* at the use site; D_801306C0 is u8[] there, used as-is.)
 *
 * No-op if the byte at D_8020AD74+2 is zero or has bits 0x9,
 * if bit 0x80 of the byte at D_8020AD74+0x29 is set, or if the
 * unsigned word at D_8020AD5C+0x16C is not below the limit
 * *(s32 *)(*(s32 *)(D_8020AD68+0x6C) + (s16 at D_8020AD64+4
 * - 0x60) * 4), with a zero limit read as 0x3E8. Then bit 0x10
 * of the byte at D_8020AD70+0x76 is replaced by bit 0x80 of
 * the byte at D_8020AD64+0x26 shifted down (asm: (b >> 3) &
 * 0x10). Finally scans the 0xFF-terminated byte-pair table
 * D_801306C0: if any pair matches (word at D_8020AD5C+4,
 * s16 at D_8020AD64+4) it returns with only the +0x76 change
 * made; otherwise sets bit 0x10 of the byte at
 * D_8020AD74+0x25 and copies the low byte of the u16 at
 * D_8020AD5C+0x126 to the byte at D_8020AD70+0x78.
 */

#ifdef NON_MATCHING
void func_800FCFC4(void) {
    char *p74 = (char *)D_8020AD74;
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p70 = (char *)D_8020AD70;
    u8 *pair;
    s32 limit;
    if (*(u8 *)(p74 + 2) == 0 || (*(u8 *)(p74 + 2) & 0x9) != 0) {
        return;
    }
    if ((*(u8 *)(p74 + 0x29) & 0x80) != 0) {
        return;
    }
    limit = *(s32 *)(*(char **)((char *)D_8020AD68 + 0x6C) +
                      (*(s16 *)(p64 + 4) - 0x60) * 4);
    if (limit == 0) {
        limit = 0x3E8;
    }
    if (!(*(u32 *)(p5c + 0x16C) < (u32)limit)) {
        return;
    }
    *(u8 *)(p70 + 0x76) = (u8)((*(u8 *)(p70 + 0x76) & 0xEF) |
                               ((*(u8 *)(p64 + 0x26) >> 3) & 0x10));
    for (pair = D_801306C0; pair[0] != 0xFF; pair += 2) {
        if (*(s32 *)(p5c + 4) == pair[0] &&
            *(s16 *)(p64 + 4) == pair[1]) {
            return;
        }
    }
    *(u8 *)(p74 + 0x25) |= 0x10;
    *(u8 *)(p70 + 0x78) = (u8)*(u16 *)(p5c + 0x126);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FCFC4.s")
#endif

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FD0E8, 3616B. Prototype void(void *, void **) in
 * prototypes.h; arg1 unused. Globals D_801302D8/D_80130300
 * absent from globals.h, local externs (s32 tables
 * {0,1,2,3,5,7,9,11,14,17} and {0,2,4,6,8,12,16}, read
 * from ROM). D_8020AD6C unk154/unk156 absent from
 * structs.h, offset casts. Jump table jtbl_80136C40
 * (5 entries, kind 1..5) read from ROM. The counter flag
 * and the default damage below are uninitialized on the
 * paths where the asm leaves them so.
 *
 * Hit/damage resolution against D_8020AD74; arg0 is the
 * attack record (u16 +0x18/+0x1E/+0x20, s16 +0x24, s32
 * +0x26). D_801224A8 wraps to 0 at D_8020AEA0 + 1. Base
 * damage is the s8 table at D_8020AD68->unkF0 indexed by
 * D_8020AD5C->unk4 plus arg0+0x24, reduced by (damage / 10)
 * * 4; D_8020AE74 = 0. Facing bits are copied from
 * D_8020AD64->unk26 into D_8020AD70->unk76 (bit 4) and
 * unk26 (bit 2). When unk26 bit 7 differs from bit 2, a
 * counter may trigger: unk190 between unk154 and unk156
 * (unequal, of D_8020AD6C) sets unk19 |= 1 and goes
 * straight to the counter damage; unk164 with
 * !(D_8020AD70->unkA3 & 0x40) and (unk14 == 0 with
 * arg0+0x1E in 1/2/7/9/0xC, or unk14 == 0x16 with
 * arg0+0x1E in 3/0xB) sets D_8020AD70->unk24 |= 0x20 and
 * unk4D = 2/4 by unk14; otherwise unk4 in [0x13,0x1D),
 * [0xAA,0xAC), [0xB5,0xB7), [0xB8,0xBE) or [0x10E,0x125)
 * arms the same kind check. Kind unk4D (nonzero, arg0+0x20
 * != 4) 1..5 fires func_800DC480, func_800ED978(0xB9/0xBA/
 * 0xBB/0xBD/0xBC), unk25 &= 0xE7, func_800DC480 when
 * arg0+0x1E is not 3/0xB (kind 4: when it is), then counter
 * damage: unk49 |= 4 and damage is scaled by arg0+0x20
 * against diff = unk7B - byte 0x7C (0: damage - diff;
 * 1: max(0,damage/4) + max(0,(damage-diff)/4); 2: halves;
 * 3: three-quarter terms; other: unchanged), floored at 0.
 * Facing equal instead sets the counter flag, which later
 * runs func_800D7998() and func_800D7B60(1); kind 0 or
 * arg0+0x20 == 4 clears it. unk3F |= 8; a matching
 * unk13C (0 with D_8020FED4, else 7) is cleared with
 * unk138/unk58/unk5C. Damage caps at 0xC8;
 * D_8020AD70->unk84 = func_800D60E8(damage), byte 0x44 =
 * (unk84 + 4) / 2, unk47 = min(unk84 * 2 + 5,
 * sqrtf(unk84 * 45)), reduced when D_8020FED4 == 0 (by 2
 * or 6 by unk180, floor 1), and unk84 halved (floor 1)
 * when D_8020FED4 != 0. Unless D_8020AD64->unk79 & 8,
 * func_800D5F2C(unk84 * 3); func_800DADF4(D_8020AD74,
 * D_8020AD70); unk2F0 & 3 zeroes unk84; the unk2F0 & 0x300 /
 * unk2F8 & 2 conditions (with unk4/unk14/unk30 and the
 * unk150/152/190 window) halve or zero unk84 and set byte
 * 0x2EE. func_800DAEC4, unk24 |= 0x80, func_800DB350, and
 * func_800D673C for whichever of D_8020AD74/D_8020AD64 has
 * unk30 == 0. A knockout (unk30 == unk32 == 0,
 * D_8020C2C0 == 0) plays sound 0x45 and, by arg0+0x18 /
 * unk79, the palette-cycle/fade sequence with
 * func_800CD438. unk84 is then scaled by
 * (34 - (D_801302D8[min(unk1AC,10) or 1] +
 * D_80130300[unk30 tier])) / 34, floored at 1;
 * D_8020AD64->unk2EC = 0xFF when D_8020FED4 == 0. With
 * D_8020FED8 == 1 and D_8020C104 == 0, unk84 and arg0+0x26
 * are logged into the unkF0/unk144 ring buffers at
 * unkA0/unkF4 (stride 4, cap 0x13) and unk9C accumulates.
 * Fields by offset.
 */

extern s32 D_801302D8[];
extern s32 D_80130300[];

#ifdef NON_MATCHING
void func_800FD0E8(void *arg0, void **arg1) {
    s32 damage;
    s32 scaled;
    s32 counterFlag;
    s32 kind;
    s32 diff;
    s32 hit;
    s32 cap;
    s32 tier;
    s32 savedAe9C;
    u16 moveId;
    u16 type1E;
    u16 type20;

    (void)arg1;
    if (D_801224A8 == D_8020AEA0 + 1) {
        D_801224A8 = 0;
    }
    damage = ((s8 *)D_8020AD68->unkF0)[D_8020AD5C->unk4] +
             *(s16 *)((char *)arg0 + 0x24);
    D_8020AE74 = 0;
    damage -= (damage / 10) * 4;
    D_8020AD70->unk76 =
        (D_8020AD70->unk76 & 0xEF) |
        ((D_8020AD64->unk26 & 0x80) >> 3);
    D_8020AD74->unk26 =
        (D_8020AD74->unk26 & 0xFB) |
        ((D_8020AD64->unk26 & 0x80) >> 5);
    if (((D_8020AD74->unk26 << 5) ^ D_8020AD74->unk26) & 0x80) {
        if ((*(u16 *)((char *)D_8020AD6C + 0x156)) !=
                (*(u16 *)((char *)D_8020AD6C + 0x154)) &&
            D_8020AD6C->unk190 >=
                (s32)(*(u16 *)((char *)D_8020AD6C + 0x154)) &&
            (s32)(*(u16 *)((char *)D_8020AD6C + 0x156)) >=
                D_8020AD6C->unk190) {
            D_8020AD74->unk19 |= 1;
            goto counterDamage;
        }
        type1E = *(u16 *)((char *)arg0 + 0x1E);
        if (D_8020AD74->unk164 != 0 &&
            !(D_8020AD70->unkA3 & 0x40) &&
            ((D_8020AD74->unk14 == 0 &&
              (type1E == 1 || type1E == 2 || type1E == 7 ||
               type1E == 9 || type1E == 0xC)) ||
             (D_8020AD74->unk14 == 0x16 &&
              (type1E == 3 || type1E == 0xB)))) {
            D_8020AD70->unk24 |= 0x20;
            if (D_8020AD74->unk14 == 0) {
                D_8020AD74->unk4D = 2;
            }
            if (D_8020AD74->unk14 == 0x16) {
                D_8020AD74->unk4D = 4;
            }
            goto kindCheck;
        }
        scaled = D_8020AD74->unk4;
        if ((scaled >= 0x13 && scaled < 0x1D) ||
            (scaled >= 0xAA && scaled < 0xAC) ||
            (scaled >= 0xB5 && scaled < 0xB7) ||
            (scaled >= 0xB8 && scaled < 0xBE) ||
            (scaled >= 0x10E && scaled < 0x125)) {
        kindCheck:
            kind = D_8020AD74->unk4D;
            type20 = *(u16 *)((char *)arg0 + 0x20);
            if (kind != 0 && type20 != 4) {
                type1E = *(u16 *)((char *)arg0 + 0x1E);
                switch (kind) {
                case 1:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xB9);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 2:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBA);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 3:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBB);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 4:
                    if (type1E == 3 || type1E == 0xB) {
                        func_800DC480();
                        func_800ED978(0xBD);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                case 5:
                    if (type1E != 3 && type1E != 0xB) {
                        func_800DC480();
                        func_800ED978(0xBC);
                        D_8020AD64->unk25 &= 0xE7;
                        func_800DC480();
                        goto counterDamage;
                    }
                    break;
                default:
                counterDamage:
                    D_8020AD74->unk49 |= 4;
                    diff = D_8020AD74->unk7B -
                           ((u8 *)D_8020AD74)[0x7C];
                    type20 = *(u16 *)((char *)arg0 + 0x20);
                    switch (type20) {
                    case 0:
                        scaled = (damage - D_8020AE74) - diff;
                        break;
                    case 1: {
                        s32 a = (damage - D_8020AE74) >> 2;
                        s32 b = (damage - D_8020AE74 - diff) >> 2;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    case 2: {
                        s32 a = (damage - D_8020AE74) >> 1;
                        s32 b = (damage - D_8020AE74 - diff) >> 1;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    case 3: {
                        s32 a = ((damage - D_8020AE74) >> 2) * 3;
                        s32 b =
                            ((damage - D_8020AE74 - diff) >> 2) * 3;

                        if (a < 0) {
                            a = 0;
                        }
                        if (b < 0) {
                            b = 0;
                        }
                        scaled = b + a;
                        break;
                    }
                    }
                    if (scaled < 0) {
                        scaled = 0;
                    }
                    damage = scaled;
                    counterFlag = 0;
                    break;
                }
            } else {
                counterFlag = 0;
            }
        }
    } else {
        counterFlag = 1;
    }
    D_8020AD74->unk3F |= 8;
    if ((D_8020FED4 != 0 ? 0 : 7) == D_8020AD6C->unk13C) {
        D_8020AD6C->unk13C = 0;
        D_8020AD74->unk58 = (s8)D_8020AD6C->unk13C;
        D_8020AD6C->unk138 = 0;
        D_8020AD74->unk5C = D_8020AD6C->unk138;
    }
    if (damage >= 0xC9) {
        damage = 0xC8;
    }
    hit = func_800D60E8(damage);
    D_8020AD70->unk84 = hit;
    ((u8 *)D_8020AD74)[0x44] = (hit + 4) / 2;
    D_8020AD74->unk47 = hit * 2 + 5;
    cap = (s32)sqrtf((f32)(hit * 0x2D));
    if (D_8020AD74->unk47 >= cap) {
        D_8020AD74->unk47 = cap;
    }
    if (D_8020FED4 == 0) {
        if (D_8020AD74->unk180 != 0) {
            D_8020AD74->unk47 =
                D_8020AD74->unk47 >= 4 ? D_8020AD74->unk47 - 2 : 1;
        } else {
            D_8020AD74->unk47 =
                D_8020AD74->unk47 >= 8 ? D_8020AD74->unk47 - 6 : 1;
        }
    }
    if (D_8020FED4 != 0) {
        D_8020AD70->unk84 =
            (s16)(s32)((f64)(f32)D_8020AD70->unk84 * 0.5);
        if (D_8020AD70->unk84 == 0) {
            D_8020AD70->unk84 = 1;
        }
    }
    if (!(D_8020AD64->unk79 & 8)) {
        func_800D5F2C(D_8020AD70->unk84 * 3);
    }
    func_800DADF4((char *)D_8020AD74, (char *)D_8020AD70);
    if (D_8020AD74->unk2F0 & 3) {
        D_8020AD70->unk84 = 0;
    }
    if ((((D_8020AD74->unk2F0 & 0x300) &&
          D_8020AD74->unk4 != 0x158 &&
          D_8020AD74->unk14 != 0xA && D_8020AD74->unk14 != 0xB) ||
         ((D_8020AD74->unk2F8 & 2) &&
          D_8020AD6C->unk126 == 0)) &&
        D_8020AD74->unk30 != 0 && D_8020AD74->unk14 != 0xB) {
        if (D_8020AD5C->unk124 != 2 && D_8020AD5C->unk124 != 3 &&
            D_8020AD5C->unk124 != 4 &&
            (D_8020AD6C->unk152 == D_8020AD6C->unk150 ||
             D_8020AD6C->unk190 < (s32)D_8020AD6C->unk150 ||
             (s32)D_8020AD6C->unk152 < D_8020AD6C->unk190)) {
            if (D_8020AD74->unk2F0 & 0x100) {
                D_8020AD70->unk84 >>= 1;
            } else {
                D_8020AD70->unk84 = 0;
            }
            ((u8 *)D_8020AD74)[0x2EE] = 1;
        }
    }
    func_800DAEC4((char *)D_8020AD74, (char *)D_8020AD70);
    D_8020AD70->unk24 |= 0x80;
    func_800DB350((char *)D_8020AD74, D_8020AD70->unk84,
                  (char *)D_8020AD64, (char *)D_8020AD70);
    if (D_8020AD74->unk30 == 0) {
        func_800D673C((Struct_800D673CA *)D_8020AD74,
                      (Struct_800D673CB *)D_8020AD6C);
    }
    if (D_8020AD64->unk30 == 0) {
        func_800D673C((Struct_800D673CA *)D_8020AD64,
                      (Struct_800D673CB *)D_8020AD5C);
    }
    if (D_8020AD74->unk30 == 0 && D_8020AD74->unk32 == 0 &&
        D_8020C2C0 == 0) {
        D_8020C2C0 = 1;
        savedAe9C = D_8020AE9C;
        D_8020AE9C = D_8020AEA0;
        gamePlaySound(0x45, &D_8020C2C0, &D_8020AD74);
        D_8020AE9C = savedAe9C;
        moveId = *(u16 *)((char *)arg0 + 0x18);
        if ((D_8020AD64->unk79 & 8) ||
            (moveId >= 0xC && moveId < 0x10) || moveId == 0x11 ||
            moveId == 0x12 || moveId == 0x17 || moveId == 0x22) {
            if (D_8020FED4 != 0) {
                gameLoadPaletteCycleLayer(5);
                D_8020AD6C->unk138 = 0;
                D_8020AD5C->unk138 = D_8020AD6C->unk138;
            } else {
                gameStartFadeToColor(5, 0x1E, D_8020AD5C->unk4);
            }
            D_8020C2CC = 1;
            D_8020C2D0 = 0x1E;
            D_8020C2D4 = D_8020AE9C;
            D_8020C2D8 = D_8020AD5C->unk4;
            func_800CD438(D_8020AE9C);
        }
        D_8020AD6C->unk13C = 0;
        D_8020AD74->unk58 = (s8)D_8020AD6C->unk13C;
        D_8020AD6C->unk138 = 0;
        D_8020AD74->unk5C = D_8020AD6C->unk138;
        D_8020AD74->unk49 &= 0xFB;
    }
    cap = D_8020AD74->unk1AC;
    if (cap >= 0xB) {
        cap = 0xA;
    }
    if (cap == 0) {
        cap += 1;
    }
    if (D_8020AD74->unk30 >= 0x33) {
        tier = 0;
    } else if (D_8020AD74->unk30 >= 0x1F) {
        tier = 1;
    } else if (D_8020AD74->unk30 >= 0x15) {
        tier = 2;
    } else if (D_8020AD74->unk30 >= 0x10) {
        tier = 3;
    } else if (D_8020AD74->unk30 >= 0xB) {
        tier = 4;
    } else {
        tier = D_8020AD74->unk30 >= 6 ? 5 : 6;
    }
    D_8020AD70->unk84 = (s16)(s32)(
        (f32)D_8020AD70->unk84 *
        (f32)((34.0 - (f64)((f32)D_801302D8[cap - 1] +
                            (f32)D_80130300[tier])) /
              34.0));
    if (D_8020AD70->unk84 == 0) {
        D_8020AD70->unk84 = 1;
    }
    if (D_8020FED4 == 0) {
        D_8020AD64->unk2EC = 0xFF;
    }
    if (counterFlag != 0) {
        func_800D7998();
        func_800D7B60(1);
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        D_8020AD74->unk9C += D_8020AD70->unk84;
        *(s32 *)((u8 *)D_8020AD74 + 0xA0 +
                 D_8020AD74->unkF0 * 4) = D_8020AD70->unk84;
        if (D_8020AD74->unkF0 < 0x13) {
            D_8020AD74->unkF0 += 1;
        }
        *(s32 *)((u8 *)D_8020AD74 + 0xF4 +
                 D_8020AD74->unk144 * 4) =
            *(s32 *)((char *)arg0 + 0x26);
        if (D_8020AD74->unk144 < 0x13) {
            D_8020AD74->unk144 += 1;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void gameSetRumbleMotor_func_800FDF08(int,int,int);
void func_800FDF08_func_800FDF08(int a0) {
    int x; int chan;
    if (D_8020C104) return;
    if (D_8012A084) return;
    chan = D_8020AD6C == D_801224C0 ? 0 : 1;
    if (D_8020C274 & (1 << chan)) return;
    x = a0 + 100;
    if (x > 256) x = 256;
    gameSetRumbleMotor_func_800FDF08(chan, x & 0xffff, 5);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800FDF94(void) {
    char *e;
    int i;
    if ((D_801224A4 << 1) >= 0) {
        func_800FE52C_func_800FDF94();
        e = (*((char**)&D_8020A7E0));
        for (i = 0; i < 7; i++) {
            if ((*((u16*)((char*)(e)+0x14))) != 0xFFFF) func_800FE04C_func_800FDF94((*((void**)((char*)(e)))), 0);
            e += 44;
        }
        e = (*((char**)&D_8020A7E4));
        for (i = 0; i < 7; i++) {
            if ((*((u16*)((char*)(e)+0x14))) != 0xFFFF) func_800FE04C_func_800FDF94((*((void**)((char*)(e)))), 1);
            e += 44;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

#define I(p, o) (*(s32 *)((char *)(p) + (o)))
#define S(p, o) (*(s16 *)((char *)(p) + (o)))
#define U(p, o) (*(u16 *)((char *)(p) + (o)))
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))
#define P(p, o) (*(char **)((char *)(p) + (o)))












void func_800FE04C(char *arg0, s32 arg1) {
    char *sp1C;
    s32 sp18;
    f32 dx;
    f32 dz;
    s16 v;
    s32 ret;
    s16 c56 = 0x56;
    sp1C = P(arg0, 0x74);
    func_800DC350_func_800FE04C(arg1, arg1 ^ 1);
    B((*((char**)&D_8020AD60)), 0x79) = 1;
    dx = F(P(sp1C, 0), 0x34) - F((*((char**)&D_8020AD6C)), 0x18);
    dz = F(P(sp1C, 0), 0x3C) - F((*((char**)&D_8020AD6C)), 0x20);
    I((*((char**)&D_8020AD70)), 0x80) = (u32)sqrtf_func_800FE04C(dx * dx + dz * dz);
    if ((I((*((char**)&D_8020AD6C)), 0x104) & 0x08800000) == 0x08800000 &&
        (I((*((char**)&D_8020AD6C)), 0x104) |= 0x400000, I((*((char**)&D_8020AD74)), 0x148) == 0) &&
        !(B((*((char**)&D_8020AD74)), 0x78) & 4) &&
        !((B((*((char**)&D_8020AD64)), 0x35) | B((*((char**)&D_8020AD74)), 0x35)) & 0xC) &&
        ((v = S((*((char**)&D_8020AD74)), 4), v < 0x39) || v >= 0x4E) &&
        v != 0x51 && v != 0x52 && c56 != v && v != 0x5A && c56 != v &&
        (U(arg0, 0) & 0x2000) && !(U(arg0, 0) & 0x1000) &&
        (ret = func_8011CB10(I((*((char**)&D_8020AD6C)), 0xC), I(arg0, 0x14), ((char**)&D_8020AD74), ((char**)&D_8020AD70)), ret != 0)) {
        I((*((char**)&D_8020AD6C)), 0x114) = ret;
        if (func_800FAD88(1) == 0) {
            func_800DC480_func_800FE04C();
            func_800DE5E0_func_800FE04C();
            func_800DED20_func_800FE04C();
            func_800DC480_func_800FE04C();
            B((*((char**)&D_8020AD6C)), 0x2C1) = 1;
            B((*((char**)&D_8020AD70)), 0x24) |= 0x80;
            B((*((char**)&D_8020AD74)), 0x25) |= 0x20;
            B((*((char**)&D_8020AD74)), 0x42) = S(sp1C, 0x28);
            func_800FD0E8_func_800FE04C(sp1C, ((char**)&D_8020AD74));
            if ((B((*((char**)&D_8020AD74)), 0x19) & 1) && S((*((char**)&D_8020AD74)), 0x30) == 0) {
                B((*((char**)&D_8020AD74)), 0x25) |= 0x20;
            }
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                I((*((char**)&D_8020AD74)), 0x98)++;
            }
            sp18 = 1;
            if (B((*((char**)&D_8020AD74)), 0x49) & 1) sp18 = 2;
            if (B((*((char**)&D_8020AD74)), 0x49) & 2) sp18 = 3;
            if (B((*((char**)&D_8020AD74)), 0x49) & 4) sp18 = 5;
            if (B((*((char**)&D_8020AD74)), 0x49) & 8) sp18 = 4;
            func_800FE720_func_800FE04C((*((char**)&D_8020AD6C)), sp18);
            func_800FDF08_func_800FE04C(sp18);
            v = S(sp1C, 0x18);
            if ((v == 0x18 || v == 0x19) && S((*((char**)&D_8020AD64)), 4) == 0x87) {
                func_800ED978_func_800FE04C(0x93);
                v = S(sp1C, 0x18);
            }
            if (v == 0x18 || v == 0x19) {
                I((*((char**)&D_8020AD74)), 0x148) = 0x14;
                v = S(sp1C, 0x18);
            }
            if ((v >= 0x22 && v < 0x26) || v == 0x1A || v == 0x1B || v == 0x14 || v == 0x15) {
                I((*((char**)&D_8020AD6C)), 0x104) |= 0x800;
            } else {
                I((*((char**)&D_8020AD6C)), 0x104) &= ~0x800;
            }
            U(arg0, 0) |= 0x1000;
        }
    } else {
        if (U(arg0, 0) & 0x2000) {
            I((*((char**)&D_8020AD6C)), 0x104) |= 0x08000000;
        }
        B((*((char**)&D_8020AD70)), 0x78) = U(sp1C, 0x1E);
        B((*((char**)&D_8020AD70)), 0x76) &= 0xEF;
        B((*((char**)&D_8020AD70)), 0x76) |= (B((*((char**)&D_8020AD64)), 0x26) & 0x80) >> 3;
        B((*((char**)&D_8020AD74)), 0x26) &= 0xFB;
        B((*((char**)&D_8020AD74)), 0x26) |= (B((*((char**)&D_8020AD64)), 0x26) & 0x80) >> 5;
        B((*((char**)&D_8020AD74)), 0x25) |= 8;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800FE52C(void) {
    char *a; char *b; char *obj0; char *obj1; s32 i; s32 j; char *sub;
    for (i = 0, a = (*((char**)&D_8020A7E0)); i < 7; i++, (a += 44, a - 44)) {
        if ((*((u16*)((char*)(a)+0x14))) == 0xFFFF) continue;
        b = (*((char**)&D_8020A7E4));
        for (j = 0; j < 7; j++, (b += 44, b - 44)) {
            if ((*((u16*)((char*)(b)+0x14))) == 0xFFFF) continue;
            obj0 = (*((char**)((char*)(a))));
            if (!((*((u16*)((char*)(obj0)))) & 0x2000)) continue;
            obj1 = (*((char**)((char*)(b))));
            if (!((*((u16*)((char*)(obj1)))) & 0x2000)) continue;
            if (!func_8011D6EC_func_800FE52C((*((void**)((char*)(obj0)+0x14))), (*((void**)((char*)(obj1)+0x14))))) continue;
            sub = &(*((char (*)[16])((char*)(obj0)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj0)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            gameSpawnEffectWithMatchEventLog_func_800FE52C(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj0)+0x70))), (*((s32*)((char*)(obj0)+0x74))), (*((f32*)((char*)(a)+0x10))), 0, (*((void**)((char*)(obj0)+0x14))));
            gamePlaySound_func_800FE52C(0x97);
        }
            sub = &(*((char (*)[16])((char*)(obj1)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj1)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            gameSpawnEffectWithMatchEventLog_func_800FE52C(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj1)+0x70))), (*((s32*)((char*)(obj1)+0x74))), (*((f32*)((char*)(b)+0x10))), 0, (*((void**)((char*)(obj1)+0x14))));
            gamePlaySound_func_800FE52C(0x97);
        }
            break;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_8011CA88_func_800FE720(s32, s32);
void func_800FE9A4_func_800FE720(void);
void gameSpawnEffectWithMatchEventLog_func_800FE720(s32, u8, s32, f32 *, void *, char *, s32, f32, s32, s32);
void func_800FE720_func_800FE720(char *arg0, s32 arg1) {
    s32 v1;
    Struct_D_801224CC sp44;
    f32 angle;
    v1 = func_8011CA88_func_800FE720((*((s32*)((char*)(arg0)+0xC))), (*((s32*)((char*)(arg0)+0x114))));
    if (arg1 < 14) {
        if ((*((s32*)((char*)(arg0)+0x4))) >= 9 && (*((s32*)((char*)(arg0)+0x4))) != 20) {
            arg1 += 13;
        }
    }
    (sp44.unkC) = 0;
    (sp44.unk8) = 0.0f;
    (sp44.unk4) = 0.0f;
    (sp44.unk0) = 0.0f;
    if (arg0 == (*((char**)&D_8020AD5C))) {
        angle = (*((f32*)((char*)(D_8020AD6C)+0x28)));
    } else {
        angle = (*((f32*)((char*)(D_8020AD5C)+0x28)));
    }
    angle += 180.0f;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    gameSpawnEffectWithMatchEventLog_func_800FE720(0, D_80132EF4[arg1], 1, &(sp44.unk0), arg1 < 31 ? 0 : (void *) func_800FE9A4_func_800FE720, arg0, (*((s32*)&D_8020AD64)), angle, (*((s32*)((char*)(arg0)+0x114))), v1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800FE840(void) {
    switch (D_8020AD5C->unk4) {
    case 0:
        if (D_8020AD5C->unk8 == 150 || D_8020AD5C->unk8 == 151 || D_8020AD5C->unk8 == 152) {
            if (D_8020AD40 != 3) func_800FE720_func_800FE840(D_8020AD6C, 26);
        }
        if (D_8020AD5C->unk8 == 156) {
            if (D_8020AD40 != 3) func_800FE720_func_800FE840(D_8020AD6C, 27);
        }
        break;
    case 1:
        if (D_8020AD5C->unk8 == 144 || D_8020AD5C->unk8 == 145) {
            if (D_8020AD40 != 3) func_800FE720_func_800FE840(D_8020AD6C, 28);
        }
        break;
    case 3:
        if (D_8020AD5C->unk8 == 143 || D_8020AD5C->unk8 == 150) {
            if (D_8020AD40 != 3) func_800FE720_func_800FE840(D_8020AD6C, 29);
        }
        break;
    case 6:
        if (D_8020AD5C->unk8 == 165) {
            func_800FE720_func_800FE840(D_8020AD6C, 30);
        }
        break;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800FE9A4(char*a){int i;int j;int k;u8 key;key=(*((char**)((char*)(a)+0x74)))[0x2ec];for(i=0;i<5;i++){for(j=0;j<7;j++){if(D_80131090[i][j]==key)break;}if(j!=7)break;}if(i==5)return 0;for(k=0;k<3;k++)((u8*)((char*)(a)+0x58))[k]=D_80132F18[i][j][k];(*((s32*)((char*)(a)+0x6C)))=0;return 1;}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FEA60, 1740B. No prototype in prototypes.h;
 * definition void(void *, s32, s32) per its callers.
 * A = arg0. When byte A+0x2B8 or byte A+0x2B9 is nonzero:
 * func_800B03E4(A), gameStageMatchEventSnapshotFighter(A)
 * when gameMatchPlaybackState and D_80122490 are zero, and decrements
 * each nonzero byte; returns. Else when arg1 != s32 A+0,
 * returns. Else clears s32 A+0x104 bits 0xC0000000 and:
 * when arg2 != s32 A+8, runs the move-change sequence
 * func_800AFCA0(A, arg2, 0), snapshot when gameMatchPlaybackState and
 * D_80122490 are zero, gamePreparePlayerModel(A),
 * func_800B06C0(A, arg2, 0), func_800B085C, func_80100EDC,
 * func_800FF3E8, func_800B0E40, func_800B1184,
 * func_800B03E4 (all on A), sets byte A+0x2C3 =
 * (*(u8 **)(A + 0x1CC))[arg2] & 7, func_800FF12C(A, arg2),
 * and when that byte is 1, or 3 with s32 D_8020AD64+0x190
 * == 1, or 5 with it != 3, or 7: zeroes byte A+0x2C3
 * unless it is 7, then func_800B1184, func_800B1004,
 * func_80100EDC, func_800FF3E8, func_800B0E40,
 * func_800B03E4, func_800B035C (all on A) and
 * func_800B2BD0(A) when gameMatchPlaybackState == 0. When
 * arg2 == s32 A+8 and s32 A+0x104 bit 0x20000000 is clear:
 * func_800B035C(A), snapshot when gameMatchPlaybackState and
 * D_80122490 are zero, func_800B1184(A); when byte A+0x2AD
 * is nonzero decrements it and calls func_800B03E4(A);
 * else when byte A+0x2B8/A+0x2B9 is nonzero calls
 * func_800B03E4(A) and returns; else func_800B1004,
 * func_80100EDC, func_800FF3E8 (all on A),
 * func_800FF12C(A, s32 A+8) when s32 A+0x190 == 0 and
 * D_8012A084 == 0, func_800B0E40(A), func_800B03E4(A).
 * Finally, when s32 A+0x104 bit 0x20000000 is clear, it
 * may adjust the f32 angle at A+0x28 (wrapped by
 * subtracting 360.0 when >= 360.0; ROM f64 constants
 * D_80136C60/C68/C78/C80/C88/C90 are 360/180/360/180/
 * 360/360): only when the frame target (s32 A+0x18C, or
 * s32 A+0x18C - 1 for the s32 A+4 / s32 A+0x2D0
 * combinations in the code, split by D_8020FED4) equals
 * s32 A+0x190. Then, with flags =
 * (*(u16 **)(A + 0x1C8))[s32 A+0x2D0]: adds 180.0 when
 * ((s32 A+0x188 & 0x3FFF in 0x49..0x4D and s32 A+0x2D0
 * outside that range) or s32 A+0x2D0 == 0x4F) and flags
 * lacks 0x1000, or when not that case and flags has
 * 0x1000; when flags has 0x2000 adds 90.0/270.0 (s32
 * A+0x2D0 == 0x42/0x41 and D_8013FA0C == 0) or
 * func_8009A498(A); and when s32 A+8 appears in the
 * 8-byte-entry s16 list at *(char **)(D_8020AD68 + 0xD8)
 * (terminated by 0xFFF), adds the f32 at entry + 4.
 * gameMatchPlaybackState is absent from globals.h, local extern.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 gameMatchPlaybackState;

#define FEA60_WRAP(v)                                                  \
    ((360.0 <= (f64)(v)) ? (f32)((f64)(v) - 360.0) : (v))

void func_800FEA60(void *arg0, s32 arg1, s32 arg2) {
    char *a = (char *)arg0;
    s32 target;
    u16 flags;
    char *entry;
    f32 angle;

    if (a[0x2B8] != 0 || a[0x2B9] != 0) {
        func_800B03E4((Struct_801224C0 *)arg0);
        if (gameMatchPlaybackState == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        if (a[0x2B8] != 0) {
            a[0x2B8]--;
        }
        if (a[0x2B9] != 0) {
            a[0x2B9]--;
        }
        return;
    }
    if (arg1 != *(s32 *)a) {
        return;
    }
    *(s32 *)(a + 0x104) &= 0x3FFFFFFF;
    if (arg2 != *(s32 *)(a + 8)) {
        func_800AFCA0(arg0, arg2, 0);
        if (gameMatchPlaybackState == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        gamePreparePlayerModel((Struct_D_8020836C *)arg0);
        func_800B06C0(arg0, arg2, 0);
        func_800B085C(a);
        func_80100EDC(a);
        func_800FF3E8(a);
        func_800B0E40(a);
        func_800B1184((Struct_801224C0 *)arg0);
        func_800B03E4((Struct_801224C0 *)arg0);
        a[0x2C3] = (char)((*(u8 **)(a + 0x1CC))[arg2] & 7);
        func_800FF12C(a, arg2);
        if ((u8)a[0x2C3] == 1 ||
            ((u8)a[0x2C3] == 3 &&
             *(s32 *)((char *)D_8020AD64 + 0x190) == 1) ||
            ((u8)a[0x2C3] == 5 &&
             *(s32 *)((char *)D_8020AD64 + 0x190) != 3) ||
            (u8)a[0x2C3] == 7) {
            if ((u8)a[0x2C3] != 7) {
                a[0x2C3] = 0;
            }
            func_800B1184((Struct_801224C0 *)arg0);
            func_800B1004(a);
            func_80100EDC(a);
            func_800FF3E8(a);
            func_800B0E40(a);
            func_800B03E4((Struct_801224C0 *)arg0);
            func_800B035C(a);
            if (gameMatchPlaybackState == 0) {
                func_800B2BD0((Struct_801224C0 *)arg0);
            }
        }
    } else if (!(*(s32 *)(a + 0x104) & 0x20000000)) {
        func_800B035C(a);
        if (gameMatchPlaybackState == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        func_800B1184((Struct_801224C0 *)arg0);
        if (a[0x2AD] != 0) {
            a[0x2AD]--;
        } else if (a[0x2B8] != 0 || a[0x2B9] != 0) {
            func_800B03E4((Struct_801224C0 *)arg0);
            return;
        } else {
            func_800B1004(a);
            func_80100EDC(a);
            func_800FF3E8(a);
            if (*(s32 *)(a + 0x190) == 0 && D_8012A084 == 0) {
                func_800FF12C(a, *(s32 *)(a + 8));
            }
            func_800B0E40(a);
        }
        func_800B03E4((Struct_801224C0 *)arg0);
    }
    if (*(s32 *)(a + 0x104) & 0x20000000) {
        return;
    }
    if (D_8020FED4 == 0) {
        if ((*(s32 *)(a + 4) == 3 && *(s32 *)(a + 0x2D0) == 0xB3) ||
            (*(s32 *)(a + 4) == 4 && *(s32 *)(a + 0x2D0) == 0x8A) ||
            (*(s32 *)(a + 4) == 0x14 && *(s32 *)(a + 0x2D0) == 0x6B)) {
            target = *(s32 *)(a + 0x18C);
        } else {
            target = *(s32 *)(a + 0x18C) - 1;
        }
    } else if (*(s32 *)(a + 0x2D0) == 0x131 ||
               *(s32 *)(a + 0x2D0) == 0x133 ||
               *(s32 *)(a + 0x2D0) == 0x13B ||
               *(s32 *)(a + 0x2D0) == 0x13D ||
               *(s32 *)(a + 0x2D0) == 0x15C ||
               *(s32 *)(a + 0x2D0) == 0x15E ||
               (D_8013FA0C != 0 && *(s32 *)(a + 0x2D0) == 0xF5) ||
               (*(s32 *)(a + 4) == 0xA &&
                (*(s32 *)(a + 0x2D0) == 0x76 ||
                 *(s32 *)(a + 0x2D0) == 0x81)) ||
               (*(s32 *)(a + 4) == 0xB &&
                (*(s32 *)(a + 0x2D0) == 0x7E ||
                 *(s32 *)(a + 0x2D0) == 0x71 ||
                 *(s32 *)(a + 0x2D0) == 0x78)) ||
               (*(s32 *)(a + 4) == 0xD &&
                (*(s32 *)(a + 0x2D0) == 0x82 ||
                 *(s32 *)(a + 0x2D0) == 0x83 ||
                 *(s32 *)(a + 0x2D0) == 0x84 ||
                 *(s32 *)(a + 0x2D0) == 0x87 ||
                 *(s32 *)(a + 0x2D0) == 0x94)) ||
               (*(s32 *)(a + 4) == 0xC && *(s32 *)(a + 0x2D0) == 0x98) ||
               (*(s32 *)(a + 4) == 0xE && *(s32 *)(a + 0x2D0) == 0x81)) {
        target = *(s32 *)(a + 0x18C);
    } else {
        target = *(s32 *)(a + 0x18C) - 1;
    }
    if (target != *(s32 *)(a + 0x190)) {
        return;
    }
    flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
    if (((*(s32 *)(a + 0x188) & 0x3FFF) >= 0x49 &&
         (*(s32 *)(a + 0x188) & 0x3FFF) < 0x4E &&
         (*(s32 *)(a + 0x2D0) < 0x49 || *(s32 *)(a + 0x2D0) >= 0x4E)) ||
        *(s32 *)(a + 0x2D0) == 0x4F) {
        if (!(flags & 0x1000)) {
            angle = (f32)((f64) * (f32 *)(a + 0x28) + 180.0);
            *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
            flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
        }
    } else if (flags & 0x1000) {
        angle = (f32)((f64) * (f32 *)(a + 0x28) + 180.0);
        *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
        flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
    }
    if (flags & 0x2000) {
        if (D_8013FA0C == 0 &&
            (*(s32 *)(a + 0x2D0) == 0x42 || *(s32 *)(a + 0x2D0) == 0x41)) {
            angle = *(f32 *)(a + 0x28) +
                    (*(s32 *)(a + 0x2D0) == 0x42 ? 90.0f : 270.0f);
        } else {
            angle = func_8009A498(a) + *(f32 *)(a + 0x28);
        }
        *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
    }
    entry = *(char **)((char *)D_8020AD68 + 0xD8);
    while (*(s16 *)entry != 0xFFF) {
        if (*(s32 *)(a + 8) == *(s16 *)entry) {
            angle = *(f32 *)(entry + 4) + *(f32 *)(a + 0x28);
            *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
            return;
        }
        entry += 8;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800FF12C(char *a0, int a1) {
    int v;
    if ((*((u16**)((char*)(a0)+0x1C8)))[a1] & 0x8000) {
        v = (((*((u8**)((char*)(a0)+0x1CC)))[a1] & 0x18) >> 3) + 1;
        if (!(D_8020FE80.unk54))
            v <<= 1;
        if ((D_8020FE80.unk70)) {
            if (D_8020C308 == 1.0) {
                (*((u8*)((char*)(a0)+0x2C4))) = 0;
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            } else {
                (*((u8*)((char*)(a0)+0x2C4))) = func_800FF2F8_func_800FF12C(a0, D_8020C308);
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            }
        } else {
            (*((u8*)((char*)(a0)+0x2C5))) = 0;
            (*((u8*)((char*)(a0)+0x2C4))) = (*((s32*)((char*)(a0)+0x18C))) / (v + 1);
        }
    } else {
        if ((D_8020FE80.unk70)) {
            if (D_8020C308 == 1.0) {
                (*((u8*)((char*)(a0)+0x2C4))) = 0;
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            } else {
                (*((u8*)((char*)(a0)+0x2C4))) = func_800FF2F8_func_800FF12C(a0, D_8020C308);
                (*((u8*)((char*)(a0)+0x2C5))) = 0;
            }
        } else {
            (*((u8*)((char*)(a0)+0x2C4))) = 0;
            (*((u8*)((char*)(a0)+0x2C5))) = 0;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800FF29C(Struct_D_8012C3C4 *arg0, char *arg1, char *arg2) {
    s16 *p;
    if (((*((s32*)((char*)(arg1)+0x2F0))) << 2) < 0) {
        return 0;
    }
    for (p = (*((s16**)((char*)(arg2)+0x130))); *p != 0xFFF; p++) {
        if (*p == (arg0->unk8)) {
            return 0;
        }
    }
    return 1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800FF2F8(Struct_801224C0 *arg0, float arg1) {
    int result;
    Struct_8020B4A0 *a1;
    Struct_8020B4A0 *a2;
    if (arg0 == D_801224C0) {
        a1 = &D_8020BBDC;
    } else {
        a1 = &D_8020B780;
    }
    if (arg0 == D_801224C0) {
        a2 = &D_8020B610;
    } else {
        a2 = &D_8020B4A0;
    }
    if (func_800FF29C(arg0, a1, a2) != 0) {
        return 0;
    }
    if (a1->unk35 & 0xC) {
        return 0;
    }
    result = (int)((float)arg0->unk18C / arg1);
    result = arg0->unk18C - result;
    result = arg0->unk18C / result;
    return result;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800FF3E8(char *arg0) {
    if ((((*((s32*)((char*)(arg0)+0x8))) == 1) || ((*((s32*)((char*)(arg0)+0x8))) == 2)) && ((*((s32*)((char*)(arg0)+0x190))) == 0)) {
        (*((f32*)((char*)(arg0)+0x1A0))) = (*((f32*)((char*)(arg0)+0x2C8)));
        (*((f32*)((char*)(arg0)+0x1A8))) = (*((f32*)((char*)(arg0)+0x2CC)));
        return;
    }
    (*((f32*)((char*)(arg0)+0x2C8))) = (*((f32*)((char*)(arg0)+0x1A0)));
    (*((f32*)((char*)(arg0)+0x2CC))) = (*((f32*)((char*)(arg0)+0x1A8)));
}
void func_800FF438(void) {}

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FF440, 1432B. Prototype void(void) in prototypes.h
 * matches; gameScreenFadeState/gamePaletteCycleState/gameMatchPlaybackState and callees
 * func_800FEA60/func_8011CAA0 absent from shared headers,
 * local externs. Per-frame player update: bumps D_8020C048,
 * raises thread priority around func_80097A98 (only when
 * D_8012A084 is 0) and around func_800FEA60/func_800B03E4/
 * gameUpdateEffects, updates pads unless gameScreenFadeState == -1, clears
 * the low byte of D_801224A4, and for both 0x2D8-stride
 * D_801224C0 records clears flag 0x400000 at +0x104 (mask
 * 0xF43FFFFF) when bytes +0x2C0/+0x2B8/+0x2B9 are all zero.
 * Then per player i (func_800DC350(i, i^1) selects P =
 * D_8020AD5C, Q = D_8020AD64): if D_8020AD40 and gamePaletteCycleState
 * are both zero, ORs bit 3 of the u16 at *(P+0x1C8) +
 * 2*(s16)(Q+4) into D_801224A4. Unless Q byte +2 is zero or
 * Q byte +0x18 has bit 1: when P+0x104 >> 30 is nonzero,
 * Q+0x14 (s16) = byte at *(D_8020AD68+0x124) + (s16)(Q+4)
 * and Q+0x2A (s8) = byte at *(D_8020AD68+0x118) + (s16)(Q+4);
 * func_800FEA60(P, Q byte +1, (s16)(Q+4)) unless P byte
 * +0x2C0; if P+0x104 has bit 0x40000000, stores P+0x190 as
 * s16 at Q+0x16 and skips the rest of the player; if it has
 * bit 0x80000000, clears Q byte +0x49 bits 0x30, clears byte
 * +0x35 bits 0xC in Q and D_8020AD74 when Q's had bit 3, and
 * when P+8 != -1 copies it to s16 Q+4 and zeroes s16 Q+0x16;
 * a P+8 differing from P+0x2D0 and from -1 is stored to
 * P+0x2D0. With state = P+0x190: state 2 with P byte +0x2C3
 * 2, or 4 while Q+0x190 == 1, or 6 while Q+0x190 != 3, or 7,
 * zeroes +0x2C3 and runs the update calls; likewise when
 * state < (P+0x18C)-6, P byte +0x2C4 is nonzero, state %
 * that byte is 0, not (u16 P+0x132 == u16 P+0x130 and
 * u16 P+0x130+1 == state), and P+0x104 bit 0x01000000 is
 * clear; likewise when D_8020FED4 is zero, (P+8 is 0 with
 * s16 P+0x254 in {1,2}, or P+8 is 0x11/0x12), state == 1
 * and P+0x19C is zero. Update calls on P: func_800B1184,
 * func_800B1004, func_80100EDC, func_800FF3E8, func_800B0E40,
 * func_800B03E4 (priority 15), func_800B035C, and
 * func_800B2BD0 unless gameMatchPlaybackState. Finally per record: if
 * +0x104 has bit 0x08000000 and D_8012A084 is zero, sets bit
 * 0x00800000 and calls func_8011CAA0(*(record+0xC)); if byte
 * +0x2C0 is zero, +0x104 bits 0x0C000000 are not both set
 * (checked twice in asm) and bit 0x00400000 is set, clears
 * with mask 0xF43FFFFF. gameWriteMatchEventSnapshot when
 * gameMatchPlaybackState and D_80122490 are both zero, then
 * gameUpdateEffects at priority 15. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 gameScreenFadeState;
extern s32 gamePaletteCycleState;
extern s32 gameMatchPlaybackState;
extern void func_800FEA60(void *, s32, s32);
extern void func_8011CAA0(s32);

void func_800FF440(void) {
    s32 i;
    char *rec;

    D_8020C048++;
    osSetThreadPri(0, 15);
    if (D_8012A084 == 0) {
        func_80097A98();
    }
    osSetThreadPri(0, 5);
    if (gameScreenFadeState != -1) {
        gameUpdatePadButtons(2);
    }
    D_801224A4 &= ~0xFF;
    rec = (char *)D_801224C0;
    for (i = 0; i < 2; i++) {
        if ((u8)rec[0x2C0] == 0 && (u8)rec[0x2B8] == 0 &&
            (u8)rec[0x2B9] == 0 &&
            (*(s32 *)(rec + 0x104) & 0x400000) != 0) {
            *(s32 *)(rec + 0x104) &= 0xF43FFFFF;
        }
        rec += 0x2D8;
    }
    for (i = 0; i < 2; i++) {
        char *p;
        char *q;
        s32 state;

        func_800DC350(i, i ^ 1);
        p = (char *)D_8020AD5C;
        q = (char *)D_8020AD64;
        if (D_8020AD40 == 0 && gamePaletteCycleState == 0) {
            D_801224A4 |=
                *(u16 *)(*(char **)(p + 0x1C8) +
                         2 * *(s16 *)(q + 4)) & 8;
        }
        if ((u8)q[2] == 0 || ((u8)q[0x18] & 2) != 0) {
            goto check_state;
        }
        if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
            char *ad68 = (char *)D_8020AD68;

            *(s16 *)(q + 0x14) =
                (u8)(*(char **)(ad68 + 0x124))[*(s16 *)(q + 4)];
            q[0x2A] = (*(char **)(ad68 + 0x118))[*(s16 *)(q + 4)];
        }
        osSetThreadPri(0, 15);
        if ((u8)p[0x2C0] == 0) {
            func_800FEA60(p, (u8)q[1], *(s16 *)(q + 4));
        }
        osSetThreadPri(0, 5);
        if ((*(s32 *)(p + 0x104) & 0x40000000) != 0) {
            *(s16 *)(q + 0x16) = (s16)*(s32 *)(p + 0x190);
            continue;
        }
        if ((*(s32 *)(p + 0x104) & 0x80000000) != 0) {
            s32 v;

            q[0x49] &= 0xCF;
            if (((u8)q[0x35] & 8) != 0) {
                char *ad74 = (char *)D_8020AD74;

                q[0x35] &= 0xF3;
                ad74[0x35] &= 0xF3;
            }
            v = *(s32 *)(p + 8);
            if (v != -1) {
                *(s16 *)(q + 4) = (s16)v;
                *(s16 *)(q + 0x16) = 0;
            }
        }
        {
            s32 v = *(s32 *)(p + 8);

            if (v != *(s32 *)(p + 0x2D0) && v != -1) {
                *(s32 *)(p + 0x2D0) = v;
            }
        }
    check_state:
        p = (char *)D_8020AD5C;
        q = (char *)D_8020AD64;
        state = *(s32 *)(p + 0x190);
        if (state == 2) {
            u8 b = (u8)p[0x2C3];

            if (b == 2) {
                goto run_update;
            }
            if (b == 4 && *(s32 *)(q + 0x190) == 1) {
                goto run_update;
            }
            if (b == 6 && *(s32 *)(q + 0x190) != 3) {
                goto run_update;
            }
            if (b == 7) {
                goto run_update;
            }
        }
        if (state < *(s32 *)(p + 0x18C) - 6 &&
            (u8)p[0x2C4] != 0 && state % (u8)p[0x2C4] == 0 &&
            !(*(u16 *)(p + 0x132) == *(u16 *)(p + 0x130) &&
              *(u16 *)(p + 0x130) + 1 == state) &&
            (*(s32 *)(p + 0x104) & 0x01000000) == 0) {
            goto run_update;
        }
        if (D_8020FED4 == 0) {
            s32 v = *(s32 *)(p + 8);
            s32 ok = 0;

            if (v == 0 &&
                (*(s16 *)(p + 0x254) == 1 ||
                 *(s16 *)(p + 0x254) == 2)) {
                ok = 1;
            }
            if (v == 0x11 || v == 0x12) {
                ok = 1;
            }
            if (ok && state == 1 && *(s32 *)(p + 0x19C) == 0) {
                goto run_update;
            }
        }
        continue;
    run_update:
        p[0x2C3] = 0;
        func_800B1184((Struct_801224C0 *)p);
        func_800B1004(p);
        func_80100EDC(p);
        func_800FF3E8(p);
        func_800B0E40(p);
        osSetThreadPri(0, 15);
        func_800B03E4((Struct_801224C0 *)p);
        osSetThreadPri(0, 5);
        func_800B035C(p);
        if (gameMatchPlaybackState == 0) {
            func_800B2BD0((Struct_801224C0 *)p);
        }
    }
    rec = (char *)D_801224C0;
    for (i = 0; i < 2; i++) {
        s32 flags = *(s32 *)(rec + 0x104);

        if ((flags & 0x08000000) != 0 && D_8012A084 == 0) {
            *(s32 *)(rec + 0x104) = flags | 0x00800000;
            func_8011CAA0(*(s32 *)(rec + 0xC));
        }
        if ((u8)rec[0x2C0] == 0) {
            flags = *(s32 *)(rec + 0x104);
            if ((flags & 0x0C000000) != 0x0C000000 &&
                (flags & 0x0C000000) != 0x0C000000 &&
                (flags & 0x00400000) != 0) {
                *(s32 *)(rec + 0x104) = flags & 0xF43FFFFF;
            }
        }
        rec += 0x2D8;
    }
    if (gameMatchPlaybackState == 0 && D_80122490 == 0) {
        gameWriteMatchEventSnapshot();
    }
    osSetThreadPri(0, 15);
    gameUpdateEffects();
    osSetThreadPri(0, 5);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF440.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800FF9D8(void) {
    Struct_801224C0 *e; unsigned char *p; short v;
    e = &D_801224C0[D_8020AE9C];
    p = (D_8020AD68->unkB8);
    if (0xFF != *p) {
        v = (D_8020AD64->unk4);
        for (;;) {
            if (v == (short)*p) break;
            p++;
            if (0xFF == *p) break;
        }
    }
    if (0xFF == *p) (D_8020AD60->unk7A) &= 0xF7;
    if ((D_8020AD64->unk4) == 0 && D_8020C050 != 0) return;
    (D_8020AD64->unk16) = (e->unk190);
}

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FFA98, 4456B. Prototype void(void) in
 * prototypes.h. Local externs for missing callees/globals
 * func_801017B0, D_801305DC[], D_80133068[], D_8013FA08,
 * D_8013FB10, D_8013FB2C, D_8013FB30, D_8013FB34,
 * D_8013FB38, D_8013FB50, D_8013FB54, D_8013FB58,
 * D_8013FB5C, D_8013FCDC, D_8013FCE4, D_80208FA0.
 * ROM f64 constants D_80136C98..D_80136D08 read from
 * asm/data: 180, 180, pi, 180, -180, 360, 360, pi, -180,
 * 360, 360, 0.3f, 360, 360, 360; literals used below.
 * D_8013F9F0 unk10/unkA, D_8013FA28 unk4/unk8/unkC and
 * D_8016B410 fields past +0x50 are absent from structs.h,
 * offset casts.
 *
 * Per-frame camera/light update. func_80100C00 per player;
 * when D_80208FA0 == 0 or D_8012A094 != 0,
 * D_8020C2B4 = func_801017B0(&D_8020C2AC, &D_8020C2B0).
 * Thread priority is raised to 0xF for the body and
 * restored after. D_8013FB58/D_8013FB5C accumulate
 * D_8020C2AC/D_8020C2B0, whole parts move to
 * D_8013FB50/D_8013FB54. Unless D_801224A4 bit 0x40000000,
 * when D_8013FCE8.unkC == 0 or D_8013FCE4 != 0,
 * D_8013FD3C = (s32)D_8020C2B4 * 3. Angle scale is 180
 * either way; the base angle is D_8013FCE8.unk0 when
 * D_8013FD04 == 2, else D_8013FCC8.unk0 * pi / 180, and
 * the reference is |D_8013FCDC| or |D_8013FCBC|.
 * When D_8013F9F0 +0x10 is set, the yaw delta from
 * D_8013FA08 (wrapped by 360 past -180/180) advances
 * D_8013F9F0.unk8 by delta/2 * D_8016B414 / 360 rounded
 * away from zero, modulo D_8016B414, and unkA is set from
 * -D_8013FD38/20 + D_8016B41C - (ref/2 + base*180),
 * clamped below at -0xA0. When D_8013FB10 is set,
 * D_8013FA28.unkC = -D_8013F960, unk4 =
 * -(base2 * unk8 + ref) with base2 as above, unk18/unk1C/
 * unk20 interpolate D_8013FB34..D_8013FB38 by
 * (D_8013FD3C or D_8013FD38)/380, and the yaw delta from
 * D_8013FB30 advances D_8013FB20 by D_8013FB2C * delta /
 * 360 rounded away from zero.
 * Lighting: boost = min(30 * D_8020C2B4 / 100, 30),
 * fade = D_80122464 ? 1 - D_80122464 * 0.3f / 192 : 1.
 * Ambient D_8013F690[0..2] = D_8016B410 bytes 0x7C..0x7E
 * times fade. Three lights at D_8016B410 +0x58/+0x64/
 * +0x70 (f32 angle, s32, u8 rgb) are copied to the stack,
 * rgb raised by boost (clamped 255) and scaled by fade,
 * angle -= D_8013FCC8.unk4 wrapped by +360, and
 * gameComputeLightDirection writes direction/color to
 * D_8013F698/D_8013F694, D_8013F6A0/D_8013F69C and
 * D_8013F6A8/D_8013F6A4. Priority restored; finally, when
 * D_8020C09C != 0, D_8013FCB8.unk4 +=
 * D_80133068[D_801305DC[D_8020C0A0]][D_8020C09C & 0xF]
 * and D_8020C09C decrements.
 * Fields by offset.
 */
extern f32 func_801017B0(f32 *, f32 *);
extern s32 D_801305DC[];
extern f32 *D_80133068[];
extern f32 D_8013FA08;
extern s32 D_8013FB10;
extern s32 D_8013FB2C;
extern f32 D_8013FB30;
extern f32 D_8013FB34;
extern f32 D_8013FB38;
extern s32 D_8013FB50;
extern s32 D_8013FB54;
extern f32 D_8013FB58;
extern f32 D_8013FB5C;
extern f32 D_8013FCDC;
extern s32 D_8013FCE4;
extern s32 D_80208FA0;

#ifdef NON_MATCHING
#define LIGHT_FFA98(off, dir, color)                                     \
    do {                                                                 \
        light.angle = *(f32 *)((char *)D_8016B410 + (off));              \
        light.unk4 = *(s32 *)((char *)D_8016B410 + (off) + 4);           \
        light.r = (u8)min255(((u8 *)D_8016B410)[(off) + 8] + boost);     \
        light.r = (u8)(u32)(light.r * fade);                             \
        light.g = (u8)min255(((u8 *)D_8016B410)[(off) + 9] + boost);     \
        light.g = (u8)(u32)(light.g * fade);                             \
        light.b = (u8)min255(((u8 *)D_8016B410)[(off) + 10] + boost);    \
        light.b = (u8)(u32)(light.b * fade);                             \
        light.angle -= D_8013FCC8.unk4;                                  \
        if (light.angle < 0.0f) {                                        \
            light.angle = (f32)((f64)light.angle + 360.0);               \
        }                                                                \
        gameComputeLightDirection((char *)&light, (s8 *)&(dir),          \
                                  (u8 *)&(color));                       \
    } while (0)

void func_800FFA98(void) {
    struct {
        f32 angle;
        s32 unk4;
        u8 r;
        u8 g;
        u8 b;
        u8 pad;
    } light;
    s32 savedPri;
    s32 wholeX;
    s32 wholeY;
    s32 ref;
    f32 boost;
    f32 fade;
    f32 yaw;
    f32 delta;
    f64 base;
    f64 base2;

    func_80100C00(0);
    func_80100C00(1);
    if (D_80208FA0 == 0 || D_8012A094 != 0) {
        D_8020C2B4 = func_801017B0(&D_8020C2AC, &D_8020C2B0);
    }
    savedPri = osGetThreadPri(NULL);
    osSetThreadPri(NULL, 0xF);
    D_8013FB58 += D_8020C2AC;
    wholeX = (s32)D_8013FB58;
    D_8013FB5C += D_8020C2B0;
    wholeY = (s32)D_8013FB5C;
    D_8013FB50 += wholeX;
    D_8013FB54 += wholeY;
    D_8013FB58 -= (f32)wholeX;
    D_8013FB5C -= (f32)wholeY;
    if ((D_8013FCE8.unkC == 0 || D_8013FCE4 != 0) &&
        !(D_801224A4 & 0x40000000)) {
        D_8013FD3C = (f32)(s32)((f64)(s32)D_8020C2B4 * 3.0);
    }
    if (D_8013FD04 == 2) {
        base = (f64)D_8013FCE8.unk0;
        ref = (s32)D_8013FCDC;
    } else {
        base = ((f64)D_8013FCC8.unk0 * 3.14159265359793283) / 180.0;
        ref = (s32)D_8013FCBC;
    }
    if (ref < 0) {
        ref = -ref;
    }
    if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
        s32 step;
        yaw = D_8013FD04 == 2 ? D_8013FCE8.unk4 : D_8013FCC8.unk4;
        delta = yaw - D_8013FA08;
        D_8013FA08 = yaw;
        if (delta < 0.0f) {
            if ((f64)delta < -180.0) {
                delta = (f32)((f64)delta + 360.0);
            }
        } else if (180.0 < (f64)delta) {
            delta = (f32)((f64)delta - 360.0);
        }
        delta = ((delta / 2.0f) * (f32)D_8016B414) / 360.0f;
        step = D_8013F9F0.unk8 +
               (s32)(f32)((delta < 0.0f ? -0.5 : 0.5) + (f64)delta);
        if (step < 0) {
            step += D_8016B414;
        }
        D_8013F9F0.unk8 = (s16)(step % D_8016B414);
        *(s16 *)((char *)&D_8013F9F0 + 0xA) =
            (s16)(((s32)(-D_8013FD38 / 20.0f) + D_8016B41C) -
                  ((ref / 2) + (s32)(base * 180.0)));
        if (*(s16 *)((char *)&D_8013F9F0 + 0xA) < -0xA0) {
            *(s16 *)((char *)&D_8013F9F0 + 0xA) = -0xA0;
        }
    }
    if (D_8013FB10 != 0) {
        *(f32 *)((char *)&D_8013FA28 + 0xC) = (f32)-D_8013F960;
        if (D_8013FD04 == 2) {
            base2 = (f64)D_8013FCE8.unk0;
        } else {
            base2 = ((f64)D_8013FCC8.unk0 * 3.14159265359793283) /
                    180.0;
        }
        *(f32 *)((char *)&D_8013FA28 + 4) =
            (f32)-((base2 * (f64)*(f32 *)((char *)&D_8013FA28 + 8)) +
                   (f64)ref);
        D_8013FA28.unk20 =
            (((D_8013FD04 == 2 ? D_8013FD3C : D_8013FD38) *
              (D_8013FB38 - D_8013FB34)) /
             380.0f) +
            D_8013FB34;
        D_8013FA28.unk1C = D_8013FA28.unk20;
        D_8013FA28.unk18 = D_8013FA28.unk1C;
        yaw = D_8013FD04 == 2 ? D_8013FCE8.unk4 : D_8013FCC8.unk4;
        delta = yaw - D_8013FB30;
        D_8013FB30 = yaw;
        if (delta < 0.0f) {
            if ((f64)delta < -180.0) {
                delta = (f32)((f64)delta + 360.0);
            }
        } else if (180.0 < (f64)delta) {
            delta = (f32)((f64)delta - 360.0);
        }
        delta = ((f32)D_8013FB2C * delta) / 360.0f;
        D_8013FB20 = (s32)((f32)D_8013FB20 +
                           (f32)((delta < 0.0f ? -0.5 : 0.5) +
                                 (f64)delta));
    }
    boost = (30.0f * D_8020C2B4) / 100.0f;
    if (boost > 30.0f) {
        boost = 30.0f;
    }
    if (D_80122464 != 0) {
        fade = (f32)(1.0 - (f64)(((f32)D_80122464 * 0.3000000119f) /
                                  192.0f));
    } else {
        fade = 1.0f;
    }
    D_8013F690[0] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7C] * fade);
    D_8013F690[1] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7D] * fade);
    D_8013F690[2] = (u8)(u32)((f32)((u8 *)D_8016B410)[0x7E] * fade);
#define min255(v) ((v) < 255.0f ? (v) : 255.0f)
    LIGHT_FFA98(0x58, D_8013F698, D_8013F694);
    LIGHT_FFA98(0x64, D_8013F6A0, D_8013F69C);
    LIGHT_FFA98(0x70, D_8013F6A8, D_8013F6A4);
#undef min255
    osSetThreadPri(NULL, savedPri);
    if (D_8020C09C != 0) {
        f32 add = D_80133068[D_801305DC[D_8020C0A0]][D_8020C09C & 0xF];
        D_8020C09C -= 1;
        D_8013FCB8.unk4 += add;
    }
}
#undef LIGHT_FFA98
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FFA98.s")
#endif
