typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x104];
    s32 f104;
    u8 pad108[0x84];
    s32 f18C;
    s32 f190;
} A;
typedef struct {
    u8 pad0[0x18];
    f32 f18;
    u8 pad1C[4];
    f32 f20;
    u8 pad24[0x21];
    u8 f45;
    u8 pad46[0x5D];
    u8 fA3;
} B;
typedef struct {
    u8 pad0[4];
    s16 f4;
    u8 pad6[0x23];
    u8 f29;
    u8 pad2A[0x17A];
    u8 f1A4;
    u8 pad1A5[0x26B];
    s32 f410;
} C;
extern A *D_8020AD5C;
extern B *D_8020AD60;
extern C *D_8020AD64;
extern s32 D_8020FED4;
extern s32 D_8020FED8;
extern s32 D_8020C104;
extern s32 D_8020C2E4;
void func_800D2574();
s32 func_800E696C();
s32 func_800F2990();
void func_800ED978();
void func_800E2FF0(void) {
    D_8020AD60->f20 = D_8020AD60->f20 / 6.0;
    D_8020AD60->f18 += D_8020AD60->f20;
    if (D_8020AD5C->f104 & 0xC0000000) {
        if (D_8020FED4 != 0) {
            D_8020AD64->f410 = 0x14;
        } else {
            D_8020AD64->f410 = 0x28;
        }
        func_800D2574();
    }
    D_8020AD64->f29 &= 0x77;
    D_8020AD5C->f104 &= ~0x40000;
    if (D_8020AD64->f4 != 0x4E && D_8020AD64->f4 != 0x4F &&
        D_8020AD64->f4 != 0xB0 && D_8020AD64->f4 != 0x131 &&
        D_8020AD64->f4 != 0x132 && D_8020AD64->f4 != 0x133 &&
        D_8020AD64->f4 != 0x138 && D_8020AD64->f4 != 0x139 &&
        D_8020AD64->f4 != 0x13A && D_8020AD64->f4 != 0x13B &&
        D_8020AD5C->f190 + 5 >= D_8020AD5C->f18C &&
        !((D_8020AD60->fA3 & 0x40) && D_8020C2E4 != 0)) {
        if (func_800E696C() == 1) {
            return;
        }
    }
    if (D_8020FED4 == 0) {
        return;
    }
    if (D_8020AD64->f4 == 0x143) {
        return;
    }
    if (D_8020AD64->f4 == 0) {
        return;
    }
    if (D_8020AD64->f1A4 == 0) {
        return;
    }
    if ((D_8020AD60->f45 & 0x40) == 0) {
        return;
    }
    if (func_800F2990() == 1) {
        return;
    }
    if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
        D_8020AD64->f1A4--;
    }
    func_800ED978(0x135);
}
