/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A4258(char *arg0, int arg1) {
    if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 0x8000) {
        if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 1) {
            (*((f32*)((char*)(arg0)+0x24))) += (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) += (D_8016B468[arg1].unk18);
            (*((f32*)((char*)(arg0)+0x2C))) += (D_8016B468[arg1].unk1C);
            if (!((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 2)) {
                (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x24))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x18)));
            (*((f32*)((char*)(arg0)+0x2C))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x1C)));
            (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
        }
    }
}
