typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_80209170;
extern void gameLoadSequence(s32);
extern void gameWaitFrames(s32);
extern void gameStartLoadedSequence(void);
void func_8034B99C(void) {
    if ((D_80209170 >= 0xB9) && (D_80209170 < 0xBD)) {
        gameLoadSequence(0x2F);
    } else {
        gameLoadSequence(0x33);
    }
    gameWaitFrames(1);
    gameStartLoadedSequence();
}
