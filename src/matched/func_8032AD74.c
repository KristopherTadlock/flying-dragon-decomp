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
extern s32 gameTextLayer0;
extern s32 D_8020C038;
void gameWaitFrames(s32);
void gamePlaySound(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450(void);
s32 func_8032AD74(void) {
    s32 v;
    s32 ret;
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, 0x8018, 0, 3, 0);
    while (1) {
        gameWaitFrames(0);
        if (D_8020C038 == 0) {
            v = gamePadPressed;
        } else {
            v = gamePad2Pressed;
        }
        if (v & 0x8000) {
            gamePlaySound(0x1F);
            ret = 0;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound(0xC9);
            ret = 1;
            break;
        }
        func_8031F450();
    }
    return ret;
}
