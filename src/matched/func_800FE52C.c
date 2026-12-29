/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_8011D6EC(void*,void*);
void func_800C9010(s32,u16,s32,s32,s32,s32,s32,f32,s32,void*);
void func_800AC384(s32);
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
            func_800AC384(0x97);
        }
            sub = &(*((char (*)[16])((char*)(obj1)+0x34)));
        if ((*((s32*)((char*)(sub)+0xC))) != 0) {
            (*((u16*)((char*)(obj1)))) |= 0x1000;
            if ((*((s32*)((char*)(sub)+0xC))) & 0x1000) (*((s32*)((char*)(sub)+0xC))) |= 0x2000;
            func_800C9010(0, (*((s32*)((char*)(sub)+0xC))) & 0xFFF, 0, 0, 0, (*((s32*)((char*)(obj1)+0x70))), (*((s32*)((char*)(obj1)+0x74))), (*((f32*)((char*)(b)+0x10))), 0, (*((void**)((char*)(obj1)+0x14))));
            func_800AC384(0x97);
        }
            break;
        }
    }
}
