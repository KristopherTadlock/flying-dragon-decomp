#include "common.h"

typedef struct { char pad[0x188]; int i188; char pad2[0x34]; int i1C0; } B_func_800CFC40;
extern B_func_800CFC40 *D_8020AD60;
extern void func_800CEA90();
extern void func_800CEB18();
extern void func_800CED3C();
extern void func_800CEE30();
extern void func_800CEF48();
extern void func_800CF1EC();
extern void func_800CF308();
extern void func_800CF40C();
extern void func_800CF7D0();
extern void func_800CF924();
extern void func_800CFAC8();
extern void func_800CFC08();
void func_800CFC40(void) {
    switch (D_8020AD60->i1C0) {
    case 0: func_800CEA90(); break;
    case 1: func_800CEB18(); break;
    case 2: func_800CED3C(); break;
    case 3: func_800CEE30(); break;
    case 4: func_800CEF48(); break;
    case 5: func_800CF1EC(0); break;
    case 6: func_800CF1EC(1); break;
    case 7: func_800CF308(); break;
    case 8: func_800CF40C(); break;
    case 9: func_800CF7D0(); break;
    case 10: func_800CF924(); break;
    case 11: func_800CFAC8(); break;
    case 12: func_800CFC08(); break;
    default:
        if (D_8020AD60->i188 < 9) {
            D_8020AD60->i188++;
        }
        break;
    }
}
