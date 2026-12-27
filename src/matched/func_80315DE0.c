typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Big { u8 pad[0x15C]; s32 unk15C; u8 pad2[8]; s32 unk168; };
extern struct Big D_8020FE80;
extern s32 D_8020917C;
extern s32 D_8020ABB8;
void func_80315FD8(s32);
void func_8031A2E4(s32);
void func_8031C08C(s32);
void func_8031EEE8(s32);
void func_80336554(s32);
void func_80338864(s32);
void func_8034B464(s32, s32);
void func_8034D9B0(s32, s32, s32);
void func_8034503C(void);
void func_80335A68(void);
void func_8034BF60(s32);
void func_8034CEDC(void);
void func_8035056C(void);
void func_803505B8(void);
void func_803508E4(void);
void func_8031A564(s32, s32, s32);
s32 func_80315DE0(s32 arg0) {
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        func_80315FD8(arg0);
        break;
    case 30:
        func_8031A2E4(0);
        break;
    case 31:
        func_8031C08C(arg0);
        break;
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
        func_8031EEE8(arg0);
        break;
    case 50:
    case 51:
    case 52:
        func_80336554(arg0 - 50);
        break;
    case 53:
    case 54:
    case 55:
        func_80338864(arg0 - 53);
        break;
    case 56:
        func_80336554(arg0 - 53);
        break;
    case 60:
    case 61:
        func_8034B464(arg0 - 60, 0);
        break;
    case 70:
        func_8034D9B0(D_8020917C, D_8020FE80.unk15C, D_8020FE80.unk168);
        break;
    case 71:
        func_8034503C();
        break;
    case 72:
    case 73:
        func_8031C08C(arg0);
        break;
    case 74:
        func_8034D9B0(D_8020ABB8, D_8020FE80.unk15C, D_8020FE80.unk168);
        break;
    case 75:
        func_80335A68();
        break;
    case 76:
    case 77:
        func_8034B464(arg0 - 74, 0);
        break;
    case 80:
    case 81:
        func_8034BF60(arg0 - 80);
        break;
    case 90:
        func_8034CEDC();
        break;
    case 91:
        func_8035056C();
        break;
    case 92:
        func_803505B8();
        break;
    case 100:
        func_8031A564(D_8020ABB8, D_8020FE80.unk15C, D_8020FE80.unk168);
        break;
    case 110:
        func_8031A2E4(1);
        break;
    case 99:
        func_803508E4();
        break;
    }
    return 0;
}
