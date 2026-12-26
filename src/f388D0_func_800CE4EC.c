#include "common.h"

typedef struct { char pad[0x35]; unsigned char b35; } A_func_800CE4EC;
typedef struct { char pad[0x188]; int i188; } B_func_800CE4EC;
extern A_func_800CE4EC *D_8020AD64_func_800CE4EC;
extern B_func_800CE4EC *D_8020AD60_func_800CE4EC;
extern void func_800CE5B4_func_800CE4EC();
extern void func_800CE650_func_800CE4EC();
extern void func_800CFC40_func_800CE4EC();
extern void func_800CFE04_func_800CE4EC();
extern void func_800D0130_func_800CE4EC();
void func_800CE4EC(void) {
    if (D_8020AD64_func_800CE4EC->b35 & 0xC) {
        return;
    }
    if (D_8020AD60_func_800CE4EC->i188 >= 5 && D_8020AD60_func_800CE4EC->i188 < 9) {
        D_8020AD60_func_800CE4EC->i188 &= 3;
    }
    switch (D_8020AD60_func_800CE4EC->i188) {
    case 0:
        func_800CE5B4_func_800CE4EC();
        break;
    case 1:
        func_800CE650_func_800CE4EC();
        break;
    case 2:
        func_800CFC40_func_800CE4EC();
        break;
    case 3:
        func_800CFE04_func_800CE4EC(1);
        break;
    case 9:
        func_800D0130_func_800CE4EC();
        break;
    }
}
