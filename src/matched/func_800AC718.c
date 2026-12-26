typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

void func_800AC30C();
extern s32 D_8020FED4;
extern s32 D_8020FFDC;
extern s32 D_8020FFE8;
void func_800AC718(void) {
    if (D_8020FED4 == 0) {
        func_800AC30C(1, 0x1E);
    } else {
        func_800AC30C(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        func_800AC30C(2, 8);
    } else {
        func_800AC30C(2, D_8020FFDC & 0xFF);
    }
    if (D_8020FFE8 == 0x14) {
        func_800AC30C(3, 8);
    } else {
        func_800AC30C(3, D_8020FFE8 & 0xFF);
    }
}
