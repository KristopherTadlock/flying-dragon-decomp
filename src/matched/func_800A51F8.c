typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u16 D_8016B430;
extern s32 D_8016B4B4;
extern s32 D_80129F28;
extern s32 D_8012905C;
extern s32 D_802082A4;
extern s32 D_8012A088;
extern void func_8009BB2C(s32, s32, f32, f32);
void func_800A51F8(void) {
    if (D_8016B430 >= 0x96) {
        if (D_8016B4B4 >= 9) {
            D_8016B4B4 -= 8;
        } else {
            D_80129F28 = 0;
            D_8012905C = 0;
            D_802082A4 = D_8016B4B4 = 0;
            if (D_8012A088 != 0) {
                func_8009BB2C(0, 1, 1.0f, 1.0f);
            } else {
                func_8009BB2C(0, 2, 1.0f, 1.0f);
            }
        }
    }
}
