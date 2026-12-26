#include "common.h"

typedef struct { char pad[0x188]; int i188; char pad2[0x34]; int i1C0; } B_func_800CFC40;
extern B_func_800CFC40 *D_8020AD60_func_800CFC40;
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
    switch (D_8020AD60_func_800CFC40->i1C0) {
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
        if (D_8020AD60_func_800CFC40->i188 < 9) {
            D_8020AD60_func_800CFC40->i188++;
        }
        break;
    }
}
