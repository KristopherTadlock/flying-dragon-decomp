/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800EACC0(char *arg0, int arg1, int arg2, int arg3) {
    (*((s32*)((char*)(arg0)+0x2F0))) |= arg1;
    ((s32*)((char*)(arg0)+0x2FC))[arg2] = arg3;
    ((s32*)((char*)(arg0)+0x37C))[arg2] = (*((s32*)((char*)(arg0)+0x3FC))) * 20 + 0x14;
    switch ((*((s32*)((char*)(D_8020AD64)+0x2E4)))) {
    case 1: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(0)*16))))) = arg3; break;
    case 2: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(1)*16))))) = arg3; break;
    case 3: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(2)*16))))) = arg3; break;
    case 4: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(3)*16))))) = arg3; break;
    case 5: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(4)*16))))) = arg3; break;
    case 6: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(5)*16))))) = arg3; break;
    case 7: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(6)*16))))) = arg3; break;
    case 8: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(7)*16))))) = arg3; break;
    case 9: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(8)*16))))) = arg3; break;
    case 10: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(9)*16))))) = arg3; break;
    case 11: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(10)*16))))) = arg3; break;
    case 12: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(11)*16))))) = arg3; break;
    case 13: (*((s32*)((char*)(((char*)(((char*)(D_8020AD64)+0x214))+(12)*16))))) = arg3; break;
    }
}
