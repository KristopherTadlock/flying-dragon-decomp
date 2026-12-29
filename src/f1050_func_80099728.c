#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80097A98_func_80099728();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


#define MAX(a, b) ((a) < (b) ? (b) : (a))
void func_80099728(s32 arg0) {
    f32 t;
    (D_8013FCE8.unkC) = arg0 + 8;
    if (D_8013FA0C != 0) {
        D_8013F978 = 12;
    } else {
        D_8013F978 = 24;
    }
    (D_8013FD08.unk4) = 1.0f;
    t = (f32)D_8013F978;
    switch (arg0) {
    case 0:
        D_8013FCC0 = 300.0f;
        (D_8013FCF8.unk8) = MAX(0.001, 300.0 / t);
        break;
    case 1:
        D_8013FCBC = 70.0f;
        (*((f32*)&D_8013FCC8)) = -87.89f;
        D_8013FD38 = 300.0f;
        (D_8013FCF8.unk4) = MAX(0.001, 70.0 / t);
        (D_8013FD08.unk0) = MAX(0.001, 87.89 / t);
        (D_8013FCF8.unk8) = MAX(0.001, 300.0 / t);
        break;
    case 2:
        D_8013FCC0 = 220.0f;
        D_8013FCCC = 87.89f;
        (D_8013FCF8.unk8) = MAX(0.001, 220.0 / t);
        (D_8013FD08.unk4) = MAX(0.001, 87.89 / t);
        break;
    case 3:
        D_8013FCC0 = -300.0f;
        (D_8013FCF8.unk8) = MAX(0.001, 300.0 / t);
        break;
    case 4:
        D_8013FD3C = -300.0f;
        D_8013FCCC = 179.0f;
        (D_8013FD08.unk4) = 0.0f;
        (D_8013FCE8.unk0) = -5.27f;
        (D_8013FCF8.unk8) = 300.0 / t;
        (D_8013FD08.unk0) = 5.27 / t;
        break;
    default:
        (D_8013FCE8.unkC) = 0;
        break;
    }
    func_80097A98_func_80099728();
}
