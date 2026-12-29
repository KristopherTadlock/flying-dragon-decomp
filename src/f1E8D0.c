#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameQueueSpriteDraw_func_800B424C(char*,s16,s16,s16,s16,s16,s16,s16,s16,s16,s16);
u8 func_800B40E4_func_800B4304(s32, u8*, u8*, u8*);
void func_800B424C_func_800B4304(s32,s32,s32,char*,u16);
u8 func_800B40E4_func_800B43D8(s32, u8*, u8*, u8*);
void func_800B424C_func_800B43D8(s32,s32,s32,char*,u16);

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3CD0.s")

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1E8D0.c.
 * Best known diff: 76 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B3F88(s32 row, s32 col, s32 idx)
 * (prototype in include/prototypes.h; D_8016B510 not in
 * include/globals.h and ((u8 *)&D_8012A788) is a struct there, both
 * declared locally as byte views.)
 *
 * Writes a run of consecutive u16 values into the pixel buffer
 * of the object D_8016B510 points to (pixels at +0, width u8 at
 * +0x14), starting at pixels[row * width + col]. The run length
 * (s16) and first value (u16, wrapping) come from the 4-byte
 * entry ((u8 *)&D_8012A788)[idx]. No-op when the object pointer is null
 * or the length is zero; the asm's unrolled loop assumes a
 * non-negative length, as does the clean loop. Sibling of
 * func_800B405C (same buffer, 0xFFFF fill).
 */

extern void *D_8016B510;

#ifdef NON_MATCHING
void func_800B3F88(s32 row, s32 col, s32 idx) {
    u8 *obj = (u8 *)D_8016B510;
    u8 *entry = ((u8 *)&D_8012A788) + idx * 4;
    s16 count;
    u16 value;
    u16 *p;
    s32 i;
    if (obj == NULL) {
        return;
    }
    count = *(s16 *)entry;
    value = *(u16 *)(entry + 2);
    if (count == 0) {
        return;
    }
    p = *(u16 **)obj + (u32)row * obj[0x14] + col;
    for (i = 0; i < count; i++) {
        p[i] = value++;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3F88.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800B4048(int arg0) {
    return (*((s16*)((char*)(((char*)&D_8012A788+(arg0)*4)))));
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1E8D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B405C(s32 row, s32 col, s32 count)
 * (prototype in include/prototypes.h; D_8016B510 not in
 * include/globals.h, declared locally as a byte view.)
 *
 * Fills count u16 pixels with 0xFFFF starting at
 * pixels[row * width + col], where pixels and width (u8 at
 * +0x14) come from the object D_8016B510 points to. No-op when
 * the object pointer is null or count <= 0. The asm unrolls the
 * fill four-wide after a count&3 head; the clean loop is
 * value-identical. Row/width multiply is unsigned (multu).
 */

extern void *D_8016B510;

#ifdef NON_MATCHING
void func_800B405C(s32 row, s32 col, s32 count) {
    u8 *obj = (u8 *)D_8016B510;
    u16 *p;
    s32 i;
    if (obj == NULL || count <= 0) {
        return;
    }
    p = *(u16 **)obj + (u32)row * obj[0x14] + col;
    for (i = 0; i < count; i++) {
        p[i] = 0xFFFF;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B405C.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

unsigned char func_800B40E4(int arg0, unsigned char *arg1, unsigned char *arg2, unsigned char *arg3) {
    Struct_8020B780 *p;
    p = &D_8020B780[arg0];
    arg1[0] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(0)*16))+0x5)));
    arg2[0] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(0)*16))+0x3)));
    arg3[0] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(0)*16))+0x8)));
    arg1[1] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(1)*16))+0x5)));
    arg2[1] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(1)*16))+0x3)));
    arg3[1] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(1)*16))+0x8)));
    arg1[2] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(2)*16))+0x5)));
    arg2[2] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(2)*16))+0x3)));
    arg3[2] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(2)*16))+0x8)));
    arg1[3] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(3)*16))+0x5)));
    arg2[3] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(3)*16))+0x3)));
    arg3[3] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(3)*16))+0x8)));
    arg1[4] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(4)*16))+0x5)));
    arg2[4] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(4)*16))+0x3)));
    arg3[4] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(4)*16))+0x8)));
    arg1[5] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(5)*16))+0x5)));
    arg2[5] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(5)*16))+0x3)));
    arg3[5] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(5)*16))+0x8)));
    arg1[6] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(6)*16))+0x5)));
    arg2[6] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(6)*16))+0x3)));
    arg3[6] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(6)*16))+0x8)));
    arg1[7] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(7)*16))+0x5)));
    arg2[7] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(7)*16))+0x3)));
    arg3[7] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(7)*16))+0x8)));
    arg1[8] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(8)*16))+0x5)));
    arg2[8] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(8)*16))+0x3)));
    arg3[8] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(8)*16))+0x8)));
    arg1[9] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(9)*16))+0x5)));
    arg2[9] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(9)*16))+0x3)));
    arg3[9] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(9)*16))+0x8)));
    arg1[10] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(10)*16))+0x5)));
    arg2[10] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(10)*16))+0x3)));
    arg3[10] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(10)*16))+0x8)));
    arg1[11] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(11)*16))+0x5)));
    arg2[11] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(11)*16))+0x3)));
    arg3[11] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(11)*16))+0x8)));
    arg1[12] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(12)*16))+0x5)));
    arg2[12] = (*((u8*)((char*)(((char*)(((char*)(p)+0x20C))+(12)*16))+0x3)));
    arg3[12] = (*((s32*)((char*)(((char*)(((char*)(p)+0x20C))+(12)*16))+0x8)));
    return (p->unk1A4);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800B424C(int arg0, int arg1, int arg2, char *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        gameQueueSpriteDraw_func_800B424C(((char*)&D_8016B518), (*((s16*)((char*)(arg3)))), (*((s16*)((char*)(arg3)+0x2))), 0x10, 0x10, (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))))), (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))+0x1))), D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B4304(int arg0, unsigned short arg1) {
    unsigned char buf1[16];
    unsigned char buf2[16];
    unsigned char buf3[16];
    int v;
    int i;
    int *p;
    unsigned char *q1;
    unsigned char *q2;
    if (D_8016B528 != 0) {
        v = func_800B40E4_func_800B4304(arg0, buf1, buf2, buf3);
        q1 = buf1;
        q2 = buf2;
        p = ((s32*)((char*)(((char*)&D_8012A888+(arg0)*52))));
        for (i = 0; i < 13; i++) {
            func_800B424C_func_800B4304(v, *q1, *q2, p, arg1);
            q1++;
            q2++;
            p++;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800B43D8(int arg0, unsigned short arg1) {
    unsigned char buf1[0x10];
    unsigned char buf2[0x10];
    unsigned char buf3[0x10];
    unsigned char *p1;
    unsigned char *p2;
    unsigned char *p3;
    char *p;
    int count;
    int i;
    if (D_8016B528 != 0) {
        func_800B40E4_func_800B43D8(arg0, buf1, buf2, buf3);
        p1 = buf1;
        p2 = buf2;
        p3 = buf3;
        p = (char *)((char*)&D_8012A8F0 + (arg0) * 36);
        for (count = 0, i = 0; i < 13; i++) {
            if (*p3 != 0) {
                func_800B424C_func_800B43D8(*p2, *p1, *p2, p, arg1);
                count++;
                p += 4;
                if (count >= 9) {
                    break;
                }
            }
            p1++;
            p2++;
            p3++;
        }
    }
}
