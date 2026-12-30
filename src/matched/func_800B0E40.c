/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800B0E40(char *a) {
    float old;
    if ((*((s32*)((char*)(a)+0x19C))) != 0) {
        (*((s32*)((char*)(a)+0x19C)))--;
    }
    if ((*((s32*)((char*)(a)+0x10))) == 0) {
        if ((*((s32*)((char*)(a)+0x190))) < (*((s32*)((char*)(a)+0x18C))) && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))++;
        }
    } else {
        if ((*((s32*)((char*)(a)+0x190))) != 0 && (*((s32*)((char*)(a)+0x19C))) == 0) {
            (*((s32*)((char*)(a)+0x190)))--;
        }
    }
    if (D_8012A084 == 0) {
        (*((s32*)((char*)(a)+0x1D0))) = (*((u16**)((char*)(a)+0x1C8)))[(*((s32*)((char*)(a)+0x17C)))] & 3;
    } else {
        (*((s32*)((char*)(a)+0x1D0))) = 0;
    }
    (*((s32*)((char*)(a)+0x104))) &= ~0x1000;
    if ((*((s32*)((char*)(a)+0x1D0))) != 0) {
        if (gameMatchPlaybackState == 0) {
            old = (*((f32*)((char*)(a)+0x1C4)));
            (*((f32*)((char*)(a)+0x1B8))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x1C0))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x1C4))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x1C4)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1BC))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1BC)));
    } else {
        if (gameMatchPlaybackState == 0) {
            old = (*((f32*)((char*)(a)+0x100)));
            (*((f32*)((char*)(a)+0x18))) += (*((f32*)((char*)(a)+0x1A0)));
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
            (*((f32*)((char*)(a)+0x20))) += (*((f32*)((char*)(a)+0x1A8)));
            (*((f32*)((char*)(a)+0x100))) += (*((f32*)((char*)(a)+0x1AC)));
            if (old < (*((f32*)((char*)(a)+0x100)))) {
                (*((s32*)((char*)(a)+0x104))) |= 0x1000;
            }
        } else {
            (*((f32*)((char*)(a)+0x1C))) += (*((f32*)((char*)(a)+0x1A4)));
        }
        (*((f32*)((char*)(a)+0x2B0))) = (*((f32*)((char*)(a)+0x1C)));
    }
}
