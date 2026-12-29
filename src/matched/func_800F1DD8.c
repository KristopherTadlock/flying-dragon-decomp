/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800F1DD8(void) {
    s32 id;
    f32 dist;
    if ((*((u8*)((char*)(D_8020AD60)+0x87))) != 0) {
        return func_800D04A8();
    }
    if (!((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x380)) {
        return 0;
    }
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) {
        if ((*((s32*)((char*)(D_8020AD5C)+0x4))) == 0xD && (*((u32*)((char*)(D_8020AD5C)+0x16C))) < 0xC8U) {
            if ((*((f32*)((char*)(D_8020AD6C)+0x100))) < (*((f32*)((char*)(D_8020AD5C)+0x100)))) {
                dist = (*((f32*)((char*)(D_8020AD5C)+0x100))) - (*((f32*)((char*)(D_8020AD6C)+0x100)));
            } else {
                dist = -((*((f32*)((char*)(D_8020AD5C)+0x100))) - (*((f32*)((char*)(D_8020AD6C)+0x100))));
            }
            if (dist < 100.0f) {
                id = 0x7B;
                goto call;
            }
        }
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x68;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6B : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6E : id;
    } else if (((u8 *)(*((char**)&D_8020AD60)))[0x43] & 0x80) {
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x67;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6A : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6D : id;
    } else {
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x68;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6B : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6E : id;
    }
call:
    func_800ED978(id);
    (*((s32*)((char*)(D_8020AD5C)+0x104))) |= 0x40000;
    return 1;
}
