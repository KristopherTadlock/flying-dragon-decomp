#include "types.h"
#include "structs.h"
#include "globals.h"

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

extern void func_800F9840_func_800F98D8();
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F992C_func_800F9960();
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F99A8_func_800F9A60(Struct_8020AEA8 *arg0);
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F9AA8_func_800F9B34();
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F9B7C_func_800F9BFC();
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
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

extern void func_800F9C44_func_800F9E58(char *);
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800FB548_func_800FAD88();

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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FAE5C.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

f32 func_800F5500(f32, f32);
void func_800FB548_func_800FB21C();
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
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74->unk25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64->unk26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64->unk26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}

typedef struct {
    char pad4[4]; s16 unk4; char pad14[0x14 - 6]; s16 unk14;
    char pad25[0x25 - 0x16]; u8 unk25; u8 unk26;
    char pad35[0x35 - 0x27]; u8 unk35;
    char pad409[0x409 - 0x36]; u8 unk409;
} S1_func_800FB548;
typedef struct {
    char pad4[4]; s32 unk4; char pad28[0x28 - 8]; f32 unk28;
    char pad120[0x120 - 0x2C]; s32 unk120;
    char pad170[0x170 - 0x124]; f32 unk170;
} S5C_func_800FB548;
typedef struct {
    char padEC[0xEC]; u8 *unkEC;
    char pad118[0x118 - 0xF0]; u8 *unk118;
} S68_func_800FB548;
typedef struct {
    char pad16C[0x16C]; s32 unk16C;
    char pad1B8[0x1B8 - 0x170]; f32 unk1B8;
    char pad1C0[0x1C0 - 0x1BC]; f32 unk1C0;
    char pad2AC[0x2AC - 0x1C4]; u8 unk2AC;
} S6C_func_800FB548;
typedef struct {
    char pad18[0x18]; f32 unk18; char pad20[4]; f32 unk20;
    char pad26[2]; u8 unk26; char pad2C[5]; f32 unk2C;
    char padA3[0xA3 - 0x30]; u8 unkA3;
} S2_func_800FB548;
extern S5C_func_800FB548 *D_8020AD5C_func_800FB548;
extern S1_func_800FB548 *D_8020AD64_func_800FB548;
extern S68_func_800FB548 *D_8020AD68_func_800FB548;
extern S6C_func_800FB548 *D_8020AD6C_func_800FB548;
extern S2_func_800FB548 *D_8020AD70_func_800FB548;
extern S1_func_800FB548 *D_8020AD74_func_800FB548;
f32 func_800F5500_func_800FB548(f32, f32);
f32 func_801021B0(f32);
void func_800FB4A8_func_800FB548(u8 *, f32 *, f32);
void func_800DC480_func_800FB548(void);
void func_800DEDE8_func_800FB548(void);

void func_800FB548(s32 arg0) {
    u8 *e;
    f32 var_fa0;
    f32 var_fv0;
    u8 sp33;
    sp33 = D_8020AD74_func_800FB548->unk26;
    e = &D_8020AD68_func_800FB548->unk118[D_8020AD64_func_800FB548->unk4];
    if (*e & 2) {
        D_8020AD70_func_800FB548->unk20 = 0.0f;
        goto block_36;
    }
        if ((D_8020AD64_func_800FB548->unk14 == 0x31) || (D_8020AD64_func_800FB548->unk14 == 0x35)) {
            D_8020AD74_func_800FB548->unk25 |= 0x80;
        }
        if ((D_8020AD5C_func_800FB548->unk4 == 8) && ((D_8020AD64_func_800FB548->unk4 == 0xA4) || (D_8020AD64_func_800FB548->unk4 == 0xB3)) && (func_800F5500_func_800FB548(D_8020AD5C_func_800FB548->unk28, D_8020AD5C_func_800FB548->unk170) > 90.0f)) {
            D_8020AD74_func_800FB548->unk25 |= 0x80;
        }
        if (D_8020AD74_func_800FB548->unk25 & 0x80) {
            if (((D_8020AD74_func_800FB548->unk14 == 9) || (D_8020AD74_func_800FB548->unk14 == 0x1B) || (D_8020AD74_func_800FB548->unk14 == 0x23) || (D_8020AD74_func_800FB548->unk14 == 0x31)) && ((D_8020AD74_func_800FB548->unk14 != 9) || (D_8020AD6C_func_800FB548->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        } else {
            if (((D_8020AD74_func_800FB548->unk14 == 9) || (D_8020AD74_func_800FB548->unk14 == 0x1B) || (D_8020AD74_func_800FB548->unk14 == 0x23) || (D_8020AD74_func_800FB548->unk14 == 0x31)) && ((D_8020AD74_func_800FB548->unk14 != 9) || (D_8020AD6C_func_800FB548->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        }
        if (D_8020AD64_func_800FB548->unk35 & 0xC) {
            return;
        }
        {
            var_fa0 = func_801021B0(D_8020AD6C_func_800FB548->unk1B8 * D_8020AD6C_func_800FB548->unk1B8 + D_8020AD6C_func_800FB548->unk1C0 * D_8020AD6C_func_800FB548->unk1C0);
            var_fa0 = ((f32)(u32)D_8020AD5C_func_800FB548->unk120 - (f32)(u32)D_8020AD6C_func_800FB548->unk16C - 50.0f) + var_fa0;
            if ((f64)var_fa0 < 15.0) {
                var_fa0 = 15.0f;
            }
            if ((f64)var_fa0 > 0.0) {
                func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk2C, var_fa0);
                D_8020AD70_func_800FB548->unk18 = (f32)((f64)D_8020AD70_func_800FB548->unk18 + (f64)D_8020AD70_func_800FB548->unk2C * 0.5);
                D_8020AD70_func_800FB548->unk2C = (f32)((f64)D_8020AD70_func_800FB548->unk2C * 0.5);
                D_8020AD70_func_800FB548->unk26 = 1;
            }
            if (!(*(e = &D_8020AD68_func_800FB548->unkEC[D_8020AD64_func_800FB548->unk4]) & 0x80)) {
                D_8020AD70_func_800FB548->unk20 = 0.0f;
                func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk20, 16.0f);
            }
        }
block_36:
    if ((D_8020AD70_func_800FB548->unkA3 & 0x40) && !(D_8020AD68_func_800FB548->unkEC[D_8020AD64_func_800FB548->unk4] & 0x40)) {
        if (D_8020AD74_func_800FB548->unk409 >= 4) {
            var_fv0 = (f32)(((f64)(f32)(D_8020AD74_func_800FB548->unk409 - 4) * 10.0) + 40.0);
            if ((f64)var_fv0 > 100.0) {
                var_fv0 = 100.0f;
            }
            func_800FB4A8_func_800FB548(&sp33, &D_8020AD70_func_800FB548->unk20, var_fv0);
        }
    }
    func_800DC480_func_800FB548();
    func_800DEDE8_func_800FB548();
    func_800DC480_func_800FB548();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")

/* Converted wave176 w1 proposal (needs b780-unk42-s16): local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800E83B4();
void func_800FC52C_func_800FC374();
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
        if (D_801224A8 == D_8020AEA0 + 1) func_800E83B4(&D_8020AD64);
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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FCFC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FD0E8.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800AAD48_func_800FDF08(int,int,int);
void func_800FDF08(int a0) {
    int x; int chan;
    if (D_8020C104) return;
    if (D_8012A084) return;
    chan = D_8020AD6C == D_801224C0 ? 0 : 1;
    if (D_8020C274 & (1 << chan)) return;
    x = a0 + 100;
    if (x > 256) x = 256;
    func_800AAD48_func_800FDF08(chan, x & 0xffff, 5);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800FE52C_func_800FDF94(void);
void func_800FE04C_func_800FDF94(void *, int);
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









typedef struct { char b[0x300]; } Obj_func_800FE04C;
#define I(p, o) (*(s32 *)((char *)(p) + (o)))
#define S(p, o) (*(s16 *)((char *)(p) + (o)))
#define U(p, o) (*(u16 *)((char *)(p) + (o)))
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))
#define P(p, o) (*(Obj_func_800FE04C **)((char *)(p) + (o)))
extern Obj_func_800FE04C *D_8020AD60_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD64_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD6C_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD70_func_800FE04C;
extern Obj_func_800FE04C *D_8020AD74_func_800FE04C;
extern s32 D_8020C104_func_800FE04C;
extern s32 D_8020FED8_func_800FE04C;
extern void func_800DC350_func_800FE04C(s32, s32);
extern void func_800DC480_func_800FE04C(void);
extern void func_800DE5E0_func_800FE04C(void);
extern void func_800DED20_func_800FE04C(void);
extern void func_800ED978_func_800FE04C(s32);
extern s32 func_800FAD88_func_800FE04C(s32);
extern void func_800FD0E8_func_800FE04C(Obj_func_800FE04C *, Obj_func_800FE04C **);
extern void func_800FDF08_func_800FE04C(s32);
extern void func_800FE720_func_800FE04C(Obj_func_800FE04C *, s32);
extern f32 func_801021B0_func_800FE04C(f32);
extern s32 func_8011CB10_func_800FE04C(s32, s32, Obj_func_800FE04C **, Obj_func_800FE04C **);
void func_800FE04C(Obj_func_800FE04C *arg0, s32 arg1) {
    Obj_func_800FE04C *sp1C;
    s32 sp18;
    f32 dx;
    f32 dz;
    s16 v;
    s32 ret;
    s16 c56 = 0x56;
    sp1C = P(arg0, 0x74);
    func_800DC350_func_800FE04C(arg1, arg1 ^ 1);
    B(D_8020AD60_func_800FE04C, 0x79) = 1;
    dx = F(P(sp1C, 0), 0x34) - F(D_8020AD6C_func_800FE04C, 0x18);
    dz = F(P(sp1C, 0), 0x3C) - F(D_8020AD6C_func_800FE04C, 0x20);
    I(D_8020AD70_func_800FE04C, 0x80) = (u32)func_801021B0_func_800FE04C(dx * dx + dz * dz);
    if ((I(D_8020AD6C_func_800FE04C, 0x104) & 0x08800000) == 0x08800000 &&
        (I(D_8020AD6C_func_800FE04C, 0x104) |= 0x400000, I(D_8020AD74_func_800FE04C, 0x148) == 0) &&
        !(B(D_8020AD74_func_800FE04C, 0x78) & 4) &&
        !((B(D_8020AD64_func_800FE04C, 0x35) | B(D_8020AD74_func_800FE04C, 0x35)) & 0xC) &&
        ((v = S(D_8020AD74_func_800FE04C, 4), v < 0x39) || v >= 0x4E) &&
        v != 0x51 && v != 0x52 && c56 != v && v != 0x5A && c56 != v &&
        (U(arg0, 0) & 0x2000) && !(U(arg0, 0) & 0x1000) &&
        (ret = func_8011CB10_func_800FE04C(I(D_8020AD6C_func_800FE04C, 0xC), I(arg0, 0x14), &D_8020AD74_func_800FE04C, &D_8020AD70_func_800FE04C), ret != 0)) {
        I(D_8020AD6C_func_800FE04C, 0x114) = ret;
        if (func_800FAD88_func_800FE04C(1) == 0) {
            func_800DC480_func_800FE04C();
            func_800DE5E0_func_800FE04C();
            func_800DED20_func_800FE04C();
            func_800DC480_func_800FE04C();
            B(D_8020AD6C_func_800FE04C, 0x2C1) = 1;
            B(D_8020AD70_func_800FE04C, 0x24) |= 0x80;
            B(D_8020AD74_func_800FE04C, 0x25) |= 0x20;
            B(D_8020AD74_func_800FE04C, 0x42) = S(sp1C, 0x28);
            func_800FD0E8_func_800FE04C(sp1C, &D_8020AD74_func_800FE04C);
            if ((B(D_8020AD74_func_800FE04C, 0x19) & 1) && S(D_8020AD74_func_800FE04C, 0x30) == 0) {
                B(D_8020AD74_func_800FE04C, 0x25) |= 0x20;
            }
            if (D_8020FED8_func_800FE04C == 1 && D_8020C104_func_800FE04C == 0) {
                I(D_8020AD74_func_800FE04C, 0x98)++;
            }
            sp18 = 1;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 1) sp18 = 2;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 2) sp18 = 3;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 4) sp18 = 5;
            if (B(D_8020AD74_func_800FE04C, 0x49) & 8) sp18 = 4;
            func_800FE720_func_800FE04C(D_8020AD6C_func_800FE04C, sp18);
            func_800FDF08_func_800FE04C(sp18);
            v = S(sp1C, 0x18);
            if ((v == 0x18 || v == 0x19) && S(D_8020AD64_func_800FE04C, 4) == 0x87) {
                func_800ED978_func_800FE04C(0x93);
                v = S(sp1C, 0x18);
            }
            if (v == 0x18 || v == 0x19) {
                I(D_8020AD74_func_800FE04C, 0x148) = 0x14;
                v = S(sp1C, 0x18);
            }
            if ((v >= 0x22 && v < 0x26) || v == 0x1A || v == 0x1B || v == 0x14 || v == 0x15) {
                I(D_8020AD6C_func_800FE04C, 0x104) |= 0x800;
            } else {
                I(D_8020AD6C_func_800FE04C, 0x104) &= ~0x800;
            }
            U(arg0, 0) |= 0x1000;
        }
    } else {
        if (U(arg0, 0) & 0x2000) {
            I(D_8020AD6C_func_800FE04C, 0x104) |= 0x08000000;
        }
        B(D_8020AD70_func_800FE04C, 0x78) = U(sp1C, 0x1E);
        B(D_8020AD70_func_800FE04C, 0x76) &= 0xEF;
        B(D_8020AD70_func_800FE04C, 0x76) |= (B(D_8020AD64_func_800FE04C, 0x26) & 0x80) >> 3;
        B(D_8020AD74_func_800FE04C, 0x26) &= 0xFB;
        B(D_8020AD74_func_800FE04C, 0x26) |= (B(D_8020AD64_func_800FE04C, 0x26) & 0x80) >> 5;
        B(D_8020AD74_func_800FE04C, 0x25) |= 8;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_8011D6EC(void*,void*);
void func_800C9010(s32,u16,s32,s32,s32,s32,s32,f32,s32,void*);
void func_800AC384_func_800FE52C(s32);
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
            if (!func_8011D6EC((*((void**)((char*)(obj0)+0x14))), (*((void**)((char*)(obj1)+0x14))))) continue;
            sub = &(*((char (*)[16])((char*)(obj0)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj0)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            func_800C9010(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj0)+0x70))), (*((s32*)((char*)(obj0)+0x74))), (*((f32*)((char*)(a)+0x10))), 0, (*((void**)((char*)(obj0)+0x14))));
            func_800AC384_func_800FE52C(0x97);
        }
            sub = &(*((char (*)[16])((char*)(obj1)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj1)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            func_800C9010(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj1)+0x70))), (*((s32*)((char*)(obj1)+0x74))), (*((f32*)((char*)(b)+0x10))), 0, (*((void**)((char*)(obj1)+0x14))));
            func_800AC384_func_800FE52C(0x97);
        }
            break;
        }
    }
}

       
typedef struct { u8 pad[4]; s32 unk4; u8 pad2[4]; s32 unkC; u8 pad3[0x28 - 0x10]; f32 unk28; u8 pad4[0x114 - 0x2C]; s32 unk114; } S_func_800FE720;
extern S_func_800FE720 *D_8020AD5C_func_800FE720;
extern S_func_800FE720 *D_8020AD6C_func_800FE720;
extern s32 D_8020AD64_func_800FE720;
extern u8 D_80132EF4_func_800FE720[];
s32 func_8011CA88(s32, s32);
void func_800FE9A4_func_800FE720(void);
void func_800C9010_func_800FE720(s32, u8, s32, f32 *, void *, S_func_800FE720 *, s32, f32, s32, s32);
void func_800FE720(S_func_800FE720 *arg0, s32 arg1) {
    s32 v1;
    struct { f32 x; f32 y; f32 z; s32 w; } sp44_func_800FE720;
    f32 angle;
    v1 = func_8011CA88(arg0->unkC, arg0->unk114);
    if (arg1 < 14) {
        if (arg0->unk4 >= 9 && arg0->unk4 != 20) {
            arg1 += 13;
        }
    }
    sp44_func_800FE720.w = 0;
    sp44_func_800FE720.z = 0.0f;
    sp44_func_800FE720.y = 0.0f;
    sp44_func_800FE720.x = 0.0f;
    if (arg0 == D_8020AD5C_func_800FE720) {
        angle = D_8020AD6C_func_800FE720->unk28;
    } else {
        angle = D_8020AD5C_func_800FE720->unk28;
    }
    angle += 180.0f;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    func_800C9010_func_800FE720(0, D_80132EF4_func_800FE720[arg1], 1, &sp44_func_800FE720.x, arg1 < 31 ? 0 : (void *) func_800FE9A4_func_800FE720, arg0, D_8020AD64_func_800FE720, angle, arg0->unk114, v1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800FE720_func_800FE840(void *, int);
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

int func_800FF2F8_func_800FF12C(char *, float);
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


struct A0_func_800FF29C { char pad[8]; int unk8; };
struct A1_func_800FF29C { char pad[0x2F0]; int unk2F0; };
struct A2_func_800FF29C { char pad[0x130]; s16 *unk130; };
int func_800FF29C(struct A0_func_800FF29C *arg0, struct A1_func_800FF29C *arg1, struct A2_func_800FF29C *arg2) {
    s16 *p;
    if ((arg1->unk2F0 << 2) < 0) {
        return 0;
    }
    for (p = arg2->unk130; *p != 0xFFF; p++) {
        if (*p == arg0->unk8) {
            return 0;
        }
    }
    return 1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800FF29C_func_800FF2F8(Struct_801224C0 *, Struct_8020B4A0 *, Struct_8020B4A0 *);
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
    if (func_800FF29C_func_800FF2F8(arg0, a1, a2) != 0) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF440.s")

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
