#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800A1CF4_func_800C5B6C();
void func_800CB6A0_func_800C6244(s32, u8*);

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C559C.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800C5B6C(s32 arg0, s32 arg1) {
 s32 i; s32 j; char *p; s32 v = arg1;
 for(i=0;i<4;i++) for(j=0;j<0xB;j++) switch(i) {
case 0: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8E)))) (*((u8*)((char*)(p)+0x3F8E))) = 0xFF; break;
case 1: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8F)))) (*((u8*)((char*)(p)+0x3F8F))) = 0xFF; break;
case 2: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F90)))) (*((u8*)((char*)(p)+0x3F90))) = 0xFF; break;
case 3: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F91)))) (*((u8*)((char*)(p)+0x3F91))) = 0xFF; break;
 }
 func_800A1CF4_func_800C5B6C((char*)&D_8020FE80);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5CC8.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18[i]; i++) {
    }
    return 10 - i;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0_func_800C6244(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C62D4(int a0, int a1) { ((s16*)&D_8020A7C4)[a0] += a1; }

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f3019C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C62F4(void)  (no prototype in include/prototypes.h;
 * D_8020A748 not in include/globals.h, declared locally.)
 *
 * Zeroes 62 consecutive s16 at D_8020A748..D_8020A7C2: the asm
 * stores the first two directly, then loops in 8-byte strides
 * over D_8020A74C..D_8020A7C4. Same shape as func_800B9D54 at
 * halfword width.
 */

extern s16 D_8020A748[];

#ifdef NON_MATCHING
void func_800C62F4(void) {
    s32 i;
    for (i = 0; i < 62; i++) {
        D_8020A748[i] = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C62F4.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C6330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C65D0.s")
