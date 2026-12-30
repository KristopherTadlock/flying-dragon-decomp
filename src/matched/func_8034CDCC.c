typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035ACF4;
extern s32 D_8020C038;
extern s32 gamePad2Pressed;
extern s32 gamePadPressed;
extern s32 gamePad2Held;
extern s32 gamePadHeld;
void func_800A56BC(s32);
void gameWaitFrames(s32);
void func_8033B754(s32);
void func_8034CDCC(void) {
    s32 i;
    s32 v0;
    s32 v1;
    D_8035ACF4 = 0;
    func_800A56BC(0x10);
    i = 0;
loop:
    gameWaitFrames(0);
    if (D_8020C038 == 0) { v0 = gamePadPressed; } else { v0 = gamePad2Pressed; }
    if (D_8020C038 == 0) { v1 = gamePadHeld & 0xFFFF; } else { v1 = gamePad2Held & 0xFFFF; }
    v0 |= v1;
    if (v0 & 0x4000) { D_8035ACF4 = 1; }
    func_8033B754(0);
    i++;
    if (i < 32) goto loop;
}
