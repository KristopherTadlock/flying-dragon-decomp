typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern char gameTextLayer0[];
extern char D_80356670[];
extern char D_80356A18[];
extern char D_80356A2C[];
extern char D_80356A40[];
extern char D_80356A54[];
extern char D_80356A68[];
extern char D_80356A7C[];
extern char D_80356A90[];
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8020C038;
void gameWaitFrames(s32);
void gamePlaySound(s32);
void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void gameDrawGlyphStream(char *, s32, s32, char *);
void func_8033BA70(char *, s32, s32);
void func_803405D8(void);
void func_80343D70(s32);
void func_803443C0(s32);
s32 func_803426E0(volatile s32 arg0, s32 *arg1) {
    s32 v;
    s32 input;
    gameTilemapFillRect(gameTextLayer0, 0x1E, 0x12, 0xC, 8, 0xFFFF);
    func_803443C0(1);
    switch (arg0) {
    case 0:
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x14, D_80356A18);
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x16, D_80356A2C);
        break;
    case 1:
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x14, D_80356A40);
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x16, D_80356A54);
        break;
    case 2:
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x14, D_80356A68);
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x16, D_80356A7C);
        gameDrawGlyphStream(gameTextLayer0, 0x1E, 0x18, D_80356A90);
        break;
    }
    func_803405D8();
    func_8033BA70(D_80356670, *arg1, 0);
    while (1) {
        gameWaitFrames(1);
        func_80343D70(0);
        if (D_8020C038 == 0) {
            input = gamePadPressed;
        } else {
            input = gamePad2Pressed;
        }
        if (input & 0x8000) {
            gamePlaySound(0x1F);
            v = *arg1 + 1;
            if (arg0 != 2 && v >= 2) {
                v = 0;
            }
            break;
        }
        if (input & 0x4000) {
            gamePlaySound(0xC9);
            v = 0;
            break;
        }
        if (input & 0xC00) {
            gamePlaySound(0x1F);
            func_8033BA70(D_80356670, *arg1, 1);
            if (input & 0x800) {
                *arg1 = *arg1 - 1;
                if (*arg1 < 0) {
                    *arg1 = 0;
                }
            } else if (arg0 == 2) {
                *arg1 = *arg1 + 1;
                if (*arg1 >= 3) {
                    *arg1 = 2;
                }
            } else {
                *arg1 = *arg1 + 1;
                if (*arg1 >= 2) {
                    *arg1 = 1;
                }
            }
            func_8033BA70(D_80356670, *arg1, 0);
        }
    }
    func_8033BA70(D_80356670, *arg1, 1);
    gameTilemapFillRect(gameTextLayer0, 0x1A, 0x12, 0xC, 8, 0xFFFF);
    gameWaitFrames(1);
    func_80343D70(0);
    func_803443C0(0);
    return v;
}
