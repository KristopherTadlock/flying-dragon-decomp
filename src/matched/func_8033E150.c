typedef int s32;
extern s32 gameTextLayer0;
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
extern void func_800C1F70(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033E150(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    gameTilemapFillRect(&gameTextLayer0, arg1, arg2, 0x1B, 2, 0xFFFF);
    if (arg3 == 0) {
        if (arg0 == 0x47) {
            func_800C1F70(&gameTextLayer0, arg1, arg2, 0x80FC, 0, 0, 0);
        } else if (arg0 == 0x4A) {
            func_800C1F70(&gameTextLayer0, arg1, arg2, 0x80FD, 0, 0, 0);
        } else if (arg0 == 0x4C) {
            func_800C1F70(&gameTextLayer0, arg1, arg2, 0x80FE, 0, 0, 0);
        } else if (arg0 == 0x4D) {
            func_800C1F70(&gameTextLayer0, arg1, arg2, 0x80FF, 0, 0, 0);
        } else if (arg0 == 0x4E) {
            func_800C1F70(&gameTextLayer0, arg1, arg2, 0x8100, 0, 0, 0);
        } else {
            func_800C1F70(&gameTextLayer0, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
        }
    } else {
        func_800C1F70(&gameTextLayer0, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
    }
}
