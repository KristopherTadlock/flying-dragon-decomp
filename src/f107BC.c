#include "common.h"

void func_80096450_func_800A5BBC();
void func_80098A80_func_800A5BBC();
void func_80098E8C_func_800A5BBC();
void func_800A2180_func_800A5BBC();
void func_800AE02C_func_800A5BBC();
void func_80122300_func_800A5BBC();
extern int D_8012929C_func_800A5BBC;
extern int D_8013FA24_func_800A5BBC;
extern char D_8016B4B8_func_800A5BBC[];
extern int D_8016B4CC_func_800A5BBC;
extern int D_8016B4D0_func_800A5BBC;
extern int D_8016B4D4_func_800A5BBC;
extern int D_8016B4DC_func_800A5BBC;
extern int D_802082A4_func_800A5BBC;
extern int D_802082BC_func_800A5BBC;
extern int D_802082C0_func_800A5BBC;
int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC_func_800A5BBC = 2;
    D_8016B4D4_func_800A5BBC = 0;
    D_8016B4CC_func_800A5BBC = arg3;
    D_8016B4D0_func_800A5BBC = arg4;
    D_8016B4B8_func_800A5BBC[0] = arg0;
    D_8016B4B8_func_800A5BBC[1] = arg1;
    D_8016B4B8_func_800A5BBC[2] = arg2;
    func_800A2180_func_800A5BBC(D_8012929C_func_800A5BBC + arg0 - 9, 0x16, 3, 0);
    func_80098E8C_func_800A5BBC();
    D_802082A4_func_800A5BBC = D_802082BC_func_800A5BBC = D_802082C0_func_800A5BBC = D_8013FA24_func_800A5BBC = 0;
    func_80098A80_func_800A5BBC(0, 0, &D_802082BC_func_800A5BBC);
    func_800AE02C_func_800A5BBC();
    func_80098E8C_func_800A5BBC();
    func_80096450_func_800A5BBC(1);
    func_80122300_func_800A5BBC();
    return 0;
}

extern int (*D_8016B4D0_func_800A5CA4)();
extern int D_8016B440_func_800A5CA4;
extern int D_8013F974_func_800A5CA4;
extern int D_8016B4DC_func_800A5CA4;
void func_800AE02C_func_800A5CA4();
void func_800A5EDC_func_800A5CA4();
void func_800A5CA4(void) {
    func_800AE02C_func_800A5CA4();
    if (D_8016B4D0_func_800A5CA4 != 0) {
        D_8016B440_func_800A5CA4 = D_8016B4D0_func_800A5CA4();
    } else {
        D_8016B440_func_800A5CA4 = D_8013F974_func_800A5CA4 & 0xC000;
    }
    if (D_8016B4DC_func_800A5CA4 != 0) {
        func_800A5EDC_func_800A5CA4();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5D14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A6220.s")









extern u8 D_8016B4B8_func_800A6424[];
extern s32 D_8012A084_func_800A6424;
extern s32 D_802082A4_func_800A6424;
extern s32 D_802082BC_func_800A6424;
extern s32 D_802082C0_func_800A6424;
void func_800A2180_func_800A6424();
void func_800AE8FC_func_800A6424();
void func_80096450_func_800A6424();
void func_800A561C_func_800A6424();
void func_800AE9E4_func_800A6424();
void func_80099650_func_800A6424();
void func_80098E8C_func_800A6424();
void func_80098A80_func_800A6424();
void func_800AE02C_func_800A6424();
void func_80122300_func_800A6424();
s32 func_800A6424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), s32 (*arg5)(), void (*arg6)(), s32 (*arg7)()) {
    s32 var_s1;
    D_8016B4B8_func_800A6424[0] = arg0;
    D_8016B4B8_func_800A6424[1] = arg1;
    D_8016B4B8_func_800A6424[2] = arg2;
    func_800A2180_func_800A6424(arg0 + 0x1EB, 6, 1, 0);
    func_800AE8FC_func_800A6424();
    D_802082BC_func_800A6424 = 1;
    D_802082A4_func_800A6424 = 1;
    if (arg4 != 0) {
        arg4();
    }
    while (1) {
        func_80096450_func_800A6424(1);
        if (arg5 != 0) {
            var_s1 = arg5();
        }
        if (var_s1 != 0) {
            break;
        }
        func_800A561C_func_800A6424();
    }
    func_800AE9E4_func_800A6424();
    func_80099650_func_800A6424(0x11);
    func_80098E8C_func_800A6424();
    if (arg3 != 0) {
        D_8016B4B8_func_800A6424[0] = 0x11;
        D_8016B4B8_func_800A6424[1] = 0;
        D_8016B4B8_func_800A6424[2] = 0;
        func_800A2180_func_800A6424(0x1FF, 6, 1, 0);
        func_800AE8FC_func_800A6424();
        D_802082BC_func_800A6424 = 1;
        D_802082A4_func_800A6424 = 1;
        if (arg6 != 0) {
            arg6();
        }
        while (1) {
            func_80096450_func_800A6424(1);
            if (arg7 != 0) {
                var_s1 = arg7();
            }
            if (var_s1 != 0) {
                break;
            }
            func_800A561C_func_800A6424();
        }
        func_80099650_func_800A6424(0x11);
    }
    D_8012A084_func_800A6424 = 0;
    func_80098A80_func_800A6424(0, 0);
    func_800AE02C_func_800A6424();
    D_802082A4_func_800A6424 = D_802082BC_func_800A6424 = D_802082C0_func_800A6424 = 0;
    func_80098E8C_func_800A6424();
    func_80096450_func_800A6424(1);
    func_80122300_func_800A6424();
    return 0;
}
