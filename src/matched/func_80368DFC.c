typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 func_800AEC04(s32, s32, s32);
extern void gameSubmitPakRequest(s32, void *);
extern u8 D_80181DF8[];
void func_80368DFC(s32 a0) {
    while (1) {
        if (func_800AEC04(a0 == 0 ? 9 : 0x13, 0, 0)) {
            gameSubmitPakRequest(10, D_80181DF8);
            break;
        }
        if (func_800AEC04(10, 0, 0) & 0x8000) break;
    }
}
