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
void func_800C9010_func_800FE52C(u16, u16, u16, s32, s32, s32, s32, f32, s32, s32);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800F9EA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FA500.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FC52C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")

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
            func_800C9010_func_800FE52C(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj0)+0x70))), (*((s32*)((char*)(obj0)+0x74))), (*((f32*)((char*)(a)+0x10))), 0, (*((void**)((char*)(obj0)+0x14))));
            gamePlaySound_func_800FE52C(0x97);
        }
            sub = &(*((char (*)[16])((char*)(obj1)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj1)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            func_800C9010_func_800FE52C(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj1)+0x70))), (*((s32*)((char*)(obj1)+0x74))), (*((f32*)((char*)(b)+0x10))), 0, (*((void**)((char*)(obj1)+0x14))));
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
void func_800C9010_func_800FE720(s32, u8, s32, f32 *, void *, char *, s32, f32, s32, s32);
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
    func_800C9010_func_800FE720(0, D_80132EF4[arg1], 1, &(sp44.unk0), arg1 < 31 ? 0 : (void *) func_800FE9A4_func_800FE720, arg0, (*((s32*)&D_8020AD64)), angle, (*((s32*)((char*)(arg0)+0x114))), v1);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")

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
 * func_800C7D1C, updates pads unless gameScreenFadeState == -1, clears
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
 * func_800C7D1C at priority 15. Fields by offset.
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
    func_800C7D1C();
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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FFA98.s")
