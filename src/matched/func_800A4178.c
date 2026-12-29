/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A4178(char *arg0, int arg1) {
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 0x8000) {
        if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 1) {
            (*((f32*)((char*)(arg0)+0x18))) += (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) += (D_8016B468[arg1].unk8);
            (*((f32*)((char*)(arg0)+0x20))) += (D_8016B468[arg1].unkC);
            if (!((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 2)) {
                (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x18))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x8)));
            (*((f32*)((char*)(arg0)+0x20))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0xC)));
            (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
        }
    }
}
