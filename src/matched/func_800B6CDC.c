typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad0[0x1A4]; u8 f1A4; u8 f1A5; char pad1A6[0x600-0x1A6]; u8 f600; u8 f601; } S;
typedef struct { char data[12]; } T12;
typedef struct { u16 f0; char data[12]; } T14;
extern S D_8020B780;
extern T12 D_8012AB80[]; extern T12 D_8012ABEC[]; extern T12 D_8012AC58[];
extern T14 D_8012ACC4[]; extern T12 D_8012AD44[]; extern T12 D_8012ADB0[];
extern u16 D_8012AE1C[];
extern s32 D_80122488; extern s32 D_8013FA0C; extern char D_8016B500;
extern s32 D_8016B514; extern s32 D_8016B528;
extern s32 D_8020C104; extern s32 D_8020C274; extern s32 D_8020FED8;
extern s32 D_8020FF38; extern s32 D_8020FF3C;
void func_800ADB80(); void func_800ADBC8(); void func_800AE02C();
void func_800B3CD0(); void func_800B43D8(); void func_80103450();
void func_800B6CDC(void) {
    s32 a;
    s32 b;
    s32 idx;
    if (D_8013FA0C == 0) {
        return;
    }
    if (D_8016B514 == 0) {
        return;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        return;
    }
    a = D_8020B780.f1A4;
    b = D_8020B780.f1A5;
    func_800B3CD0(0xD, 6, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        func_800ADBC8(&D_8016B500, 1, 0xD, &D_8012ABEC[b]);
    } else {
        func_800ADBC8(&D_8016B500, 1, 0xD, &D_8012AC58[b]);
        if (a != 0) {
            func_800ADBC8(&D_8016B500, 1, 0xD, &D_8012AB80[a]);
        }
    }
    a = D_8020B780.f600;
    b = D_8020B780.f601;
    func_800B3CD0(0xD, 0xD, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        func_800ADBC8(&D_8016B500, 0xE, 0xD, &D_8012AD44[b]);
    } else {
        func_800ADBC8(&D_8016B500, 0xE, 0xD, &D_8012ADB0[b]);
        if (a != 0) {
            { s32 x = D_8012ACC4[a].f0 + 0xE; func_800ADBC8(&D_8016B500, x, 0xD, &D_8012ACC4[a].data); }
        }
    }
    func_80103450(0, 0xF);
    func_800AE02C();
    if (D_8016B528 != 0) {
        func_800B43D8(0, 0xFF00);
        func_800B43D8(1, 0xFF00);
    }
    func_80103450(0, 5);
    idx = D_8012AE1C[0] + 1;
    if (D_8020FF38 > 0 && D_8020FF38 < 5 && !(D_8020C274 & 1)) {
        func_800ADB80(&D_8016B500, 8, 3, D_8012AE1C[idx]);
    }
    if (D_8020FF3C > 0 && D_8020FF3C < 5 && !(D_8020C274 & 2)) {
        func_800ADB80(&D_8016B500, 0xB, 3, D_8012AE1C[idx]);
    }
    if (!(D_80122488 & 7)) {
        D_8012AE1C[0] = (D_8012AE1C[0] + 1) & 3;
    }
}
