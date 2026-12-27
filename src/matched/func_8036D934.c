typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void func_800AADE4(s32, void *);
extern s32 func_800AEC04(s32, s32, s32);
extern void func_80115F10(void *, s32);
extern u8 D_80376028[];
extern u8 D_80181DF8[];
struct S { char pad[0x30]; s32 unk30; };
s32 func_8036D934(s32 a0, struct S *a1) {
    func_800AADE4(a0, a1);
    switch (a1->unk30) {
    case 1:
        func_800AEC04(0x64, 0, 0);
        func_80115F10(D_80376028, -1);
    case 2:
        func_800AEC04(0x65, 0, 0);
        func_80115F10(D_80376028, -1);
    case 3:
    case 4:
        func_800AEC04(0x66, 0, 0);
        func_80115F10(D_80376028, -1);
        break;
    case 11:
        func_800AEC04(0x67, 0, 0);
        func_80115F10(D_80376028, -1);
    case 10:
        if (func_800AEC04(0x68, 0, 0) == 1) {
            func_800AADE4(10, D_80181DF8);
        }
        func_80115F10(D_80376028, -1);
        break;
    }
    return a1->unk30;
}
