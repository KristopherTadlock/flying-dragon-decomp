/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern s32 func_800D6020(void);
extern f32 func_800F5500(f32, f32);
extern void func_800F1B94(s32, s32);
extern void func_800ED978(s32);
s32 func_800F12B0(void) {
    Struct_D_8012C3C4 s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) {
        ((u8*)((char*)(&(s))+0x4))[1] = 0;
    } else if (*(u8 *)&(*((s16*)((char*)(D_8020AD60)+0x42))) & 2) {
        ((u8*)((char*)(&(s))+0x4))[1] = 2;
    } else {
        ((u8*)((char*)(&(s))+0x4))[1] = 1;
    }
    (*((f32*)((char*)(&(s))+0x8))) = func_800F5500((*((f32*)((char*)(D_8020AD5C)+0x28))), (*((f32*)((char*)(D_8020AD5C)+0x170))));
    ((u8*)((char*)(&(s))+0x4))[0] = (*((f32*)((char*)(&(s))+0x8))) > D_801369D8 ? 1 : 0;
    (*((u8**)((char*)(&(s))))) = &((u8 (*)[2])(*((u8**)((char*)(D_8020AD68)+0xA0))))[((u8*)((char*)(&(s))+0x4))[1]][((u8*)((char*)(&(s))+0x4))[0]];
    ((u8*)((char*)(&(s))+0x4))[2] = *(*((u8**)((char*)(&(s)))));
    if (((u8*)((char*)(&(s))+0x4))[2] == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && ((u8*)((char*)(&(s))+0x4))[0] != 0) {
        func_800F1B94(((u8*)((char*)(&(s))+0x4))[2], 1);
        return 1;
    }
    func_800ED978(((u8*)((char*)(&(s))+0x4))[2]);
    (*((u8*)((char*)(D_8020AD60)+0x6))) &= 0xFFFD;
    return 1;
}
