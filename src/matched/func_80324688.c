typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
void gameClearSpriteQueue(void);
void func_8031F194(void);
void func_8031F450(void);
void func_80324688(void) {
    gameClearSpriteQueue();
    func_8031F194();
    func_8031F450();
}
