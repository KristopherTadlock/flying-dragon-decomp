typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035FA3C; extern s32 D_8013F97C; extern s32 D_8035FA20; extern s32 D_8020FED4; extern s32 D_8035FAD4; extern s32 D_8035FA34;
void func_80322F90(s32); void func_803230C8(s32); void func_803231FC(s32); void func_80326550(s32); s32 func_803233F8(s32); void func_80323504(s32); s32 func_80098B28(void); void func_8031F22C(s32, s32, s32, s32);
s32 func_80322DD8(void) { s32 buttons; s32 ret; s32 v; ret = 0;
    buttons = D_8013F97C;
    if (D_8035FA3C == 0) {
        if (buttons & 0x100) func_80322F90(buttons);
        if (buttons & 0x200) func_803230C8(buttons);
        if (buttons & 0x8000) func_803231FC(buttons);
        if (buttons & 0xC00) func_80326550(buttons);
        if (buttons & 0x4000) ret = func_803233F8(buttons);
        if (D_8035FA3C == 0 && D_8035FA20 == 8) {
            if (D_8020FED4 == 0) {
                D_8035FAD4 = func_80098B28() % 9;
            } else {
                D_8035FAD4 = func_80098B28() % 10 + 9;
            }
            v = D_8035FAD4;
            if (v == 0xF) { D_8035FAD4 = 9; v = 9; }
            if (v == 0x11) { D_8035FAD4 = 9; v = 9; }
            if (v == 8) { D_8035FAD4 = 0; v = 0; }
            func_8031F22C(2, v, D_8035FA34, D_8020FED4 + 2);
        }
    } else {
        func_80323504(buttons);
    }
    return ret;
}
