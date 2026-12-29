typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern s32 D_80209170;
extern void func_800AB910(s32);
extern void gameWaitFrames(s32);
extern void func_800AB9B4(void);
void func_8034B99C(void) {
    if ((D_80209170 >= 0xB9) && (D_80209170 < 0xBD)) {
        func_800AB910(0x2F);
    } else {
        func_800AB910(0x33);
    }
    gameWaitFrames(1);
    func_800AB9B4();
}
