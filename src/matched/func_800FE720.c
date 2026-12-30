/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_8011CA88(s32, s32);
void func_800FE9A4(void);
void gameSpawnEffectWithMatchEventLog(s32, u8, s32, f32 *, void *, char *, s32, f32, s32, s32);
void func_800FE720(char *arg0, s32 arg1) {
    s32 v1;
    Struct_D_801224CC sp44;
    f32 angle;
    v1 = func_8011CA88((*((s32*)((char*)(arg0)+0xC))), (*((s32*)((char*)(arg0)+0x114))));
    if (arg1 < 14) {
        if ((*((s32*)((char*)(arg0)+0x4))) >= 9 && (*((s32*)((char*)(arg0)+0x4))) != 20) {
            arg1 += 13;
        }
    }
    (sp44.unkC) = 0;
    (sp44.unk8) = 0.0f;
    (sp44.unk4) = 0.0f;
    (sp44.unk0) = 0.0f;
    if (arg0 == (*((char**)&D_8020AD5C))) {
        angle = (*((f32*)((char*)(D_8020AD6C)+0x28)));
    } else {
        angle = (*((f32*)((char*)(D_8020AD5C)+0x28)));
    }
    angle += 180.0f;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    gameSpawnEffectWithMatchEventLog(0, D_80132EF4[arg1], 1, &(sp44.unk0), arg1 < 31 ? 0 : (void *) func_800FE9A4, arg0, (*((s32*)&D_8020AD64)), angle, (*((s32*)((char*)(arg0)+0x114))), v1);
}
