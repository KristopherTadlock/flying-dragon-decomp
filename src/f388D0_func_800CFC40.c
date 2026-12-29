#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

extern void func_800CEA90_func_800CFC40();
extern void func_800CEB18_func_800CFC40();
extern void func_800CED3C_func_800CFC40();
extern void func_800CEE30_func_800CFC40();
extern void func_800CEF48_func_800CFC40();
extern void func_800CF1EC_func_800CFC40();
extern void func_800CF308_func_800CFC40();
extern void func_800CF40C_func_800CFC40();
extern void func_800CF7D0_func_800CFC40();
extern void func_800CF924_func_800CFC40();
extern void func_800CFAC8_func_800CFC40();
extern void func_800CFC08_func_800CFC40();
void func_800CFC40(void) {
    switch ((D_8020AD60->unk1C0)) {
    case 0: func_800CEA90_func_800CFC40(); break;
    case 1: func_800CEB18_func_800CFC40(); break;
    case 2: func_800CED3C_func_800CFC40(); break;
    case 3: func_800CEE30_func_800CFC40(); break;
    case 4: func_800CEF48_func_800CFC40(); break;
    case 5: func_800CF1EC_func_800CFC40(0); break;
    case 6: func_800CF1EC_func_800CFC40(1); break;
    case 7: func_800CF308_func_800CFC40(); break;
    case 8: func_800CF40C_func_800CFC40(); break;
    case 9: func_800CF7D0_func_800CFC40(); break;
    case 10: func_800CF924_func_800CFC40(); break;
    case 11: func_800CFAC8_func_800CFC40(); break;
    case 12: func_800CFC08_func_800CFC40(); break;
    default:
        if ((D_8020AD60->unk188) < 9) {
            (D_8020AD60->unk188)++;
        }
        break;
    }
}
