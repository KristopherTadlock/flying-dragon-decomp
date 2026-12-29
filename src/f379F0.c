#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CD058(int arg0) {
    if ((D_8020FE80.unk54) == 0 && (D_8020FE80.unk64) < 2 && (D_8020FE80.unk58) == 2) {
        (*((s16*)((char*)(((char*)&D_80215C00+(arg0)*256))+0xBE))) = 1;
    }
}


struct Elem_func_800CD0A4 { s32 unk[49]; };
struct Big_func_800CD0A4 { char pad[0x54]; s32 unk54; s32 unk58; char pad2[8]; s32 unk64; char pad3[0x11F0-0x68]; struct Elem_func_800CD0A4 arr[2][2][9]; };
struct Src_func_800CD0A4 { struct Elem_func_800CD0A4 e; char pad[60]; };
extern struct Big_func_800CD0A4 D_8020FE80_func_800CD0A4;
extern struct Src_func_800CD0A4 D_80215BC0_func_800CD0A4[];
void func_800A1CF4_func_800CD0A4(struct Big_func_800CD0A4 *);
void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if (D_8020FE80_func_800CD0A4.unk54 != 0) {
        return;
    }
    v = D_8020FE80_func_800CD0A4.unk64;
    if (v >= 2) {
        return;
    }
    if (D_8020FE80_func_800CD0A4.unk58 != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    D_8020FE80_func_800CD0A4.arr[arg0][v][arg1] = D_80215BC0_func_800CD0A4[arg0].e;
    func_800A1CF4_func_800CD0A4(&D_8020FE80_func_800CD0A4);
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
   shared headers; local prototypes kept (prototypes.h not adopted).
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
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD2A8(int a0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256)).unkF2++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD30C(int a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkF4++;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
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
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CD438(s32 a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        (*(Struct_D_80215BC0*)((char*)&D_80215BC0 + (a)*256)).unkFA++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CD49C.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CDB98(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkE8++;
        D_80215BC0.unk1E8++;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CDBF0(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkEC++;
        D_80215BC0.unk1EC++;
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CDC48(int*a0,int*a1,int a2){ (*a0)++; *a1+=a2; if(*a1>999999998||*a1<-999999998){ *a1/=*a0; *a0=1; } }
