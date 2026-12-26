typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

extern int D_8020C288;
void func_8009B2A4(int, int);
void func_800A72D8(void) {
    if (D_8020C288 == 0xFF) {
        return;
    }
    if (D_8020C288 == 0) {
        func_8009B2A4(1, 0x5C);
    } else {
        func_8009B2A4(1, 0x5B);
    }
}
