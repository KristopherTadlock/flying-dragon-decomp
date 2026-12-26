typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
void func_800CB6A0(s32, u8 *);
void func_80346580(s32 *arr) {
    s32 i;
    u8 buf[0x18];
    for (i = 0; i < 10; i++) {
        arr[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0(i, buf);
        if (buf[0] >= 10) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        arr[buf[0]]++;
    }
}
