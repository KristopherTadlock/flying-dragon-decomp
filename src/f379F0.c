#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800A1CF4_func_800CD0A4();

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")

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
    func_800A1CF4_func_800CD0A4(((char*)&D_8020FE80));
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
