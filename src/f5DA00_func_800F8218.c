#include "common.h"

typedef struct {
    char pad0[0x126];
    unsigned short unk126;
} S5C_func_800F8218;
typedef struct {
    char pad0[0x4D];
    unsigned char unk4D;
} S74_func_800F8218;

void func_800F8330_func_800F8218(s32);
extern S5C_func_800F8218 *D_8020AD5C_func_800F8218;
extern S74_func_800F8218 *D_8020AD74_func_800F8218;
extern s32 D_8020AE80_func_800F8218;
void func_800F8218(void) {
    if (D_8020AE80_func_800F8218 == 4) {
        return;
    }
    if (D_8020AD74_func_800F8218->unk4D == 5) {
        func_800F8330_func_800F8218(0xBC);
        return;
    }
    if (D_8020AD74_func_800F8218->unk4D == 4) {
        func_800F8330_func_800F8218(0xBD);
        return;
    }
    switch (D_8020AD5C_func_800F8218->unk126) {
    case 1:
        func_800F8330_func_800F8218(0xBA);
        D_8020AD74_func_800F8218->unk4D = 2;
        break;
    case 2:
        func_800F8330_func_800F8218(0xBB);
        D_8020AD74_func_800F8218->unk4D = 3;
        break;
    case 3:
        func_800F8330_func_800F8218(0xBC);
        D_8020AD74_func_800F8218->unk4D = 5;
        break;
    case 11:
        func_800F8330_func_800F8218(0xBD);
        D_8020AD74_func_800F8218->unk4D = 4;
        break;
    case 7:
    case 12:
        func_800F8330_func_800F8218(0xB9);
        D_8020AD74_func_800F8218->unk4D = 1;
        break;
    case 0:
        break;
    }
}
