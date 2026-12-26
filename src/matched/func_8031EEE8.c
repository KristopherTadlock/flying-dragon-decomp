typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8020ABB4;
extern s32 D_8020A870;
extern s32 func_8031FD4C(void);
extern s32 func_80321920(void);
extern s32 func_803229C0(void);
extern s32 func_803248FC(void);
extern s32 func_803253E0(void);
extern s32 func_80325DD8(void);
extern s32 func_8034EBC0(void);
extern s32 func_8034F164(void);
extern s32 func_803279F8(void);
s32 func_8031EEE8(s32 arg0) {
    arg0 -= 0x28;
    switch (arg0) {
    case 0: D_8020ABB4 = func_8031FD4C(); break;
    case 1: D_8020ABB4 = func_80321920(); break;
    case 2: D_8020A870 = func_803229C0(); break;
    case 3: func_803248FC(); break;
    case 4: func_803253E0(); break;
    case 5: D_8020A870 = func_80325DD8(); break;
    case 6: D_8020A870 = func_8034EBC0(); break;
    case 7: D_8020A870 = func_8034F164(); break;
    case 8: func_803279F8(); break;
    }
    return 0;
}
