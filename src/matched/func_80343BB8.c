typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_80356AAC[]; extern u16 D_80356AD4[];
s16 *gameTilemapSetCell(s32 *, s32, s32, u16);
void func_80343BB8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 i; s32 started; s32 digit; u16 val; u16 buf[10];
    started = 0;
    for (i = 0; i < 10; i++) {
        digit = arg3 / D_80356AAC[i];
        arg3 = arg3 % D_80356AAC[i];
        if (i == 9) started = 1;
        if (digit == 0 && started == 0 && arg5 == 1) buf[i] = 0xFFFC;
        else { started = 1; buf[i] = D_80356AD4[digit] + arg6; }
    }
    for (i = 10 - arg4; i < 10; i++) {
        val = buf[i];
        if (val == 0xFFFC) {
            gameTilemapSetCell(arg0, arg1, arg2, 0xFFFC);
            gameTilemapSetCell(arg0, arg1, arg2 + 1, 0xFFFC);
        } else {
            gameTilemapSetCell(arg0, arg1, arg2, val);
            gameTilemapSetCell(arg0, arg1, arg2 + 1, val + 0x40);
        }
        arg1++;
    }
}
