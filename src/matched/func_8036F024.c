typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80376090;
s32 func_8036E64C(s32);
void func_8036F024(u8 *a0) {
    s32 i;
    s32 sum;
    s32 j;
    s32 v;
    for (i = 0; i != 8; i += 2) {
        v = func_8036E64C(D_80376090);
        D_80376090++;
        if (v == 0) {
            for (sum = 0, j = 0; j < 8; j++) {
                sum = func_8036E64C(D_80376090) + sum * 2;
                a0[i] = sum;
                D_80376090++;
            }
            for (sum = 0, j = 0; j != 4; j++) {
                sum = func_8036E64C(D_80376090) + sum * 2;
                a0[i + 1] = sum;
                D_80376090++;
            }
        } else {
            a0[i] = 0xFF;
            a0[i + 1] = 0;
        }
    }
}
