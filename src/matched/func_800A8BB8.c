typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 f0; u16 f2; u16 f4; u16 f6; u16 f8; u16 fA; u8 fC; u8 fD; u8 fE; u8 fF; } S;
typedef struct { u8 pad[0x58]; s32 f58; } T;
typedef struct { u8 pad[0x104]; s32 f104; } P;
typedef struct { u8 pad[0xC]; s32 fC; } Q;
extern S D_80122450;
extern s32 D_80122460;
extern s32 D_8012312C;
extern Q D_8013FCE8;
extern T D_8020FE80;
extern s32 D_8020C104;
extern P *D_8020AD5C;
extern P *D_8020AD6C;
s32 func_80098B28();
void func_80099728(s32);
void func_800FF440();
void func_800FFA98();
void func_80096450(s32);
void func_800DC350(s32, s32);
void func_800A8BB8(void) {
    s32 v;
    func_80099728(func_80098B28() % 5);
    func_800FF440();
    func_800FFA98();
    D_80122460 = -1;
    D_80122450.f2 = 0;
    D_80122450.f4 = 0;
    D_80122450.f6 = 0;
    D_80122450.f8 = 0x140;
    D_80122450.fA = 0xF0;
    D_80122450.fC = D_80122450.fD = D_80122450.fE = 0;
    D_80122450.fF = 0xFF;
    D_80122450.f0 = 0xFF;
    D_8012312C = 0;
    v = 0xFF;
    while (1) {
        if (v < 0xD) {
            v = 0;
            D_80122450.f0 = 0;
            D_80122460 = 0;
        } else {
            v -= 0xC;
            D_80122450.fF = v;
        }
        if (v >= 0xC4) {
            func_80096450(1);
            continue;
        }
        func_800FF440();
        func_800FFA98();
        if (D_8013FCE8.fC != 0) {
            continue;
        }
        if (v != 0) {
            continue;
        }
        if (D_8020FE80.f58 == 1 && D_8020C104 == 0) {
            break;
        }
        func_800DC350(0, 1);
        if (D_8020AD5C->f104 & 0xC0000000) {
            D_8020AD5C->f104 |= 0x20000000;
        }
        if (D_8020AD6C->f104 & 0xC0000000) {
            D_8020AD6C->f104 |= 0x20000000;
        }
        if (D_8020AD5C->f104 & D_8020AD6C->f104 & 0x20000000) {
            break;
        }
    }
}
