#include "common.h"

       
extern void func_800AADE4_func_8036D934(s32, void *);
extern s32 func_800AEC04_func_8036D934(s32, s32, s32);
extern void func_80115F10_func_8036D934(void *, s32);
extern u8 D_80376028_func_8036D934[];
extern u8 D_80181DF8_func_8036D934[];
struct S_func_8036D934 { char pad[0x30]; s32 unk30; };
s32 func_8036D934(s32 a0, struct S_func_8036D934 *a1) {
    func_800AADE4_func_8036D934(a0, a1);
    switch (a1->unk30) {
    case 1:
        func_800AEC04_func_8036D934(0x64, 0, 0);
        func_80115F10_func_8036D934(D_80376028_func_8036D934, -1);
    case 2:
        func_800AEC04_func_8036D934(0x65, 0, 0);
        func_80115F10_func_8036D934(D_80376028_func_8036D934, -1);
    case 3:
    case 4:
        func_800AEC04_func_8036D934(0x66, 0, 0);
        func_80115F10_func_8036D934(D_80376028_func_8036D934, -1);
        break;
    case 11:
        func_800AEC04_func_8036D934(0x67, 0, 0);
        func_80115F10_func_8036D934(D_80376028_func_8036D934, -1);
    case 10:
        if (func_800AEC04_func_8036D934(0x68, 0, 0) == 1) {
            func_800AADE4_func_8036D934(10, D_80181DF8_func_8036D934);
        }
        func_80115F10_func_8036D934(D_80376028_func_8036D934, -1);
        break;
    }
    return a1->unk30;
}
