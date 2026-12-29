typedef int s32; typedef unsigned short u16;
s32 func_8033E4D8(); void gameTilemapFillRect(); void func_8033D39C(s32,s32,s32); void gameWaitFrames(s32); void func_8033B754(s32); void func_8033F830(void); u16 func_8033BC20(s32,s32,s32);
extern char gameTextLayer0[]; extern s32 D_8020C038;
s32 func_8033D48C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    u16 v;
    if (arg3 != 0) {
        return func_8033E4D8(arg0, arg1, arg2, 2);
    }
    gameTilemapFillRect(gameTextLayer0, arg1, arg2, 0x24, 0x1C, 0xFFFF);
    func_8033D39C(0, 2, 2);
    do {
        gameWaitFrames(1);
        func_8033B754(0);
        if (arg0 >= 0xBD) func_8033F830();
        v = func_8033BC20(D_8020C038, 0, 10);
    } while ((v & 0xFF00) == 0);
    return v;
}
