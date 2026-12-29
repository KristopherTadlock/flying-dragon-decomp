/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800AFB10(Struct_D_8012C3C4 *arg0) {
    int ret;
    ret = 0;
    if (arg0 != 0 && arg0 != (*((Struct_D_8012C3C4**)&D_8013FD40))) {
        return 0;
    }
    if (D_801224A8 != 0) {
        return 0;
    }
    if ((*((s32*)((char*)(&D_8013FCE8)+0xC))) == 2 && D_8020C050 != 0) {
        return 0;
    }
    if ((*((s32*)((char*)(&D_8013FCE8)+0xC))) != 0) {
        if (D_8013FA0C != 0 && (arg0->unk8) == 0xEF) {
            (*((f32*)((char*)(&D_8013FCE8)))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCE8)+0x4))) = D_8013FD2C;
            (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCD8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
            (*((f32*)((char*)(&D_8013FCD8)))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
            (*((Struct_D_801224CC*)&D_8013FCB8)) = (*((Struct_D_801224CC*)&D_8013FCD8));
        } else {
            (*((f32*)((char*)(&D_8013FCE8)))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCE8)+0x4))) = D_8013FCCC;
            (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
            (*((f32*)((char*)(&D_8013FCD8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
            (*((f32*)((char*)(&D_8013FCD8)))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
            (*((f32*)((char*)(&D_8013FCB8)))) = (*((f32*)((char*)(&D_8013FCD8))));
        }
        ret = 1;
        (*((s32*)((char*)(&D_8013FCE8)+0xC))) = 0;
    }
    (*((f32*)((char*)(&D_8013FCF8)))) = D_8013FD5C;
    (*((f32*)((char*)(&D_8013FCF8)+0x4))) = D_8013FD60;
    (*((f32*)((char*)(&D_8013FCF8)+0x8))) = D_8013FD64;
    (*((f32*)((char*)(&D_8013FD08)))) = D_8013FD68;
    (*((f32*)((char*)(&D_8013FD08)+0x4))) = D_8013FD6C;
    (*((f32*)((char*)(&D_8013FD08)+0x8))) = D_8013FD70;
    return ret;
}
