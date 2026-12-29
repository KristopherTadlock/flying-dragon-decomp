/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800ABAA4(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)((s32*)&D_801841F0);
    func_8010AC14(&D_80200A50, s);
    D_801FE340 = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x2500);
    D_801FE344 = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x1000);
    D_801FE348 = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x1010);
    D_801FE34C = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x1010);
    (*((s32*)&D_80200AB8)) = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200ABC = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200AC0 = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x64);
    D_80200AC4 = func_80107BB0(0, 0, ((s32*)&D_801841F0), 1, 0x64);
}
