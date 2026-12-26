#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A2180.s")

 
extern s32 D_8012312C_func_800A278C; extern s32 D_8012A088_func_800A278C; extern s32 D_8013F97C_func_800A278C;
extern u16 D_8016B430_func_800A278C; extern s32 D_8016B438_func_800A278C; extern u16 D_8016B43E_func_800A278C; extern s32 D_8016B440_func_800A278C;
extern s32 D_8016B450_func_800A278C; extern s32 D_8016B454_func_800A278C; extern s32 D_8016B458_func_800A278C; extern s32 D_8016B45C_func_800A278C;
extern s32 D_8016B460_func_800A278C; extern s32 D_8016B464_func_800A278C;
void func_800A52B0_func_800A278C(); void func_80096450_func_800A278C(s32); void func_80098E8C_func_800A278C(); void func_80103450_func_800A278C(s32, s32);
void func_800A278C(s32 arg0) {
    D_8016B43E_func_800A278C = D_8016B438_func_800A278C & 0xFFF;
    if (D_8012A088_func_800A278C != 0) {
        D_8016B43E_func_800A278C *= 2;
    }
    while (D_8016B430_func_800A278C < D_8016B43E_func_800A278C) {
        func_800A52B0_func_800A278C();
        if (D_8012312C_func_800A278C != -1) {
            func_80096450_func_800A278C(D_8016B450_func_800A278C);
            if (!(D_8016B458_func_800A278C & 1) && (D_8013F97C_func_800A278C & 0x10001000)) {
                if (arg0 != 0xB) {
                    func_80098E8C_func_800A278C();
                }
                D_8016B440_func_800A278C = D_8016B43E_func_800A278C - D_8016B430_func_800A278C + 1;
                D_8016B454_func_800A278C = D_8016B440_func_800A278C;
                return;
            }
            if (D_8016B45C_func_800A278C != 0) {
                if (D_8016B430_func_800A278C < D_8016B45C_func_800A278C) {
                    if (D_8013F97C_func_800A278C & 0x10001000) {
                        D_8016B464_func_800A278C = 1;
                        func_80103450_func_800A278C(0, 0xF);
                        while (D_8016B430_func_800A278C < D_8016B45C_func_800A278C) {
                            func_800A52B0_func_800A278C();
                            D_8016B430_func_800A278C++;
                        }
                        func_80103450_func_800A278C(0, 5);
                        func_80096450_func_800A278C(0x24);
                        D_8016B464_func_800A278C = 0;
                        D_8016B45C_func_800A278C = 1;
                    }
                } else if (D_8016B430_func_800A278C < D_8016B460_func_800A278C) {
                    if (D_8013F97C_func_800A278C & 0x10001000) {
                        D_8016B464_func_800A278C = 1;
                        func_80103450_func_800A278C(0, 0xF);
                        while (D_8016B430_func_800A278C < D_8016B460_func_800A278C) {
                            func_800A52B0_func_800A278C();
                            D_8016B430_func_800A278C++;
                        }
                        func_80103450_func_800A278C(0, 5);
                        D_8016B464_func_800A278C = 0;
                        D_8016B45C_func_800A278C = 1;
                    }
                } else if (D_8013F97C_func_800A278C & 0x10001000) {
                    D_8016B45C_func_800A278C = 1;
                }
            }
        }
        if (D_8016B440_func_800A278C != 0) {
            break;
        }
        D_8016B430_func_800A278C++;
    }
}
