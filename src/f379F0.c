#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateStateChecksum_func_800CD0A4();

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f379F0.c.
 * Best known diff: 146 words (near-misses).
 * void func_800CCDF0(s32, s32) matches prototypes.h.
 * D_80215BC0/D_8020FE80 header structs cast to char*.
 * Rebuilds the 256-byte record at D_80215BC0 + arg0 * 256:
 * zeroes it, bails unless state D_8020FE80 has +0x54 == 0,
 * +0x64 < 2 and +0x58 == 2, marks bytes 0xD4..0xE2 (even)
 * 1, and for arg1 < 9 (arg1 >= 20 first clamped to 8)
 * copies 0xC4 bytes from state + 3528 * arg0 + 1764 *
 * state+0x64 + 196 * arg1 + 0x11F0. Then shifts 0x1C-byte
 * records up (3 records after a copy, else 8; dst
 * buf+0x58 descending, src buf+0x3C), clears buf+4..0xC
 * and bytes 0x10..0x1B, shifts words 0x78..0x98 up by 4,
 * zeroes s16s 0xA4..0xB6 (even), increments the buf+0
 * counter (clamped to 0x3B9AC9FF at 0x3B9ACA00) and the
 * u16+0x74 count (clamped to 4 at 5), clears buf+0x78.
 */

#ifdef NON_MATCHING
void func_800CCDF0(s32 arg0, s32 arg1) {
    char *buf = (char *)&D_80215BC0 + arg0 * 256;
    char *state = (char *)&D_8020FE80;
    s32 records;
    s32 i;
    s32 counter;

    for (i = 0; i < 256; i++) {
        buf[i] = 0;
    }
    if (*(s32 *)(state + 0x54) != 0) {
        return;
    }
    if (*(s32 *)(state + 0x64) >= 2) {
        return;
    }
    if (*(s32 *)(state + 0x58) != 2) {
        return;
    }
    if (arg1 >= 20) {
        arg1 = 8;
    }
    for (i = 0; i < 8; i++) {
        buf[0xD4 + 2 * i] = 1;
    }
    if (arg1 < 9) {
        char *src = state + 3528 * arg0 +
                    1764 * *(s32 *)(state + 0x64) + 196 * arg1 +
                    0x11F0;

        for (i = 0; i <= 0xC0; i += 4) {
            *(s32 *)(buf + i) = *(s32 *)(src + i);
        }
        records = 3;
    } else {
        records = 8;
    }
    for (i = 0; i < records; i++) {
        s32 *dst = (s32 *)(buf + 0x58 - i * 0x1C);
        s32 *src = (s32 *)(buf + 0x3C - i * 0x1C);
        s32 j;

        for (j = 0; j < 7; j++) {
            dst[j] = src[j];
        }
    }
    *(s32 *)(buf + 0xC) = 0;
    *(s32 *)(buf + 8) = 0;
    *(s32 *)(buf + 4) = 0;
    for (i = 0x10; i < 0x1C; i++) {
        buf[i] = 0;
    }
    for (i = 0x98; i >= 0x78; i -= 4) {
        *(s32 *)(buf + i + 4) = *(s32 *)(buf + i);
    }
    *(s16 *)(buf + 0xB6) = 0;
    counter = *(s32 *)buf + 1;
    *(s32 *)(buf + 0x78) = 0;
    *(s32 *)buf = counter;
    *(s16 *)(buf + 0x74) = *(u16 *)(buf + 0x74) + 1;
    *(s16 *)(buf + 0xB4) = 0;
    *(s16 *)(buf + 0xAE) = 0;
    *(s16 *)(buf + 0xAC) = 0;
    *(s16 *)(buf + 0xA8) = 0;
    *(s16 *)(buf + 0xA6) = 0;
    *(s16 *)(buf + 0xA4) = 0;
    if ((u32)counter >= 0x3B9ACA00) {
        *(s32 *)buf = 0x3B9AC9FF;
    }
    if (*(u16 *)(buf + 0x74) >= 5) {
        *(s16 *)(buf + 0x74) = 4;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD058(int arg0) {
    if ((D_8020FE80.unk54) == 0 && (D_8020FE80.unk64) < 2 && (D_8020FE80.unk58) == 2) {
        (*((s16*)((char*)(((char*)&D_80215C00+(arg0)*256))+0xBE))) = 1;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) != 0) {
        return;
    }
    v = (*((s32*)((char*)(&D_8020FE80)+0x64)));
    if (v >= 2) {
        return;
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    ((Struct_Copy196_4 (*)[2][9])((char*)(&D_8020FE80)+0x11F0))[arg0][v][arg1] = (*((Struct_Copy196_4*)((char*)(((char*)&D_80215BC0+(arg0)*256)))));
    gameUpdateStateChecksum_func_800CD0A4(((char*)&D_8020FE80));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD198(s32 arg0, s32 arg1) {
    u8 *p;
    if ((D_8020FE80.unk54) != 0) return;
    if ((D_8020FE80.unk64) >= 2) return;
    if ((D_8020FE80.unk58) != 2) return;
    if (D_8012249C != 0) return;
    p = &(((u8*)&D_80215BC0)[(arg0 << 8) + (arg1 << 1)]);
    p[0xD5] |= p[0xD4];
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD208(int a0, int a1, int a2) {
    Struct_D_80215BC0 *p;
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        p = ((Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256));
        if (p->unkE6 < a1) {
            p->unkE6 = (unsigned int)a1 > 255 ? 255 : a1;
        }
        if (p->unkE7 < a2) {
            p->unkE7 = (unsigned int)a2 > 255 ? 255 : a2;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD2A8(int a0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256)).unkF2++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD30C(int a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkF4++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD370(int arg0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (arg0)*256)).unkF6++;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD3D4(int a0) {
    if ((D_8020FE80.unk54) == 0 && (D_8020FE80.unk64) < 2 && (D_8020FE80.unk58) == 2 && D_8012249C == 0) {
        (*((u16*)((char*)(((char*)&D_80215BC0+(a0)*256))+0xF8)))++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD438(s32 a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkFA++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CD49C.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDB98(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkE8++;
        D_80215BC0.unk1E8++;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDBF0(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkEC++;
        D_80215BC0.unk1EC++;
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CDC48(int*a0,int*a1,int a2){ (*a0)++; *a1+=a2; if(*a1>999999998||*a1<-999999998){ *a1/=*a0; *a0=1; } }
