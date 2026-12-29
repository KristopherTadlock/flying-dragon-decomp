#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_800CE1A0_func_800D399C(int);
extern void func_800D1ACC_func_800D399C(void);
void func_800D399C(void) {
 if (D_8020AD5C->unk4 == 12 && D_8020AD64->unk2F0 & 0x40000000) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64->unk36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x10) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64->unk36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x20) {
  if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64->unk36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64->unk430 == 3) {
  if (D_8020AD64->unk2F8 & 0x200) {
   if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64->unk36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0_func_800D399C(0x14)) { D_8020AD64->unk36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64->unk28 |= 0xA0;
 D_8020AD60->unk1C8 = 0;
 D_8020AD60->unk2 = 8;
 if (!D_8020FED4) D_8020AD60->unk2 = 0x10;
 func_800D1ACC_func_800D399C();
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800CE1A0_func_800D3B24(unsigned char);
void func_800D1ACC_func_800D3B24(Struct_8020AEA8 **);

void func_800D3B24(void)
{
    if (func_800CE1A0_func_800D3B24(D_801304C0[D_8020AD74->unk174]) != 0) {
        D_8020AD64->unk36 = 0x4F;
        D_8020AD64->unk28 |= 0xA0;
        D_8020AD60->unk1C8 = 0;
        D_8020AD60->unk2 = 8;
        if (D_8020FED4 == 0) {
            D_8020AD60->unk2 = 0x10;
        }
        func_800D1ACC_func_800D3B24(&D_8020AD60);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D1ACC_func_800D3BC0(void);
void func_800D3BC0(int a) {
    D_8020AD64->unk36 = a;
    D_8020AD64->unk28 |= 0x84;
    D_8020AD60->unk2 = 8;
    if (!D_8020FED4) {
        D_8020AD60->unk2 = 0x10;
    }
    func_800D1ACC_func_800D3BC0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D3C30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4268.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D4948_func_800D4868();

void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C->unk138 != 0 && (D_8020AD6C->unk13C == 2 || D_8020AD6C->unk13C == 4 || D_8020AD6C->unk13C == 7)) {
        return;
    }
    D_8020AD64->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4 != 0) {
            v = D_8012FC40[arg0];
        } else {
            v = D_8012FBC0[arg0];
        }
    } else {
        v = D_8020AD68->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948_func_800D4868(D_8020AD74, D_8020AD6C, D_8020AD78, v);
        D_8020AD64->unk145 = v + 1;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4948(char *arg0, char *arg1, char *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = (*((u8**)((char*)(arg2)+0x60)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x60))) = 9;
        } else {
            *(*((u8**)((char*)(arg2)+0x60))) = 8;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 1;
        break;
    case 1:
        p = (*((u8**)((char*)(arg2)+0x64)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x64))) = 4;
        } else {
            *(*((u8**)((char*)(arg2)+0x64))) = 3;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 2;
        break;
    case 2:
        p = (*((u8**)((char*)(arg2)+0x68)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xE;
        } else {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xF;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 3;
        break;
    }
    (*((s32*)((char*)(arg0)+0x54))) = 0x80;
    (*((s32*)((char*)(arg1)+0x13C))) = 3;
    (*((u8*)((char*)(arg0)+0x58))) = 3;
    (*((s32*)((char*)(arg1)+0x104))) &= 0xFFFDFFFF;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D4A5C(char *arg0, char *arg1) {
    (*((s32*)((char*)(arg0)+0x54))) = 0;
    (*((s32*)((char*)(arg1)+0x13C))) = 0;
    (*((u8*)((char*)(arg0)+0x58))) = 0;
    (*((s32*)((char*)(arg1)+0x138))) = 0;
    (*((s32*)((char*)(arg0)+0x5C))) = 0;
    (*((u8*)((char*)(arg0)+0x145))) = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5084.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

float func_800CE1E0(float, float);

void func_800D59E8_func_800D5224(unsigned char);
void func_800D5224(void) {
    if (D_8020C0F4 == 0) {
        if (*(short *)((*((char**)&D_8020AD64)) + 0x14) == 0 && *(int *)((*((char**)&D_8020AD5C)) + 0x190) >= 2) {
            if (D_80136080 < func_800CE1E0(*(float *)((*((char**)&D_8020AD5C)) + 0x28), *(float *)((*((char**)&D_8020AD5C)) + 0x170))
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 3
                && *(unsigned short *)((*((char**)&D_8020AD5C)) + 0x124) != 4
                && !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                ((char*)D_8020AD64)[0x36] = 0x1F;
                ((char*)D_8020AD64)[0x28] |= 0x88;
            } else {
                unsigned char temp = D_8020C0F0 & 1; temp += 0x1D; D_8020C0F0++;
                if (D_8020FED4 != 0) { D_8020C0F4 = 0x1E; } else { D_8020C0F4 = 0x3C; }
                func_800D59E8_func_800D5224(temp);
            }
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5378(float, float);
void func_800D59E8_func_800D5378(int, int *);
void func_800D5378(void) {
    int a;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136088 < (double)func_800CE1E0_func_800D5378(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            a = (D_8020C0F0 & 1) ? 0x16 : 0x1E;
            D_8020C0F0++;
            D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
            func_800D59E8_func_800D5378(a, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D54D0(float, float);
void func_800D59E8_func_800D54D0(int, int *);

void func_800D54D0(void) {
    int v;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136090 < (double)func_800CE1E0_func_800D54D0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 &&
                    (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            if (D_8020C0F0 & 1) {
                v = 0x17;
            } else {
                v = 0x1E;
            }
            D_8020C0F0++;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            func_800D59E8_func_800D54D0(v, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0_func_800D5628(float, float);
void func_800D59E8_func_800D5628(int);
void func_800D5628(void) {
    int x;
    if (func_800CE1E0_func_800D5628(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80136098) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->unk36 = 0x1F;
                D_8020AD64->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64->unk14 == 0x16 && D_8020AD5C->unk190 >= 2) {
        if (D_8020C0F4 == 0) {
            if (D_8020FED4 != 0) {
                x = D_801305B4[D_8020C0C0];
            } else {
                x = D_801305A0[D_8020C0C0];
            }
            func_800D59E8_func_800D5628(x);
            D_8020C0F0 = 0;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4--;
            return;
        }
    }
    D_8020AD64->unk36 = 0x30;
    D_8020AD64->unk28 |= 0x88;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

f32 func_800CE1E0_func_800D57C4(f32, f32);
void func_800D59E8_func_800D57C4(u8);
void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)((*((s32*)((char*)(D_8020AD68)+0x34))) + D_8020C0C0);
    a1 = *p;
    if (func_800CE1E0_func_800D57C4((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > D_801360A0) {
        if ((D_8020AD5C->unk124) != 3 && (D_8020AD5C->unk124) != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                (D_8020AD64->unk36) = 0x1F;
                (D_8020AD64->unk28) |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4[(D_8020AD5C->unk4)]) {
        if ((D_8020AD64->unk14) == 0x16 && (D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
        (D_8020AD64->unk36) = 0x30;
        (D_8020AD64->unk28) |= 0x88;
        return;
    }
    if ((D_8020AD64->unk14) == 0 || (D_8020AD64->unk14) == 0x16) {
        if ((D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8_func_800D57C4(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D59E8(u8 a) {
    D_8020AD64->unk36 = a;
    D_8020AD60->unk28 = D_8020AD64->unk36;
    D_8020AD64->unk28 = 0x80;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5A20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5DBC.s")
