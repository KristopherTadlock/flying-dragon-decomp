#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80350910.s")

       
extern s32 D_80208290_func_80350A7C[];
extern s32 D_80358DF0_func_80350A7C;
extern s32 D_80358DF4_func_80350A7C;
extern s32 D_80358DF8_func_80350A7C;
extern void func_800AEA3C_func_80350A7C(s32 *, s32, s32, s32 *);
void func_80350A7C(s32 arg0) {
    if (arg0 != 0) {
        func_800AEA3C_func_80350A7C(D_80208290_func_80350A7C, 4, 7, &D_80358DF4_func_80350A7C);
    } else {
        func_800AEA3C_func_80350A7C(D_80208290_func_80350A7C, 4, 7, &D_80358DF8_func_80350A7C);
    }
    if (arg0 < 5) {
        func_800AEA3C_func_80350A7C(D_80208290_func_80350A7C, 4, 0x19, &D_80358DF0_func_80350A7C);
    } else {
        func_800AEA3C_func_80350A7C(D_80208290_func_80350A7C, 4, 0x19, &D_80358DF8_func_80350A7C);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80350B28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80350C9C.s")


extern u16 D_80359944_func_80350FC4[];
extern s32 D_80208290_func_80350FC4;
void func_800AEA3C_func_80350FC4(s32 *, s32, s32, u16 *);
void func_80350FC4(s32 arg0, s32 arg1, s32 arg2) {
    u16 buf[10];
    s16 div;
    u16 *p;
    for (p = buf; p < buf + 10; p++) *p = 0xFFFC;
    for (div = 100, p = buf; div != 0; div /= 10) {
        s16 q = arg2 / div;
        arg2 %= div;
        *p++ = (q != 0 || div == 1) ? D_80359944_func_80350FC4[q] : 0xFFF9;
    }
    func_800AEA3C_func_80350FC4(&D_80208290_func_80350FC4, arg0, arg1, buf);
}









extern s32 D_803659E0_func_803510D8;
extern s32 D_803659E4_func_803510D8;
extern s32 D_80208290_func_803510D8[];
extern s32 D_80358DF0_func_803510D8[];
extern s32 D_80358DF4_func_803510D8[];
extern s32 D_80358DF8_func_803510D8[];
extern void func_800AEA3C_func_803510D8(s32 *, s32, s32, s32 *);
void func_803510D8(void) {
    if (D_803659E0_func_803510D8 != 0) {
        func_800AEA3C_func_803510D8(D_80208290_func_803510D8, 4, 0xB, D_80358DF4_func_803510D8);
    } else {
        func_800AEA3C_func_803510D8(D_80208290_func_803510D8, 4, 0xB, D_80358DF8_func_803510D8);
    }
    if (D_803659E4_func_803510D8 != 0) {
        func_800AEA3C_func_803510D8(D_80208290_func_803510D8, 4, 0x19, D_80358DF8_func_803510D8);
    } else {
        func_800AEA3C_func_803510D8(D_80208290_func_803510D8, 4, 0x19, D_80358DF0_func_803510D8);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80351188.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_803513CC.s")
