typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8020C038;
extern s32 D_8035665C;
void gameWaitFrames(s32);
void gamePlaySound(s32);
void func_8033BA70(s32 *, s32, s32);
void func_80343D70(s32);
s32 func_803430D0(void) {
    s32 v;
    s32 ret;
    func_8033BA70(&D_8035665C, 0, 0);
    while (1) {
        gameWaitFrames(1);
        func_80343D70(0);
        if (D_8020C038 == 0) {
            v = gamePadPressed;
        } else {
            v = gamePad2Pressed;
        }
        if (v & 0x8000) {
            gamePlaySound(0x1F);
            ret = 1;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound(0xC9);
            ret = 0;
            break;
        }
        if (v & 0xF) {
            ret = 2;
            break;
        }
    }
    func_8033BA70(&D_8035665C, 0, 1);
    return ret;
}
