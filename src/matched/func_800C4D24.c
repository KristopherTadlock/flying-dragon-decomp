/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void *func_801206A8();
void *func_80120D14();
char *func_80120B60();
void func_800FF440();
void func_800A48C4();
void func_80097A98();
void func_801223E8();
void func_800C4D24(int arg0, int arg1) {
    int v;
    D_8016B478 = func_801206A8(2, arg0);
    (*((s32**)&D_8016B474)) = func_80120D14(D_8016B478, 1);
    if (arg1 != 0) {
        func_80120B60((*((s32**)&D_8016B474)));
    }
    while (1) {
        if (D_8020A72C == 0) {
            func_800FF440();
        }
        if (*(*((s32**)&D_8016B474)) == 5 || *(*((s32**)&D_8016B474)) == 0) {
            break;
        }
        (*((char**)&D_8016B47C)) = func_80120B60((*((s32**)&D_8016B474)));
        (*((f32*)((char*)(&D_8013F790)))) = (*((f32*)((char*)(D_8016B47C))));
        (*((f32*)((char*)(&D_8013F790)+0x4))) = (*((f32*)((char*)(D_8016B47C)+0x4)));
        (*((f32*)((char*)(&D_8013F790)+0x8))) = (*((f32*)((char*)(D_8016B47C)+0x8)));
        (*((f32*)((char*)(&D_8013F790)+0xC))) = (*((f32*)((char*)(D_8016B47C)+0xC)));
        (*((f32*)((char*)(&D_8013F790)+0x10))) = (*((f32*)((char*)(D_8016B47C)+0x10)));
        (*((f32*)((char*)(&D_8013F790)+0x14))) = (*((f32*)((char*)(D_8016B47C)+0x14)));
        (*((f32*)((char*)(&D_8013F880)+0x4))) = (*((f32*)((char*)(&D_8013F790)+0x10)));
        func_800A48C4();
        func_80097A98();
        v = D_8020C038 == 0 ? (*((s32*)&gamePadHeld)) : (*((s32*)&gamePad2Held));
        if (v & 0x1000) {
            D_8020A72C = 1;
        }
    }
    func_801223E8(D_8016B478);
}
