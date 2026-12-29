typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern char gameTextLayer0[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void func_8033B734(s32);
void func_8034158C(void) {
    gameTilemapFillRect(gameTextLayer0, 0x17, 2, 0xC, 2, 0xFFFF);
    gameTilemapFillRect(gameTextLayer0, 0x17, 6, 0xC, 2, 0xFFFF);
    func_8033B734(0x28);
    func_8033B734(0x29);
    func_8033B734(0x2A);
    func_8033B734(0x2B);
    func_8033B734(0x2C);
    func_8033B734(0x2D);
    func_8033B734(0x2E);
    func_8033B734(0x2F);
    func_8033B734(0x3F);
}
