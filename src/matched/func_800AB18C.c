/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80107DA0(char *, char *);
s32 func_80107BB0(s32, s32, char *, s32, s32);
void func_800AAFF0(void);
void *func_800AB18C(Struct_D_80200AD8 **arg0) {
    s32 i;
    char *q;
    if ((D_80200AD8.unk0) == 0) {
        (*((char**)((char*)(&D_80200AD8)+0x8))) = ((char*)&D_80200AE8 + (0) * 20);
        (D_80200AD8.unk4) = 0;
        (D_80200AD8.unk0) = 1;
        (*((s32*)((char*)(((char*)&D_80200AE8+(0)*20))+0x4))) = 0;
        (*((s32*)((char*)(((char*)&D_80200AE8+(0)*20))))) = 0;
        for (i = 0; i < 30; i++) {
            q = ((char*)&D_80200AE8 + (i) * 20);
            func_80107DA0(((char*)&D_80200AFC + (i) * 20), q);
            (*((s32*)((char*)(((char*)&D_80200AE8+(i)*20))+0x10))) = func_80107BB0(0, 0, ((char*)&D_801841F0), 1, 0x1000);
        }
        (*((s32*)((char*)(((char*)&D_80200AE8+(i)*20))+0x10))) = func_80107BB0(0, 0, ((char*)&D_801841F0), 1, 0x1000);
    }
    *arg0 = &D_80200AD8;
    return (void *)func_800AAFF0;
}
