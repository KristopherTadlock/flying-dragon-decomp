#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameSetScreenFadeState_func_800A2A18(s32);
void gameResetScreenFadeAndRumble_func_800A2A18();
void func_800A1870_func_800A2A18(void);
void gameUpdateStateChecksum_func_800A2A18();
void func_800A4F5C_func_800A2A18(void);
void func_800A5D14_func_800A2A18(void);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_800A2A18(void) {
    int local;
    local = gameScreenFadeState;
    gameResetScreenFadeAndRumble_func_800A2A18();
    if (D_8016B44C == 1) {
        func_800A1870_func_800A2A18();
    } else {
        switch (D_8016B448) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
            (D_8020FE80.unk174) = D_8016B438;
            gameUpdateStateChecksum_func_800A2A18(&D_8020FE80);
            func_800A1870_func_800A2A18();
            if (D_80129064[D_8016B444] != 0 && D_8016B448 == 0) {
                func_800A4F5C_func_800A2A18();
            }
            break;
        case 4:
            func_800A5D14_func_800A2A18();
            break;
        }
    }
    (D_8013FA28.unk20) = 0.8f;
    (D_8013FA28.unk1C) = (D_8013FA28.unk20);
    (D_8013FA28.unk18) = (D_8013FA28.unk1C);
    (*((f32*)&gamePerspectiveFovy)) = 33.0f;
    gamePerspectiveNear = 20.0f;
    gamePerspectiveFar = 2000.0f;
    D_8012A084 = 2;
    gameSetScreenFadeState_func_800A2A18(local);
}
