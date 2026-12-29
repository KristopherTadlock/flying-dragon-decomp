/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

f32 func_80102420(f32); f32 func_80102590(f32);
s32 func_8011DE64(s32);
s32 func_800C8270(char *arg0) {
    u16 cmd;
    f32 sp30;
    f32 sp2C;
    f32 angle;
    s32 hundred;
    s32 ret;
    f32 sp1C;
    if ((*((u16**)((char*)(arg0)+0xC))) == 0) return 1;
    if ((*((s16*)((char*)(arg0)+0x6))) != 0) (*((s16*)((char*)(arg0)+0x6))) -= 1;
    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
        hundred = 0x64;
        do {
            cmd = *(*((u16**)((char*)(arg0)+0xC)));
            if (cmd == 0xFFFF) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 1;
            }
            if (cmd == 0) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 0;
            }
            (*((u16**)((char*)(arg0)+0xC))) += 1;
            if (cmd & 0x8000) {
                (*((u16**)((char*)(arg0)+0xC))) -= cmd & 0xFFF;
            } else {
                (*((s16*)((char*)(arg0)+0x6))) = cmd & 0xFFF;
                if (cmd & 0x1000) {
                    (*((s16*)((char*)(arg0)+0x44))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x46))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x48))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
                if (cmd & 0x2000) {
                    (*((s16*)((char*)(arg0)+0x4A))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4C))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4E))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x50))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
                        if ((*((s16*)((char*)(arg0)+0x50))) == hundred) (*((f32*)((char*)(arg0)+0x24))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4E))) == hundred) (*((f32*)((char*)(arg0)+0x20))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4C))) == hundred) (*((f32*)((char*)(arg0)+0x28))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        (*((s16*)((char*)(arg0)+0x4A))) = 0;
                    }
                }
                if (cmd & 0x4000) {
                    (*((s16*)((char*)(arg0)+0x52))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x54))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x56))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
            }
        } while ((*((s16*)((char*)(arg0)+0x6))) == 0);
    }
    sp30 = (*((s16*)((char*)(arg0)+0x44))) / 10.0f;
    sp2C = (*((s16*)((char*)(arg0)+0x48))) / 10.0f;
    ret = func_8011DE64((*((s32*)((char*)(arg0)+0x14))));
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && (ret == D_8013FB3C || ((*((s16*)((char*)(arg0)+0x4))) == 0 && ret == 0))) {
        if ((*((f32*)((char*)(arg0)+0x20))) < 180.0f) {
            angle = (*((f32*)((char*)(arg0)+0x20))) + 180.0f;
        } else {
            angle = (*((f32*)((char*)(arg0)+0x20))) - 180.0f;
        }
        angle = angle * D_80135BA0 / D_80135BA8;
        sp1C = func_80102590(angle);
        (*((f32*)((char*)(arg0)+0x34))) += sp2C * sp1C - sp30 * func_80102420(angle);
        sp1C = func_80102590(angle);
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C * func_80102420(angle) + sp30 * sp1C;
    } else {
        (*((f32*)((char*)(arg0)+0x34))) += sp30;
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C;
    }
    (*((f32*)((char*)(arg0)+0x38))) += (*((s16*)((char*)(arg0)+0x46))) / 10.0f;
    (*((f32*)((char*)(arg0)+0x60))) += (*((s16*)((char*)(arg0)+0x52))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x64))) += (*((s16*)((char*)(arg0)+0x54))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x68))) += (*((s16*)((char*)(arg0)+0x56))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x28))) += (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) < 0.0f) (*((f32*)((char*)(arg0)+0x28))) += 360.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) >= 360.0f) (*((f32*)((char*)(arg0)+0x28))) -= 360.0f;
    return 1;
}
