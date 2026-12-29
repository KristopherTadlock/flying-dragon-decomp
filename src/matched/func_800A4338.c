/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A4338(char *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20))) != 0) {
        (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20)))--;
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x24)));
        x = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x28)));
        y = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x2C)));
        z = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C)));
        func_8011C920((*((s32*)((char*)(arg0)+0xC))), (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x30))), x, y, z);
    }
}
