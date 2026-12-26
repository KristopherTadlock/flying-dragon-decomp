typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8020C038;
extern s16 D_8035ACF8;
extern s16 D_8035ACFA;
extern s16 D_8035AD00;
extern s16 D_8035AD08;
extern s16 D_8035AD10;
extern s16 D_8035AD18;
extern s16 D_8035AD20;
extern s16 D_8035AD28;
extern s16 D_8035AD30;
extern s16 D_8035AD38;
extern void func_8031B6E4(s32, s32, s32);
void func_8031A490(s32 arg0) {
    if (D_8020C038 == 0) {
        D_8035ACF8 = 0xA0;
    } else {
        D_8035ACF8 = 0x20;
    }
    if (D_8020C038 == 0) {
        D_8035ACFA = 0x31;
    } else {
        D_8035ACFA = 0x30;
    }
    D_8035AD00 = 0x80;
    D_8035AD08 = 0x80;
    D_8035AD10 = 0;
    D_8035AD18 = 0;
    D_8035AD20 = 0;
    if (D_8020C038 == 0) {
        D_8035AD28 = 1;
    } else {
        D_8035AD28 = 0;
    }
    D_8035AD38 = 0x400;
    D_8035AD30 = D_8035AD38;
    func_8031B6E4(0, arg0, 0);
}
