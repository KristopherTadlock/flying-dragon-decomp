typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80376014;
extern s32 D_80376020;
extern s32 D_80376024;
extern s32 gamePadPressed;
extern void func_8036CF58(void);
extern void gameWaitFrames(s32);
extern void func_8036D36C(void);
extern void gamePlaySound(s32);
extern void func_8036D178(void);
s32 func_8036CDDC(void) {
    func_8036CF58();
    while (1) {
        gameWaitFrames(1);
        func_8036D36C();
        if (gamePadPressed & 0x8000) {
            gamePlaySound(0x1F);
            return 1;
        }
        if (gamePadPressed & 0x4000) {
            gamePlaySound(0x1F);
            return 0;
        }
        if (gamePadPressed & 0x800) {
            if (D_80376020 != 0) {
                gamePlaySound(0x1F);
                D_80376020--;
            } else if (D_80376014 != 0) {
                gamePlaySound(0x1F);
                D_80376014--;
                func_8036D178();
            }
        }
        if (gamePadPressed & 0x400) {
            if (D_80376020 != 9) {
                gamePlaySound(0x1F);
                D_80376020++;
            } else if (D_80376014 != 6) {
                gamePlaySound(0x1F);
                D_80376014++;
                func_8036D178();
            }
        }
        D_80376024 = D_80376014 + D_80376020;
        func_8036CF58();
    }
}
